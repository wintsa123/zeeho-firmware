// 功能：功能未能确认；可见将 0 写入 param_1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_003449f4
// address: 0x3449f4
// body: available
// range: 0x3449f4-0x3449f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003449f4(long *param_1,char *param_2,long param_3,long *param_4,int *param_5)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_8 [8];
  
  lVar10 = *param_1;
  *param_4 = 0;
  if ((((*(byte *)(lVar10 + 0xeec) >> 1 & 1) != 0) && ((*(byte *)(lVar10 + 0x648) >> 3 & 1) == 0))
     && (iVar7 = FUN_0033d158(param_1,1,param_2,param_3), iVar7 != 0)) {
    *param_5 = iVar7;
    return 6;
  }
joined_r0x00344a58:
  do {
    puVar6 = PTR_realloc_004f1840;
    puVar5 = PTR_malloc_004f1830;
    if (param_3 == 0) {
      return 0;
    }
    plVar1 = param_1 + 4;
    uVar2 = *(uint *)(param_1 + 7);
    do {
      if (uVar2 == 3) {
        if (*param_2 == '\n') {
          *(undefined4 *)((long)param_1 + 0x34) = 0;
          *(undefined4 *)(param_1 + 7) = 0;
          param_2 = param_2 + 1;
          param_1[9] = 0;
          param_3 = param_3 + -1;
        }
        else {
          if (*param_2 != '\r') {
            return 3;
          }
LAB_00344b3c:
          param_2 = param_2 + 1;
          param_3 = param_3 + -1;
        }
        goto joined_r0x00344a58;
      }
      if (uVar2 < 4) {
        if (uVar2 == 1) {
          if (*param_2 != '\n') goto LAB_00344b3c;
          if (param_1[8] == 0) {
            *(undefined4 *)(param_1 + 7) = 5;
            *(undefined4 *)((long)param_1 + 0x4a4) = 0;
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_2 = param_2 + 1;
            *(undefined4 *)(param_1 + 7) = 2;
            param_3 = param_3 + -1;
          }
          goto joined_r0x00344a58;
        }
        if (uVar2 < 2) {
          iVar7 = FUN_00331400(*param_2);
          if (iVar7 != 0) {
            iVar7 = *(int *)((long)param_1 + 0x34);
            if (0xf < iVar7) {
              return 1;
            }
            *(char *)((long)plVar1 + (long)iVar7) = *param_2;
            param_3 = param_3 + -1;
            *(int *)((long)param_1 + 0x34) = iVar7 + 1;
            param_2 = param_2 + 1;
            goto joined_r0x00344a58;
          }
          if (*(int *)((long)param_1 + 0x34) != 0) {
            *(undefined1 *)((long)plVar1 + (long)*(int *)((long)param_1 + 0x34)) = 0;
            iVar7 = FUN_00346e88(plVar1,auStack_8,0x10,param_1 + 8);
            if (iVar7 == 0) {
              *(undefined4 *)(param_1 + 7) = 1;
              goto joined_r0x00344a58;
            }
          }
          return 2;
        }
        lVar9 = param_1[8];
        if (param_3 < param_1[8]) {
          lVar9 = param_3;
        }
        lVar9 = FUN_00329968(lVar9);
        if (((*(byte *)(*param_1 + 0xeec) >> 1 & 1) == 0) &&
           ((*(byte *)(lVar10 + 0x648) >> 3 & 1) == 0)) {
          if (((*(byte *)(*param_1 + 0xeec) >> 2 & 1) == 0) && (*(long *)(lVar10 + 0x188) != 0)) {
            iVar7 = FUN_00345938(param_1,*(long *)(lVar10 + 0x188),param_2);
          }
          else {
            iVar7 = FUN_0033d158(param_1,1,param_2,lVar9);
          }
          if (iVar7 != 0) goto LAB_00344df4;
        }
        param_2 = param_2 + lVar9;
        param_3 = param_3 - lVar9;
        *param_4 = *param_4 + lVar9;
        lVar8 = param_1[8];
        param_1[8] = lVar8 - lVar9;
        if (lVar8 - lVar9 == 0) {
          *(undefined4 *)(param_1 + 7) = 3;
        }
        goto joined_r0x00344a58;
      }
      if (uVar2 == 5) {
        iVar7 = *(int *)((long)param_1 + 0x4a4);
        if (*param_2 == '\r' || *param_2 == '\n') {
          if (iVar7 == 0) {
            *(undefined4 *)(param_1 + 7) = 7;
          }
          else {
            *(int *)((long)param_1 + 0x4a4) = iVar7 + 1;
            *(undefined1 *)(param_1[0x93] + (long)iVar7) = 0xd;
            iVar7 = *(int *)((long)param_1 + 0x4a4);
            *(int *)((long)param_1 + 0x4a4) = iVar7 + 1;
            *(undefined1 *)(param_1[0x93] + (long)iVar7) = 10;
            *(undefined1 *)(param_1[0x93] + (long)*(int *)((long)param_1 + 0x4a4)) = 0;
            if (((*(byte *)(lVar10 + 0xeec) >> 1 & 1) == 0) &&
               (iVar7 = FUN_0033d158(param_1,2,param_1[0x93],(long)*(int *)((long)param_1 + 0x4a4)),
               iVar7 != 0)) {
LAB_00344df4:
              *param_5 = iVar7;
              return 6;
            }
            *(undefined4 *)((long)param_1 + 0x4a4) = 0;
            *(undefined4 *)(param_1 + 7) = 6;
            if (*param_2 != '\n') {
              param_3 = param_3 + -1;
              param_2 = param_2 + 1;
            }
          }
        }
        else {
          iVar3 = (int)param_1[0x94];
          if (iVar7 < iVar3) {
            lVar9 = param_1[0x93];
          }
          else {
            if (iVar3 == 0) {
              *(undefined4 *)(param_1 + 0x94) = 0x80;
              lVar9 = (*(code *)puVar5)(0x83);
            }
            else {
              *(int *)(param_1 + 0x94) = iVar3 * 2;
              lVar9 = (*(code *)puVar6)(param_1[0x93],(long)(iVar3 * 2 + 3));
            }
            if (lVar9 == 0) {
              return 5;
            }
            iVar7 = *(int *)((long)param_1 + 0x4a4);
            param_1[0x93] = lVar9;
          }
          *(int *)((long)param_1 + 0x4a4) = iVar7 + 1;
          param_3 = param_3 + -1;
          *(char *)(lVar9 + iVar7) = *param_2;
          param_2 = param_2 + 1;
        }
        goto joined_r0x00344a58;
      }
      if (uVar2 < 5) {
        if (*param_2 == '\n') {
          lVar10 = FUN_00329968(param_3 + -1);
          param_1[9] = lVar10;
          return 0xffffffff;
        }
        return 3;
      }
      if (uVar2 == 6) {
        if (*param_2 != '\n') {
          return 3;
        }
        param_3 = param_3 + -1;
        *(undefined4 *)(param_1 + 7) = 7;
        param_2 = param_2 + 1;
        goto joined_r0x00344a58;
      }
    } while (uVar2 != 7);
    cVar4 = *param_2;
    if (cVar4 == '\r' || cVar4 == '\n') {
      if (cVar4 == '\r') {
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      }
      *(undefined4 *)(param_1 + 7) = 4;
    }
    else {
      *(undefined4 *)(param_1 + 7) = 5;
    }
  } while( true );
}

