// 功能：功能未能确认；可见对 sqlite3_result_int64、sqlite3_column_value 的调用。
// rea decompile_all
// name: FUN_0018f1b0
// address: 0x18f1b0
// body: available
// range: 0x18f1b0-0x18f573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018f1b0(long *param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  long local_10;
  ulong local_8;
  
  lVar11 = *param_1;
  puVar10 = *(undefined8 **)(lVar11 + 0x18);
  iVar4 = (int)param_1[4];
  iVar8 = *(int *)(puVar10 + 3);
  if (iVar4 == 3) {
    if (param_3 != iVar8) {
      return 0;
    }
    lVar11 = param_1[0xb];
LAB_0018f1fc:
    sqlite3_result_int64(param_2,lVar11);
    return 0;
  }
  if (param_3 == iVar8) {
    lVar11 = param_1[3];
    goto LAB_0018f1fc;
  }
  if (iVar8 + 1 != param_3) {
    if (*(int *)(puVar10 + 8) == 1) {
      return 0;
    }
    iVar4 = FUN_0018e5fc(param_1,1);
    if (iVar4 == 0) {
      uVar6 = sqlite3_column_value(param_1[7],param_3 + 1);
      sqlite3_result_value(param_2,uVar6);
      return 0;
    }
    return iVar4;
  }
  if (iVar4 == 2) {
    local_20 = 0;
    if (param_1[8] == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1[8] + 0x1c);
    }
    local_10 = 0;
    local_8 = 0;
    if (*(int *)((long)puVar10 + 0x5c) == 0) {
      for (iVar8 = 0; iVar8 < iVar4 + -1; iVar8 = iVar8 + 1) {
        iVar2 = FUN_0011861c(param_1[8],iVar8,&local_18);
        FUN_00133144(&local_20,&local_10,(long)iVar2);
      }
      for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 1) {
        uVar3 = FUN_0011861c(param_1[8],iVar8,&local_18);
        FUN_001326cc(&local_20,&local_10,uVar3,CONCAT44(uStack_14,local_18));
      }
    }
    else if (*(int *)((long)puVar10 + 0x5c) == 2) {
      iVar8 = 0;
      while (local_20 == 0) {
        if (iVar4 + -1 <= iVar8) {
          for (iVar8 = 0; (local_20 == 0 && (iVar8 < iVar4)); iVar8 = iVar8 + 1) {
            local_20 = FUN_00132a34(param_1[8],iVar8,&local_18,&local_1c);
            FUN_001326cc(&local_20,&local_10,local_1c,CONCAT44(uStack_14,local_18));
          }
          break;
        }
        local_20 = FUN_00132a34(param_1[8],iVar8,&local_18,&local_1c);
        FUN_00133144(&local_20,&local_10,(long)local_1c);
        iVar8 = iVar8 + 1;
      }
    }
    sqlite3_result_blob(param_2,local_10,local_8 & 0xffffffff,sqlite3_free);
    return 0;
  }
  if (iVar4 != 1 && iVar4 != 4) {
    return 0;
  }
  if (param_1[0xe] != 0) goto LAB_0018f3bc;
  lVar1 = param_1[0xc];
  local_18 = 0;
  if (param_1[0xd] == 0) {
LAB_0018f490:
    for (lVar5 = *(long *)(*(long *)(lVar11 + 0x30) + 0x30); lVar5 != 0;
        lVar5 = *(long *)(lVar5 + 0x28)) {
      iVar4 = sqlite3_stricmp(lVar1,*(undefined8 *)(lVar5 + 8));
      if (iVar4 == 0) goto LAB_0018f4b8;
    }
    uVar6 = sqlite3_mprintf("no such function: %s",lVar1);
    *(undefined8 *)(lVar11 + 0x10) = uVar6;
    local_18 = 1;
  }
  else {
    lVar5 = FUN_001522a8(&local_18,"SELECT %s");
    if (lVar5 != 0) {
      local_10 = 0;
      local_18 = sqlite3_prepare_v3(*puVar10,lVar5,0xffffffff,1,&local_10,0);
      sqlite3_free(lVar5);
      if (local_18 == 0) {
        iVar4 = sqlite3_step(local_10);
        if (iVar4 == 100) {
          iVar4 = sqlite3_column_count();
          *(int *)(param_1 + 0xf) = iVar4;
          lVar5 = FUN_0012fe84(&local_18,iVar4 << 3);
          param_1[0x10] = lVar5;
          if (local_18 == 0) {
            for (uVar9 = 0; (int)uVar9 < (int)param_1[0xf]; uVar9 = uVar9 + 1) {
              lVar5 = param_1[0x10];
              uVar6 = sqlite3_column_value(local_10,uVar9 & 0xffffffff);
              *(undefined8 *)(lVar5 + uVar9 * 8) = uVar6;
            }
          }
          param_1[0x11] = local_10;
        }
        else {
          local_18 = sqlite3_finalize(local_10);
        }
      }
    }
    lVar5 = 0;
    if (local_18 == 0) goto LAB_0018f490;
  }
LAB_0018f4b8:
  param_1[0xe] = lVar5;
  if (local_18 != 0) {
    return local_18;
  }
LAB_0018f3bc:
  pcVar7 = *(code **)(param_1[0xe] + 0x18);
  param_1[0x12] = param_1[0xe];
  (*pcVar7)(&DAT_001c9620,param_1,param_2,(int)param_1[0xf],param_1[0x10]);
  param_1[0x12] = 0;
  return 0;
}

