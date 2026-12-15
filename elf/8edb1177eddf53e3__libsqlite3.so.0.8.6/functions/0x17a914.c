// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_prepare_v2 的调用。
// rea decompile_all
// name: sqlite3_exec
// address: 0x17a914
// body: available
// range: 0x17a914-0x17ac03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sqlite3_exec(long param_1,byte *param_2,code *param_3,undefined8 param_4,long *param_5)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  byte *local_10;
  long local_8;
  
  local_8 = 0;
  iVar3 = FUN_001421b0();
  if (iVar3 == 0) {
    iVar3 = FUN_001407c0(0x1cb09);
  }
  else {
    if (param_2 == (byte *)0x0) {
      param_2 = (byte *)0x1b41de;
    }
    sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
    FUN_0012761c(param_1,0);
    do {
      while( true ) {
        if (*param_2 == 0) {
          lVar10 = 0;
          iVar3 = 0;
          goto LAB_0017ab60;
        }
        local_8 = 0;
        iVar3 = sqlite3_prepare_v2(param_1,param_2,0xffffffff,&local_8,&local_10);
        if (iVar3 != 0) goto LAB_0017aa8c;
        if (local_8 != 0) break;
        param_2 = local_10;
      }
      uVar7 = sqlite3_column_count();
      iVar4 = (int)uVar7;
      uVar1 = iVar4 * 2 + 1;
      bVar2 = false;
      plVar11 = (long *)0x0;
      lVar10 = 0;
      do {
        iVar3 = sqlite3_step(local_8);
        if (param_3 != (code *)0x0) {
          if (iVar3 == 100) {
            if (!bVar2) goto LAB_0017aa98;
LAB_0017aac0:
            plVar11 = (long *)(lVar10 + (-(uVar7 >> 0x1f & 1) & 0xfffffff800000000 |
                                        (uVar7 & 0xffffffff) << 3));
            plVar13 = plVar11;
            for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
              lVar8 = sqlite3_column_text(local_8,iVar5);
              *plVar13 = lVar8;
              if ((lVar8 == 0) && (iVar6 = sqlite3_column_type(local_8,iVar5), iVar6 != 5)) {
                iVar3 = 100;
                FUN_0011c490(param_1);
                goto LAB_0017ab60;
              }
              plVar13 = plVar13 + 1;
            }
            *plVar13 = 0;
          }
          else {
            bVar2 = (bool)(bVar2 ^ 1);
            if (iVar3 != 0x65) {
              bVar2 = false;
            }
            if ((!bVar2) || ((*(uint *)(param_1 + 0x30) >> 8 & 1) == 0)) break;
LAB_0017aa98:
            lVar10 = FUN_001257a0(param_1,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                          (ulong)uVar1 << 3);
            if (lVar10 == 0) goto LAB_0017ab60;
            for (uVar12 = 0; (int)uVar12 < iVar4; uVar12 = uVar12 + 1) {
              uVar9 = sqlite3_column_name(local_8,uVar12 & 0xffffffff);
              *(undefined8 *)(lVar10 + uVar12 * 8) = uVar9;
            }
            if (iVar3 == 100) goto LAB_0017aac0;
          }
          iVar5 = (*param_3)(param_4,uVar7 & 0xffffffff,plVar11,lVar10);
          if (iVar5 != 0) {
            iVar3 = 4;
            FUN_001642c0(local_8);
            local_8 = 0;
            FUN_0012761c(param_1,4);
            goto LAB_0017ab60;
          }
          bVar2 = true;
        }
      } while (iVar3 == 100);
      iVar3 = FUN_001642c0(local_8);
      local_8 = 0;
      param_2 = local_10;
      while (((&DAT_001aa320)[*param_2] & 1) != 0) {
        param_2 = param_2 + 1;
      }
      FUN_001269e8(param_1,lVar10);
    } while (iVar3 == 0);
LAB_0017aa8c:
    lVar10 = 0;
LAB_0017ab60:
    if (local_8 != 0) {
      FUN_001642c0();
    }
    FUN_001269e8(param_1,lVar10);
    iVar3 = FUN_00127654(param_1,iVar3);
    if (iVar3 == 0 || param_5 == (long *)0x0) {
      if (param_5 != (long *)0x0) {
        *param_5 = 0;
      }
    }
    else {
      uVar9 = sqlite3_errmsg(param_1);
      lVar10 = FUN_00125e54(0,uVar9);
      *param_5 = lVar10;
      if (lVar10 == 0) {
        iVar3 = 7;
        FUN_0012761c(param_1,7);
      }
    }
    sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  }
  return iVar3;
}

