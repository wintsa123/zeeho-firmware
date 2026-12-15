// 功能：功能未能确认；可见对 memcmp、sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_0019b94c
// address: 0x19b94c
// body: available
// range: 0x19b94c-0x19bd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019b94c(long param_1,int param_2,int param_3,int param_4,void *param_5,int param_6,
                int param_7,int param_8,long param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *__s;
  undefined8 **ppuVar7;
  undefined8 uVar8;
  undefined8 **ppuVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  lVar11 = (long)param_3;
  if (param_4 < 0) {
    if (*(long *)(param_1 + 0x1e8) == 0) {
LAB_0019bc98:
      if (param_4 == -1) {
        puVar10 = (undefined8 *)0x0;
        iVar1 = 0;
        goto LAB_0019bbf8;
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 0x1e8) + (long)param_3 * 0x28;
      if (param_7 != 0 || param_8 != 0) {
        iVar1 = 0;
        uVar12 = 0;
        ppuVar9 = (undefined8 **)0x0;
        for (local_8 = *(undefined8 **)(lVar6 + 0x10); iVar3 = (int)uVar12,
            local_8 != (undefined8 *)0x0; local_8 = (undefined8 *)*local_8) {
          ppuVar7 = ppuVar9;
          if ((param_6 == 0) ||
             ((param_6 <= *(int *)(local_8 + 4) &&
              (iVar4 = memcmp((void *)local_8[3],param_5,(long)param_6), iVar4 == 0)))) {
            if (iVar3 == iVar1) {
              iVar1 = iVar3 + 0x10;
              ppuVar7 = (undefined8 **)sqlite3_realloc(ppuVar9,iVar1 * 8);
              if (ppuVar7 == (undefined8 **)0x0) {
                uVar12 = 7;
                __s = (undefined4 *)0x0;
                goto LAB_0019bbc8;
              }
            }
            ppuVar7[iVar3] = local_8;
            uVar12 = (ulong)(iVar3 + 1);
          }
          ppuVar9 = ppuVar7;
        }
        if (1 < iVar3) {
          qsort(ppuVar9,(long)iVar3,8,FUN_0011b354);
          goto LAB_0019bb78;
        }
        __s = (undefined4 *)0x0;
        if (iVar3 != 0) goto LAB_0019bcb4;
        goto LAB_0019bbc8;
      }
      local_8 = (undefined8 *)FUN_001173f8(lVar6 + 8,param_5,param_6);
      if (local_8 == (undefined8 *)0x0) goto LAB_0019bc98;
      ppuVar9 = &local_8;
LAB_0019bcb4:
      uVar12 = 1;
LAB_0019bb78:
      iVar1 = (int)uVar12 * 8 + 0x90;
      __s = (undefined4 *)sqlite3_malloc(iVar1);
      if (__s == (undefined4 *)0x0) {
        if (param_7 == 0 && param_8 == 0) {
          puVar10 = (undefined8 *)0x0;
          iVar1 = 7;
          goto LAB_0019bbf8;
        }
        uVar12 = 7;
LAB_0019bbc8:
        sqlite3_free(ppuVar9);
        iVar1 = (int)uVar12;
        if (iVar1 != 0) {
          puVar10 = (undefined8 *)0x0;
          goto LAB_0019bbf8;
        }
        if (__s == (undefined4 *)0x0) goto LAB_0019bc98;
      }
      else {
        memset(__s,0,(long)iVar1);
        *__s = 0x7fffffff;
        *(undefined4 **)(__s + 0x10) = __s + 0x22;
        memcpy(__s + 0x22,ppuVar9,-(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3);
        if (param_7 != 0 || param_8 != 0) {
          uVar12 = 0;
          goto LAB_0019bbc8;
        }
      }
      puVar10 = (undefined8 *)0x0;
      iVar1 = FUN_00165870(param_9,__s);
      if ((param_4 == -1) || (iVar1 != 0)) {
LAB_0019bbf8:
        iVar3 = sqlite3_reset(puVar10);
        if (iVar1 != 0x65) {
          iVar3 = iVar1;
        }
        return iVar3;
      }
    }
  }
  ppuVar9 = &local_8;
  local_8 = (undefined8 *)0x0;
  if (param_4 < 0) {
    iVar1 = FUN_00188918(param_1,0xd,ppuVar9,0);
    if (iVar1 != 0) goto LAB_0019b9ec;
    sqlite3_bind_int64(local_8,1,(lVar11 + (long)param_2 * (long)*(int *)(param_1 + 0x1e0)) * 0x400)
    ;
    uVar8 = 2;
    lVar11 = (lVar11 + (long)param_2 * (long)*(int *)(param_1 + 0x1e0)) * 0x400 + 0x3ff;
  }
  else {
    iVar1 = FUN_00188918(param_1,0xc,ppuVar9,0);
    if (iVar1 != 0) goto LAB_0019b9ec;
    uVar8 = 1;
    lVar11 = (long)param_4 + (lVar11 + (long)param_2 * (long)*(int *)(param_1 + 0x1e0)) * 0x400;
  }
  sqlite3_bind_int64(local_8,uVar8,lVar11);
LAB_0019b9ec:
  puVar10 = local_8;
  if (param_7 == 0) {
    ppuVar9 = (undefined8 **)0x0;
  }
  do {
    if ((iVar1 != 0) || (iVar1 = sqlite3_step(puVar10), iVar1 != 100)) goto LAB_0019bbf8;
    local_18 = 0;
    local_10 = (undefined8 *)sqlite3_column_int64(puVar10,1);
    local_8 = (undefined8 *)sqlite3_column_int64(puVar10,2);
    uVar8 = sqlite3_column_int64(puVar10,3);
    uVar2 = sqlite3_column_bytes(puVar10,4);
    uVar5 = sqlite3_column_blob(puVar10,4);
    if (local_10 != (undefined8 *)0x0 && param_5 != (void *)0x0) {
      iVar1 = FUN_0019b618(param_1,param_5,param_6,uVar5,uVar2,&local_10,ppuVar9);
      if (iVar1 != 0) goto LAB_0019bbf8;
      if (param_7 == 0 && param_8 == 0) {
        local_8 = local_10;
      }
    }
    iVar1 = FUN_001312d8(*(int *)(param_9 + 8) + 1,param_7 == 0 && param_8 == 0,local_10,local_8,
                         uVar8,uVar5,uVar2,&local_18);
    if (iVar1 != 0) goto LAB_0019bbf8;
    iVar1 = FUN_00165870(param_9,local_18);
  } while( true );
}

