// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_value_bytes 的调用。
// rea decompile_all
// name: FUN_001569cc
// address: 0x1569cc
// body: available
// range: 0x1569cc-0x156c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001569cc(long *param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 *param_5)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  void *__dest;
  char *__src;
  byte *pbVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  char *local_8;
  
  FUN_0011c208();
  if ((param_2 == 0) || (pvVar4 = (void *)sqlite3_value_text(*param_5), pvVar4 == (void *)0x0)) {
    return 0;
  }
  iVar3 = sqlite3_value_bytes(*param_5);
  __dest = (void *)sqlite3_malloc64((long)iVar3 + 1U);
  param_1[4] = (long)__dest;
  if (__dest == (void *)0x0) {
    return 7;
  }
  memcpy(__dest,pvVar4,(long)iVar3 + 1U);
  plVar1 = param_1 + 6;
  iVar3 = FUN_0013843c(plVar1,0,param_1[4]);
  if (iVar3 == 0) {
    if (*(char *)((long)param_1 + 0x19) != '\0') {
      lVar9 = sqlite3_malloc((int)param_1[6] << 2);
      param_1[9] = lVar9;
      if (lVar9 == 0) {
        *(undefined1 *)(param_1 + 10) = 1;
        FUN_0011c208(param_1);
        return 7;
      }
      FUN_00117c70(plVar1,0,0);
    }
    if (param_2 == 3) {
      local_8 = (char *)0x0;
      __src = (char *)sqlite3_value_text(param_5[1]);
      if (__src == (char *)0x0) {
        return 0;
      }
      iVar3 = sqlite3_value_bytes(param_5[1]);
      pvVar4 = (void *)sqlite3_malloc64((long)iVar3 + 1U);
      param_1[5] = (long)pvVar4;
      if (pvVar4 == (void *)0x0) {
        return 7;
      }
      memcpy(pvVar4,__src,(long)iVar3 + 1U);
      if (*__src == '$') {
        pbVar5 = (byte *)FUN_00136814(plVar1,0,param_1[5] + 1,0,&local_8);
      }
      else {
        pbVar5 = (byte *)0x0;
        local_8 = __src;
      }
      if (local_8 != (char *)0x0) {
        sqlite3_free(*(undefined8 *)(*param_1 + 0x10));
        lVar9 = *param_1;
        uVar8 = sqlite3_mprintf("JSON path error near \'%q\'",local_8);
        *(undefined8 *)(lVar9 + 0x10) = uVar8;
        FUN_0011c208(param_1);
        if (*(long *)(*param_1 + 0x10) == 0) {
          return 7;
        }
        return 1;
      }
      if (pbVar5 == (byte *)0x0) {
        return 0;
      }
    }
    else {
      pbVar5 = (byte *)param_1[7];
    }
    lVar9 = param_1[7];
    uVar7 = (long)pbVar5 - lVar9 >> 4;
    iVar3 = (int)uVar7;
    *(int *)((long)param_1 + 0xc) = iVar3;
    *(int *)(param_1 + 2) = iVar3;
    bVar2 = *pbVar5;
    *(byte *)(param_1 + 3) = bVar2;
    if (bVar2 < 6) {
      *(int *)((long)param_1 + 0x14) = iVar3 + 1;
      return 0;
    }
    pbVar5[8] = 0;
    pbVar5[9] = 0;
    pbVar5[10] = 0;
    pbVar5[0xb] = 0;
    *(int *)((long)param_1 + 0x14) = *(int *)(pbVar5 + 4) + 1 + iVar3;
    if (*(char *)((long)param_1 + 0x19) == '\0') {
      uVar6 = iVar3 + 1;
    }
    else {
      *(undefined1 *)(param_1 + 3) =
           *(undefined1 *)(lVar9 + (ulong)*(uint *)(param_1[9] + (uVar7 & 0xffffffff) * 4) * 0x10);
      if (iVar3 == 0) {
        return 0;
      }
      uVar6 = iVar3 - 1;
      if ((*(byte *)(lVar9 + (ulong)uVar6 * 0x10 + 1) >> 6 & 1) == 0) {
        return 0;
      }
    }
    *(uint *)(param_1 + 2) = uVar6;
    return 0;
  }
  if ((char)param_1[10] == '\0') {
    sqlite3_free(*(undefined8 *)(*param_1 + 0x10));
    lVar9 = *param_1;
    uVar8 = sqlite3_mprintf("malformed JSON");
    *(undefined8 *)(lVar9 + 0x10) = uVar8;
    if (*(long *)(*param_1 + 0x10) != 0) {
      uVar8 = 1;
      goto LAB_00156a74;
    }
  }
  uVar8 = 7;
LAB_00156a74:
  FUN_0011c208(param_1);
  return uVar8;
}

