// 功能：功能未能确认；可见对 cstrConstruct、rsCStrAppendStrWithLen 的调用。
// rea decompile_all
// name: FUN_0012f674
// address: 0x12f674
// body: available
// range: 0x12f674-0x12f8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012f674(long param_1,undefined8 *param_2,int param_3,char param_4)

{
  char cVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  char *__src;
  long *local_108;
  char local_100 [255];
  undefined1 local_1;
  
  iVar3 = cstrConstruct(&local_108);
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((param_3 == 3) && (iVar3 = rsCStrAppendStrWithLen(local_108,&DAT_0014dd5e,6), iVar3 != 0)) {
    return iVar3;
  }
  lVar4 = fjson_object_new_object();
  if (lVar4 == 0) {
    return -6;
  }
  lVar5 = fjson_object_new_string(*(undefined8 *)(param_1 + 0x10));
  if (lVar5 == 0) {
LAB_0012f8d8:
    iVar3 = -6;
    lVar5 = 0;
  }
  else {
    fjson_object_object_add(lVar4,"name",lVar5);
    if (*(long *)(param_1 + 0x18) != 0) {
      lVar5 = fjson_object_new_string();
      if (lVar5 == 0) goto LAB_0012f8d8;
      fjson_object_object_add(lVar4,"origin",lVar5);
    }
    if (*(long *)(param_1 + 0x20) == 0) {
      lVar5 = fjson_object_get(lVar4);
    }
    else {
      lVar5 = fjson_object_new_object();
      if (lVar5 == 0) goto LAB_0012f8d8;
      uVar9 = *(undefined8 *)(param_1 + 0x20);
      uVar6 = fjson_object_get();
      fjson_object_object_add(lVar4,uVar9,uVar6);
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
    for (puVar8 = *(undefined8 **)(param_1 + 0x68); puVar8 != (undefined8 *)0x0;
        puVar8 = (undefined8 *)puVar8[4]) {
      __src = (char *)*puVar8;
      if (param_3 == 2) {
        strncpy(local_100,__src,0xff);
        local_1 = 0;
        for (lVar7 = 0; cVar1 = local_100[lVar7], cVar1 != '\0'; lVar7 = lVar7 + 1) {
          if (cVar1 == '.') {
            local_100[lVar7] = '!';
          }
        }
        if (*(int *)(puVar8 + 1) == 0) {
          lVar7 = *(long *)puVar8[2];
        }
        else if (*(int *)(puVar8 + 1) == 1) {
          lVar7 = (long)*(int *)puVar8[2];
        }
        else {
          lVar7 = -1;
        }
        lVar7 = fjson_object_new_int64(lVar7);
        if (lVar7 == 0) goto LAB_0012f8e4;
        __src = local_100;
      }
      else {
        if (*(int *)(puVar8 + 1) == 0) {
          lVar7 = *(long *)puVar8[2];
        }
        else if (*(int *)(puVar8 + 1) == 1) {
          lVar7 = (long)*(int *)puVar8[2];
        }
        else {
          lVar7 = -1;
        }
        lVar7 = fjson_object_new_int64(lVar7);
        if (lVar7 == 0) {
LAB_0012f8e4:
          iVar3 = -6;
          goto LAB_0012f7c0;
        }
      }
      fjson_object_object_add(lVar5,__src,lVar7);
      FUN_0012f570(puVar8,(int)param_4);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
    plVar2 = local_108;
    uVar6 = fjson_object_to_json_string(lVar4);
    iVar3 = rsCStrAppendStr(plVar2,uVar6);
    if (iVar3 == 0) {
      if (local_108[2] != 0) {
        *(undefined1 *)(*local_108 + local_108[2]) = 0;
      }
      *param_2 = local_108;
    }
  }
LAB_0012f7c0:
  fjson_object_put(lVar4);
  if (lVar5 != 0) {
    fjson_object_put(lVar5);
  }
  return iVar3;
}

