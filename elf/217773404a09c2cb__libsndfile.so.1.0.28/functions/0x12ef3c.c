// 功能：功能未能确认；可见对 sf_command、sf_seek 的调用。
// rea decompile_all
// name: FUN_0012ef3c
// address: 0x12ef3c
// body: available
// range: 0x12ef3c-0x12f07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012ef3c(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  double dVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double local_2000 [1024];
  
  if (*(int *)(param_1 + 0x2fd0) == 0) {
    uVar4 = 0x29;
  }
  else {
    if (*(long *)(param_1 + 0x30e0) != 0) {
      uVar4 = sf_command(param_1,0x1010,0,0);
      sf_command(param_1,0x1012,0,param_2);
      uVar6 = sf_seek(param_1,0,1);
      sf_seek(param_1,0,0);
      iVar1 = *(int *)(param_1 + 0x2fc4);
      dVar10 = 0.0;
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = 0x400 / iVar1;
      }
      do {
        iVar5 = sf_read_double(param_1,local_2000,(long)(0x400 - (0x400 - iVar2 * iVar1)));
        lVar7 = 0;
        dVar8 = dVar10;
        while (dVar10 = dVar8, (int)lVar7 < iVar5) {
          pdVar3 = local_2000 + lVar7;
          lVar7 = lVar7 + 1;
          dVar8 = ABS(*pdVar3);
          if (dVar8 <= dVar10) {
            dVar8 = dVar10;
          }
        }
      } while (0 < iVar5);
      sf_seek(param_1,uVar6,0);
      sf_command(param_1,0x1012,0,uVar4);
      goto LAB_0012ef74;
    }
    uVar4 = 0x12;
  }
  dVar10 = 0.0;
  *(undefined4 *)(param_1 + 0x2f88) = uVar4;
LAB_0012ef74:
  auVar9._8_8_ = 0;
  auVar9._0_8_ = dVar10;
  return auVar9;
}

