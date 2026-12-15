// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: blkid_probe_reset_buffers
// address: 0x10f6c4
// body: available
// range: 0x10f6c4-0x10f853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 blkid_probe_reset_buffers(long param_1)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  FILE *pFVar4;
  __pid_t _Var5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  plVar1 = (long *)(param_1 + 0x50);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xffffffdf;
  pFVar4 = _stderr;
  if (plVar1 != *(long **)(param_1 + 0x50)) {
    if ((DAT_00150b0c >> 0xd & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","BUFFER");
      FUN_0010ecc8("Resetting probing buffers");
    }
    lVar8 = 0;
    lVar9 = 0;
    while( true ) {
      pFVar4 = _stderr;
      uVar3 = DAT_00150b0c;
      plVar7 = *(long **)(param_1 + 0x50);
      if (plVar1 == plVar7) break;
      lVar2 = *plVar7;
      lVar9 = lVar9 + 1;
      lVar8 = lVar8 + plVar7[-1];
      plVar6 = (long *)plVar7[1];
      *(long **)(lVar2 + 8) = plVar6;
      *plVar6 = lVar2;
      pFVar4 = _stderr;
      if ((uVar3 >> 0xd & 1) != 0) {
        _Var5 = getpid();
        fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","BUFFER");
        FUN_0010ecc8(" remove buffer: [off=%lu, len=%lu]",plVar7[-2],plVar7[-1]);
      }
      free(plVar7 + -3);
    }
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar4,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
      FUN_0010ecc8(" buffers summary: %lu bytes by %lu read() calls",lVar8,lVar9);
    }
    *(long **)(param_1 + 0x50) = plVar1;
    *(long **)(param_1 + 0x58) = plVar1;
  }
  return 0;
}

