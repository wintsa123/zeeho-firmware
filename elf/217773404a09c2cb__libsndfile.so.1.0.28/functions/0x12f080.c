// 功能：功能未能确认；可见对 sf_command、sf_seek 的调用。
// rea decompile_all
// name: FUN_0012f080
// address: 0x12f080
// body: available
// range: 0x12f080-0x12f1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0012f080(long param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double local_2000 [1024];
  
  if (*(int *)(param_1 + 0x2fd0) == 0) {
    uVar5 = 0x29;
  }
  else {
    if (*(long *)(param_1 + 0x30e0) != 0) {
      uVar5 = sf_command(param_1,0x1010,0,0);
      sf_command(param_1,0x1012,0,param_3);
      uVar10 = 0;
      memset(param_2,0,(long)*(int *)(param_1 + 0x2fc4) << 3);
      uVar7 = sf_seek(param_1,0,1);
      sf_seek(param_1,0,0);
      iVar6 = *(int *)(param_1 + 0x2fc4);
      iVar2 = 0;
      if (iVar6 != 0) {
        iVar2 = 0x400 / iVar6;
      }
      iVar6 = 0x400 - (0x400 - iVar2 * iVar6);
      lVar11 = (long)iVar6;
      while (0 < iVar6) {
        iVar6 = sf_read_double(param_1,local_2000,lVar11);
        lVar8 = 0;
        while ((int)lVar8 < iVar6) {
          pdVar4 = local_2000 + lVar8;
          uVar9 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
          iVar2 = (int)uVar10 + 1;
          lVar8 = lVar8 + 1;
          dVar12 = ABS(*pdVar4);
          dVar13 = *(double *)((long)param_2 + uVar9);
          if (dVar12 <= dVar13) {
            dVar12 = dVar13;
          }
          *(double *)((long)param_2 + uVar9) = dVar12;
          iVar1 = *(int *)(param_1 + 0x2fc4);
          iVar3 = 0;
          if (iVar1 != 0) {
            iVar3 = iVar2 / iVar1;
          }
          uVar10 = (ulong)(uint)(iVar2 - iVar3 * iVar1);
        }
      }
      sf_seek(param_1,uVar7,0);
      sf_command(param_1,0x1012,0,uVar5);
      return 0;
    }
    uVar5 = 0x12;
  }
  *(undefined4 *)(param_1 + 0x2f88) = uVar5;
  return uVar5;
}

