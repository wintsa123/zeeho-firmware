// 功能：功能未能确认；可见对 snd_pcm_format_mask_test、snd_pcm_format_physical_width 的调用。
// rea decompile_all
// name: FUN_00161270
// address: 0x161270
// body: available
// range: 0x161270-0x16134f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00161270(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  
  uVar8 = 0;
  iVar2 = param_2[4];
  iVar7 = 0;
  lVar1 = param_1 + (long)*param_2 * 0x20 + 4;
  lVar9 = param_1 + (long)(iVar2 + -8) * 0xc;
  do {
    iVar4 = snd_pcm_format_mask_test(lVar1,iVar7);
    if ((iVar4 != 0) && (uVar5 = snd_pcm_format_physical_width(iVar7), -1 < (int)uVar5)) {
      lVar6 = param_1 + (long)(iVar2 + -8) * 0xc;
      uVar3 = *(uint *)(lVar6 + 0x104);
      if (((uVar5 < uVar3) ||
          (((uVar5 == uVar3 && ((*(byte *)(lVar6 + 0x10c) & 1) != 0)) ||
           (uVar3 = *(uint *)(lVar9 + 0x108), uVar3 < uVar5)))) ||
         ((uVar5 == uVar3 && ((*(byte *)(lVar9 + 0x10c) >> 1 & 1) != 0)))) {
        snd_pcm_format_mask_reset(lVar1,iVar7);
        iVar4 = FUN_00160efc(lVar1);
        if (iVar4 != 0) {
          return 0xffffffea;
        }
        uVar8 = 1;
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x35);
  return uVar8;
}

