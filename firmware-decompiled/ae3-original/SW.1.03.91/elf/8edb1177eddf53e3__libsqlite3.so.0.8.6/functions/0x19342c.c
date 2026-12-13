// 功能：功能未能确认；可见对 sqlite3_bind_int64、sqlite3_step 的调用。
// rea decompile_all
// name: FUN_0019342c
// address: 0x19342c
// body: available
// range: 0x19342c-0x1937af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019342c(long param_1,uint param_2,long param_3,undefined8 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  void *__src;
  undefined1 *__dest;
  undefined1 *puVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  float local_20 [2];
  float local_18 [2];
  float local_10 [2];
  float local_8 [2];
  
  if (*(long *)(param_1 + 0x20) == 0) {
    uVar5 = FUN_00188508(param_1,"SELECT data FROM %Q.\'%q_node\' WHERE nodeno=?",
                         *(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x20) = uVar5;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    sqlite3_bind_int64(*(undefined8 *)(param_1 + 0x20),1,param_4);
    iVar3 = sqlite3_step(*(undefined8 *)(param_1 + 0x20));
    if (iVar3 == 100) {
      iVar3 = sqlite3_column_bytes(*(undefined8 *)(param_1 + 0x20),0);
      __src = (void *)sqlite3_column_blob(*(undefined8 *)(param_1 + 0x20),0);
      __dest = (undefined1 *)sqlite3_malloc(iVar3);
      if (__dest == (undefined1 *)0x0) {
        iVar3 = 0;
        *(undefined4 *)(param_1 + 0x40) = 7;
      }
      else {
        memcpy(__dest,__src,(long)iVar3);
      }
    }
    else {
      iVar3 = 0;
      __dest = (undefined1 *)0x0;
    }
    uVar4 = sqlite3_reset(*(undefined8 *)(param_1 + 0x20));
    if (*(int *)(param_1 + 0x40) == 0) {
      *(undefined4 *)(param_1 + 0x40) = uVar4;
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      if (__dest == (undefined1 *)0x0) {
        FUN_00156704(param_1,"Node %lld missing from database",param_4);
        return;
      }
    }
    else if (__dest == (undefined1 *)0x0) {
      return;
    }
    if (iVar3 < 4) {
      FUN_00156704(param_1,"Node %lld is too small (%d bytes)",param_4,iVar3);
    }
    else if ((param_3 == 0) && (param_2 = (uint)CONCAT11(*__dest,__dest[1]), 0x28 < param_2)) {
      FUN_00156704(param_1,"Rtree depth out of range (%d)",param_2);
    }
    else {
      uVar2 = (uint)CONCAT11(__dest[2],__dest[3]);
      if ((int)((*(int *)(param_1 + 0x1c) + 1) * 8 * uVar2 + 3) < iVar3) {
        for (uVar8 = 0; uVar8 != uVar2; uVar8 = uVar8 + 1) {
          puVar6 = __dest + (int)((*(int *)(param_1 + 0x1c) + 1) * 8 * uVar8 + 4);
          uVar5 = FUN_00117fc8(puVar6);
          puVar10 = puVar6 + 8;
          for (uVar9 = 0; (int)uVar9 < *(int *)(param_1 + 0x1c); uVar9 = uVar9 + 1) {
            FUN_00117fa0(puVar10,local_20);
            FUN_00117fa0(puVar10 + 4,local_18);
            if (*(int *)(param_1 + 0x18) == 0) {
              bVar1 = local_18[0] < local_20[0];
            }
            else {
              bVar1 = (int)local_18[0] < (int)local_20[0];
            }
            if (bVar1) {
              FUN_00156704(param_1,"Dimension %d of cell %d on node %lld is corrupt",
                           uVar9 & 0xffffffff,uVar8,param_4);
            }
            if (param_3 != 0) {
              lVar7 = uVar9 * 8;
              FUN_00117fa0(param_3 + lVar7,local_10);
              FUN_00117fa0(param_3 + 4 + lVar7,local_8);
              if (*(int *)(param_1 + 0x18) == 0) {
                if ((local_20[0] < local_10[0]) || (local_8[0] < local_18[0])) goto LAB_00193774;
              }
              else if (((int)local_20[0] < (int)local_10[0]) || ((int)local_8[0] < (int)local_18[0])
                      ) {
LAB_00193774:
                FUN_00156704(param_1,
                             "Dimension %d of cell %d on node %lld is corrupt relative to parent",
                             uVar9 & 0xffffffff,uVar8,param_4);
              }
            }
            puVar10 = puVar10 + 8;
          }
          if (param_2 == 0) {
            FUN_00193260(param_1,1,uVar5,param_4);
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          }
          else {
            FUN_00193260(param_1,0,uVar5,param_4);
            FUN_0019342c(param_1,param_2 - 1,puVar6 + 8,uVar5);
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
          }
        }
      }
      else {
        FUN_00156704(param_1,"Node %lld is too small for cell count of %d (%d bytes)",param_4,uVar2,
                     iVar3);
      }
    }
    sqlite3_free(__dest);
  }
  return;
}

