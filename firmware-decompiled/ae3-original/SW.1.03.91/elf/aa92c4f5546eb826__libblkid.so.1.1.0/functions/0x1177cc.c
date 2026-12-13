// 功能：功能未能确认；可见对 getpid、blkid_free_probe 的调用。
// rea decompile_all
// name: FUN_001177cc
// address: 0x1177cc
// body: available
// range: 0x1177cc-0x1179db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001177cc(long param_1,long *param_2,undefined8 *param_3)

{
  FILE *pFVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  
  pFVar1 = _stderr;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_00117120("parts: ----> %s subprobe requested)",*param_3);
  }
  pFVar1 = _stderr;
  if ((param_1 == 0 || param_2 == (long *)0x0) || (param_2[1] == 0)) {
    uVar3 = 0xffffffea;
  }
  else if ((*(uint *)(param_1 + 0x30) >> 4 & 1) == 0) {
    uVar6 = *param_2 * 0x200;
    if ((uVar6 < *(ulong *)(param_1 + 8)) ||
       (lVar7 = param_2[1] * 0x200,
       *(ulong *)(param_1 + 8) + *(long *)(param_1 + 0x10) < lVar7 + uVar6)) {
      if ((DAT_00150b0c >> 8 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_00117120("ERROR: parts: <---- \'%s\' subprobe: overflow detected.",*param_3);
      }
      uVar3 = 0xffffffe4;
    }
    else {
      lVar4 = FUN_0010ee50(param_1);
      if (lVar4 == 0) {
        uVar3 = 0xfffffff4;
      }
      else {
        FUN_0010fe04(lVar4,uVar6,lVar7);
        uVar5 = FUN_0010f304(param_1);
        *(undefined8 *)(lVar4 + 0xd8) = uVar5;
        lVar7 = FUN_00117344(param_1);
        if (lVar7 != 0) {
          *(long **)(lVar7 + 8) = param_2;
        }
        *(long *)(lVar4 + 0xd0) = lVar7;
        uVar5 = FUN_0010f304(param_1);
        uVar3 = FUN_0011734c(lVar4,param_3,uVar5);
        *(undefined8 *)(lVar4 + 0xd0) = 0;
        if (lVar7 != 0) {
          *(undefined8 *)(lVar7 + 8) = 0;
        }
        blkid_free_probe(lVar4);
        pFVar1 = _stderr;
        if ((DAT_00150b0c >> 8 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
          FUN_00117120("parts: <---- %s subprobe done (rc=%d)",*param_3,uVar3);
        }
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

