// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: Syn_filt_overflow
// address: 0x1055a0
// body: available
// range: 0x1055a0-0x10564b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Syn_filt_overflow(short *param_1,long param_2,void *param_3,short param_4,long param_5)

{
  short sVar1;
  uint uVar2;
  short *psVar4;
  short *psVar3;
  int iVar5;
  short *psVar6;
  short *psVar7;
  long lVar8;
  undefined4 local_b8;
  short local_b4 [90];
  
  uVar2 = (uint)param_4;
  local_b8 = *(undefined4 *)(param_5 + 0x10);
  if (0 < (int)uVar2) {
    sVar1 = *param_1;
    psVar7 = (short *)((long)&local_b8 + 2);
    lVar8 = 0;
    do {
      iVar5 = (int)*(short *)(param_2 + lVar8 * 2) * (int)sVar1;
      psVar3 = psVar7;
      psVar6 = param_1;
      do {
        psVar6 = psVar6 + 1;
        psVar4 = psVar3 + -1;
        iVar5 = iVar5 - (int)*psVar6 * (int)*psVar3;
        psVar3 = psVar4;
      } while (psVar7 + -10 != psVar4);
      if (iVar5 != iVar5 * 0x10 >> 4) {
        return 1;
      }
      lVar8 = lVar8 + 1;
      psVar7 = psVar7 + 1;
      *psVar7 = (short)((uint)(iVar5 * 0x10 + 0x8000) >> 0x10);
    } while ((int)(short)lVar8 < (int)uVar2);
  }
  memcpy(param_3,local_b4,-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1);
  return 0;
}

