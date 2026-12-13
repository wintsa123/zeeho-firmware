// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x198 处的操作。
// rea decompile_all
// name: FUN_00173640
// address: 0x173640
// body: available
// range: 0x173640-0x1738b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00173640(long *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  lVar8 = *param_1;
  iVar1 = *(int *)((long)param_2 + 0x54);
  *(int *)(lVar8 + 0x48) = *(int *)(lVar8 + 0x48) + 1;
  iVar3 = 0;
  if (iVar1 != 0) {
    lVar4 = FUN_0011ee18(lVar8,param_2[0xc]);
    if (lVar4 == 0) {
      plVar5 = (long *)FUN_001137b4(lVar8 + 0x1c0,*(undefined8 *)param_2[0xb]);
      if (plVar5 == (long *)0x0) {
        iVar3 = 1;
        FUN_001454c0(param_1,"no such module: %s",*(undefined8 *)param_2[0xb]);
      }
      else {
        iVar3 = FUN_00149dc4(lVar8,param_2,plVar5,*(undefined8 *)(*plVar5 + 0x10));
        if (iVar3 != 0) {
          FUN_001454c0(param_1,"%s",0);
          *(int *)(param_1 + 3) = iVar3;
        }
        FUN_001269e8(lVar8,0);
      }
    }
    else {
      iVar3 = 0;
    }
  }
  *(int *)(lVar8 + 0x48) = *(int *)(lVar8 + 0x48) + -1;
  if (iVar3 == 0) {
    if (*(int *)((long)param_2 + 0x54) != 0) {
      return 0;
    }
    if (0 < *(short *)((long)param_2 + 0x46)) {
      return 0;
    }
    if (*(short *)((long)param_2 + 0x46) == 0) {
      puVar6 = (undefined8 *)FUN_0012a934(lVar8,param_2[3],0);
      if (puVar6 == (undefined8 *)0x0) {
        uVar9 = 1;
      }
      else {
        uVar2 = *(undefined1 *)((long)param_1 + 0x10c);
        *(undefined1 *)((long)param_1 + 0x10c) = 0;
        uVar9 = *(undefined4 *)((long)param_1 + 0x34);
        FUN_00115b58(param_1,puVar6[5]);
        uVar10 = *(undefined8 *)(lVar8 + 0x198);
        *(undefined2 *)((long)param_2 + 0x46) = 0xffff;
        *(undefined8 *)(lVar8 + 0x198) = 0;
        *(int *)(lVar8 + 0x160) = *(int *)(lVar8 + 0x160) + 1;
        lVar4 = FUN_00173570(param_1,puVar6);
        lVar7 = param_2[6];
        *(undefined8 *)(lVar8 + 0x198) = uVar10;
        *(undefined4 *)((long)param_1 + 0x34) = uVar9;
        uVar9 = 0;
        if (lVar7 == 0) {
          if (lVar4 == 0) {
            *(undefined2 *)((long)param_2 + 0x46) = 0;
            uVar9 = 1;
          }
          else {
            *(undefined2 *)((long)param_2 + 0x46) = *(undefined2 *)(lVar4 + 0x46);
            param_2[1] = *(undefined8 *)(lVar4 + 8);
            *(undefined8 *)(lVar4 + 8) = 0;
            *(undefined2 *)(lVar4 + 0x46) = 0;
          }
        }
        else {
          FUN_0016716c(*param_1,lVar7,(long)param_2 + 0x46,param_2 + 1);
          if (((*(char *)(lVar8 + 0x61) == '\0') && ((int)param_1[6] == 0)) &&
             ((int)*(short *)((long)param_2 + 0x46) == *(int *)*puVar6)) {
            FUN_00148c10(param_1,param_2,puVar6);
          }
        }
        FUN_0012d8d8(lVar8,lVar4);
        FUN_0012da98(lVar8,puVar6);
        *(int *)(lVar8 + 0x160) = *(int *)(lVar8 + 0x160) + -1;
        *(undefined1 *)((long)param_1 + 0x10c) = uVar2;
      }
      *(ushort *)(param_2[0xe] + 0x72) = *(ushort *)(param_2[0xe] + 0x72) | 2;
      if (*(char *)(lVar8 + 0x61) == '\0') {
        return uVar9;
      }
      FUN_0012d3e8(lVar8,param_2);
      param_2[1] = 0;
      *(undefined2 *)((long)param_2 + 0x46) = 0;
      return uVar9;
    }
    FUN_001454c0(param_1,"view %s is circularly defined",*param_2);
  }
  return 1;
}

