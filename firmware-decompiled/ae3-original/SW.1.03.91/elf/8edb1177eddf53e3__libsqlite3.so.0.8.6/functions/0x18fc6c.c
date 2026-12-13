// 功能：功能未能确认；可见对 sqlite3_column_int64、sqlite3_column_text 的调用。
// rea decompile_all
// name: FUN_0018fc6c
// address: 0x18fc6c
// body: available
// range: 0x18fc6c-0x18fed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0018fc6c(long *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  int local_28;
  int local_24;
  int local_20 [4];
  long local_10;
  void *local_8;
  
  local_28 = *param_2;
  if (local_28 == 0) {
    if ((param_1[5] != 0) && (local_28 = FUN_0018fba8(0,param_1), local_28 == 0)) {
      local_24 = 0;
      if (param_1[5] != 0) {
        lVar8 = *param_1;
        lVar7 = 0;
        plVar9 = *(long **)(lVar8 + 0x48);
        lVar10 = *plVar9;
        uVar4 = sqlite3_column_int64(param_1[2],0);
        while ((iVar2 = (int)lVar7, iVar2 < *(int *)(lVar8 + 0x30) && (local_24 == 0))) {
          if (*(char *)(*(long *)(lVar8 + 0x40) + lVar7) == '\0') {
            uVar5 = sqlite3_column_text(param_1[2],iVar2 + 1);
            local_10 = 0;
            local_24 = FUN_00117240(plVar9,(int)param_1[4],uVar5,0xffffffff);
            while (local_24 == 0) {
              local_20[0] = 0;
              local_20[1] = 0;
              local_20[2] = 0;
              local_20[3] = 0;
              local_24 = (**(code **)(lVar10 + 0x28))
                                   (local_10,&local_8,local_20,local_20 + 1,local_20 + 2,
                                    local_20 + 3);
              for (plVar11 = (long *)param_1[5]; local_24 == 0 && plVar11 != (long *)0x0;
                  plVar11 = (long *)plVar11[2]) {
                if (((((*(int *)(lVar8 + 0x30) <= (int)plVar11[1]) || (iVar2 == (int)plVar11[1])) &&
                     ((puVar6 = (undefined8 *)*plVar11, *(int *)(puVar6 + 2) == 0 ||
                      (local_20[3] == 0)))) &&
                    ((iVar3 = *(int *)(puVar6 + 1), iVar3 == local_20[0] ||
                     ((*(int *)((long)puVar6 + 0xc) != 0 && (iVar3 < local_20[0])))))) &&
                   (iVar3 = memcmp(local_8,(void *)*puVar6,(long)iVar3), iVar3 == 0)) {
                  FUN_00134324(plVar11 + 3,uVar4,lVar7,(long)local_20[3],&local_24);
                }
              }
            }
            if (local_10 != 0) {
              (**(code **)(lVar10 + 0x20))();
            }
            if (local_24 == 0x65) {
              local_24 = 0;
            }
          }
          lVar7 = lVar7 + 1;
        }
        lVar7 = param_1[5];
        while ((lVar7 != 0 && (local_24 == 0))) {
          if (*(long *)(lVar7 + 0x18) != 0) {
            local_24 = FUN_00134250(lVar7 + 0x18,0);
          }
          lVar7 = *(long *)(lVar7 + 0x10);
        }
      }
      local_28 = local_24;
    }
    iVar2 = FUN_00131834(param_1,param_1[3],&local_28);
    bVar1 = iVar2 == 0;
    for (lVar7 = param_1[5]; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x10)) {
      sqlite3_free(*(undefined8 *)(lVar7 + 0x18));
      *(undefined8 *)(lVar7 + 0x18) = 0;
    }
    *param_2 = local_28;
  }
  else {
    bVar1 = false;
  }
  if (local_28 != 0) {
    bVar1 = false;
  }
  return bVar1;
}

