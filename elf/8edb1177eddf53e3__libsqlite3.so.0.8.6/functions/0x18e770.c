// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0018e770
// address: 0x18e770
// body: available
// range: 0x18e770-0x18e9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0018e770(long *param_1,int param_2,long *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  void *__s;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  uint uVar10;
  undefined4 local_24;
  undefined8 local_20;
  long local_18;
  void *pvStack_10;
  long local_8;
  
  lVar9 = *(long *)(*param_1 + 0x18);
  if ((*(uint *)(param_1 + 10) >> 6 & 1) == 0) {
    uVar1 = *(uint *)(param_1 + 10) & 0x40;
  }
  else {
    uVar1 = 0;
    if (*(int *)(lVar9 + 0x5c) != 0) {
      lVar5 = param_1[8];
      lVar7 = param_1[9];
      __s = (void *)sqlite3_malloc(*(int *)(lVar5 + 0x1c) << 4);
      if (__s == (void *)0x0) {
        uVar1 = 7;
      }
      else {
        memset(__s,0,(long)*(int *)(lVar5 + 0x1c) << 4);
        iVar2 = *(int *)(lVar5 + 0x1c);
        for (lVar3 = 0; (int)lVar3 < iVar2; lVar3 = lVar3 + 1) {
          plVar6 = *(long **)(*(long *)(lVar5 + 0x20) + lVar3 * 8);
          if ((lVar7 == 0) &&
             ((((int)plVar6[2] == 0 ||
               (*(long *)(*plVar6 + 0x18) != *(long *)(*(long *)(lVar5 + 0x10) + 0x18))) ||
              (*(int *)(*plVar6 + 4) != 0)))) {
            *(undefined4 *)((long)__s + lVar3 * 0x10 + 0xc) = 1;
          }
          else {
            *(undefined4 *)(plVar6 + 2) = 0;
          }
        }
        uVar1 = 0;
      }
      uVar10 = 0;
      while (((int)uVar10 < *(int *)(lVar9 + 0x18) && (uVar1 == 0))) {
        uVar1 = FUN_0018e6dc(param_1,uVar10,&local_20,&local_24);
        if (uVar1 == 0) {
          local_18 = param_1[8];
          local_8 = ((ulong)uVar10 << 0x20) + -1;
          iVar2 = *(int *)(local_18 + 0x1c);
          puVar4 = (undefined4 *)((long)__s + 8);
          for (lVar5 = 0; (int)lVar5 < iVar2; lVar5 = lVar5 + 1) {
            piVar8 = *(int **)(*(long *)(**(long **)(*(long *)(local_18 + 0x20) + lVar5 * 8) + 0x20)
                              + 8);
            if (piVar8 != (int *)0x0) {
              lVar7 = 0;
              do {
                if (*piVar8 <= (int)lVar7) goto LAB_0018e918;
                lVar7 = lVar7 + 1;
              } while (uVar10 != piVar8[lVar7]);
            }
            if (puVar4[1] == 0) {
              *puVar4 = 1;
            }
            else {
LAB_0018e918:
              *puVar4 = 0;
            }
            puVar4 = puVar4 + 4;
          }
          pvStack_10 = __s;
          uVar1 = FUN_00118534(lVar9,4,local_20,local_24,&local_18,FUN_00132aac);
        }
        uVar10 = uVar10 + 1;
      }
      sqlite3_free(__s);
      if (param_1[9] != 0) {
        FUN_001209f0(*(undefined8 *)(param_1[8] + 0x10),*(undefined8 *)(param_1[9] + 8));
      }
    }
    *(uint *)(param_1 + 10) = *(uint *)(param_1 + 10) & 0xffffffbf;
  }
  lVar5 = param_1[9];
  if ((lVar5 == 0) || (*(int *)(lVar9 + 0x5c) != 0)) {
    iVar2 = FUN_0011861c(param_1[8],param_2,param_3);
    *param_4 = iVar2;
  }
  else {
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(lVar5 + (long)(param_2 + -1) * 4 + 0x1c);
    }
    lVar9 = *(long *)(lVar5 + 0x10);
    *param_4 = *(int *)(lVar5 + (long)param_2 * 4 + 0x1c) - iVar2;
    *param_3 = lVar9 + iVar2;
  }
  return uVar1;
}

