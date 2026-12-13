// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00105450
// address: 0x105450
// body: available
// range: 0x105450-0x105607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105450(long *param_1)

{
  long lVar1;
  void *__src;
  long *plVar2;
  undefined8 uVar3;
  void *__dest;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  plVar2 = (long *)param_1[1];
  lVar7 = param_1[4];
  if (plVar2 == (long *)0x0) {
LAB_00105504:
    lVar4 = *param_1;
    iVar5 = (int)param_1[2] - (int)lVar7;
    if ((lVar4 == 0) || (lVar7 != lVar4 + 0xc)) {
      if (-1 < iVar5) {
        if (iVar5 < 0x400) {
          iVar5 = 0x400;
        }
        else {
          iVar5 = iVar5 * 2;
          if (iVar5 < 0) goto LAB_0010552c;
        }
        if ((-1 < iVar5 + 0xc) &&
           (plVar2 = (long *)(**(code **)param_1[5])((long)(iVar5 + 0xc)), plVar2 != (long *)0x0)) {
          *(int *)(plVar2 + 1) = iVar5;
          __dest = (void *)((long)plVar2 + 0xc);
          *plVar2 = *param_1;
          *param_1 = (long)plVar2;
          __src = (void *)param_1[4];
          if ((void *)param_1[3] != __src) {
            __dest = memcpy(__dest,__src,param_1[3] - (long)__src);
          }
          lVar4 = (long)__dest + (long)iVar5;
          param_1[3] = (long)__dest + (param_1[3] - param_1[4]);
          param_1[4] = (long)__dest;
          goto LAB_00105580;
        }
      }
    }
    else {
      iVar5 = iVar5 * 2;
      if ((0 < iVar5) && (-1 < iVar5 + 0xc)) {
        lVar6 = param_1[3];
        lVar4 = (**(code **)(param_1[5] + 8))(lVar4,(long)(iVar5 + 0xc));
        if (lVar4 != 0) {
          *param_1 = lVar4;
          *(int *)(lVar4 + 8) = iVar5;
          lVar1 = *param_1 + 0xc;
          lVar4 = lVar1 + iVar5;
          param_1[3] = lVar1 + (lVar6 - lVar7);
          param_1[4] = lVar1;
LAB_00105580:
          param_1[2] = lVar4;
          goto LAB_0010549c;
        }
      }
    }
LAB_0010552c:
    uVar3 = 0;
  }
  else {
    if (lVar7 == 0) {
      *param_1 = (long)plVar2;
      param_1[1] = *plVar2;
      *plVar2 = 0;
      lVar7 = *param_1 + 0xc;
      param_1[4] = lVar7;
      param_1[2] = lVar7 + *(int *)(*param_1 + 8);
      param_1[3] = lVar7;
    }
    else {
      if ((long)(int)plVar2[1] <= param_1[2] - lVar7) goto LAB_00105504;
      lVar4 = *plVar2;
      *plVar2 = *param_1;
      lVar7 = param_1[1];
      *param_1 = lVar7;
      param_1[1] = lVar4;
      memcpy((void *)(lVar7 + 0xc),(void *)param_1[4],param_1[2] - param_1[4]);
      lVar7 = *param_1 + 0xc;
      param_1[3] = lVar7 + (param_1[3] - param_1[4]);
      param_1[4] = lVar7;
      param_1[2] = lVar7 + *(int *)(*param_1 + 8);
    }
LAB_0010549c:
    uVar3 = 1;
  }
  return uVar3;
}

