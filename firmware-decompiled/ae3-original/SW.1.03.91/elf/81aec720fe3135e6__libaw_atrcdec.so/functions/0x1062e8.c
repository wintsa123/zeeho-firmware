// 功能：功能未能确认；可见对 AudioATRCput_bits_count、AudioATRCput_bits 的调用。
// rea decompile_all
// name: AudioATRCff_copy_bits
// address: 0x1062e8
// body: available
// range: 0x1062e8-0x106383 inclusive
// range: 0x106388-0x10639b inclusive
// range: 0x1063a0-0x1063f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10637c to 0x1034d0 AudioATRCput_bits (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_copy_bits(undefined8 param_1,long param_2,uint param_3)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  ulong uVar7;
  void *__dest;
  long lVar8;
  
  if (param_3 == 0) {
    return;
  }
  iVar3 = (int)param_3 >> 4;
  if (iVar3 < 0x10) {
    if (iVar3 < 1) goto LAB_00106348;
  }
  else {
    uVar7 = AudioATRCput_bits_count();
    lVar8 = 0;
    if ((uVar7 & 7) == 0) {
      while( true ) {
        uVar7 = AudioATRCput_bits_count(param_1);
        if ((uVar7 & 0x1f) == 0) break;
        puVar2 = (undefined1 *)(param_2 + lVar8);
        lVar8 = lVar8 + 1;
        AudioATRCput_bits(param_1,8,*puVar2);
      }
      AudioATRCflush_put_bits();
      iVar4 = iVar3 * 2 - (int)lVar8;
      __dest = (void *)AudioATRCpbBufPtr(param_1);
      memcpy(__dest,(void *)(param_2 + (int)lVar8),(long)iVar4);
      AudioATRCskip_put_bytes(param_1,iVar4);
      goto LAB_00106348;
    }
  }
  lVar8 = 0;
  do {
    lVar1 = lVar8 * 2;
    lVar8 = lVar8 + 1;
    uVar5 = AudioATRCbswap_16(*(undefined2 *)(param_2 + lVar1));
    AudioATRCput_bits(param_1,0x10,uVar5);
  } while ((int)lVar8 < iVar3);
LAB_00106348:
  uVar6 = AudioATRCbswap_16(*(undefined2 *)(param_2 + (long)iVar3 * 2));
  AudioATRCput_bits(param_1,param_3 & 0xf,(int)(uVar6 & 0xffff) >> (0x10 - (param_3 & 0xf) & 0x1f));
  return;
}

