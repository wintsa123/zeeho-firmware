// 功能：功能未能确认；可见对 strlen、write 的调用。
// rea decompile_all
// name: FUN_00102430
// address: 0x102430
// body: available
// range: 0x102430-0x102677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 498f208f0921f8c658e15ad87d23b8c8219f66ea34b6905bec47b910dd60e3de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00102430(undefined8 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  __pid_t _Var3;
  size_t sVar4;
  ssize_t sVar5;
  int *piVar6;
  undefined8 uVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint local_404;
  undefined1 auStack_400 [1024];
  
  sVar4 = strlen(param_2);
  iVar10 = 0;
  do {
    FUN_0010241c(param_1);
    sVar5 = write(*(int *)(param_1 + 2),param_2 + iVar10,(long)(int)sVar4);
    iVar2 = (int)sVar5;
    if (iVar2 == -1) {
      piVar6 = __errno_location();
      iVar1 = *piVar6;
      if (iVar1 != 0x20) {
        if (_Debug != 0) {
          uVar7 = rs_strerror_r(iVar1,auStack_400,0x400);
          dbgprintf("omprog: error %d writing to pipe: %s\n",iVar1,uVar7);
        }
        return 0xfffff7b9;
      }
      if (_Debug != 0) {
        dbgprintf("omprog: program \'%s\' terminated, trying to restart\n",*(undefined8 *)*param_1);
      }
      _Var3 = waitpid(*(__pid_t *)(param_1 + 1),(int *)&local_404,0);
      if (_Var3 == *(int *)(param_1 + 1)) {
        if (_Debug != 0) {
          dbgprintf("omprog: waitpid status return for program \'%s\': %2.2x\n",
                    *(undefined8 *)*param_1,local_404);
        }
        uVar9 = local_404 & 0x7f;
        if ((local_404 & 0x7f) == 0) {
          pcVar8 = "program \'%s\' exited normally, state %d";
          uVar7 = *(undefined8 *)*param_1;
          uVar9 = local_404 >> 8 & 0xff;
        }
        else {
          if ((int)((long)((ulong)(uVar9 + 1) << 0x38) >> 0x39) < 1) goto LAB_00102528;
          pcVar8 = "program \'%s\' terminated by signal %d.";
          uVar7 = *(undefined8 *)*param_1;
        }
        (*DAT_00114178)(0,0xffffffff,pcVar8,uVar7,uVar9);
      }
      else if (_Debug != 0) {
        uVar7 = rs_strerror_r(*piVar6,auStack_400,0x400);
        dbgprintf("omprog: waitpid() returned state %d[%s], future malfunction may happen\n",_Var3,
                  uVar7);
      }
LAB_00102528:
      FUN_0010241c(param_1);
      if (*(int *)((long)param_1 + 0xc) != -1) {
        close(*(int *)((long)param_1 + 0xc));
        *(undefined4 *)((long)param_1 + 0xc) = 0xffffffff;
      }
      if (*(int *)((long)param_1 + 0x14) != -1) {
        close(*(int *)((long)param_1 + 0x14));
        *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
      }
      if (*(int *)(param_1 + 2) != -1) {
        close(*(int *)(param_1 + 2));
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 3) = 0;
      uVar7 = FUN_001021a8(param_1);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    else {
      iVar10 = iVar10 + iVar2;
    }
    if ((int)sVar4 == iVar2) {
      FUN_0010241c(param_1);
      return 0;
    }
  } while( true );
}

