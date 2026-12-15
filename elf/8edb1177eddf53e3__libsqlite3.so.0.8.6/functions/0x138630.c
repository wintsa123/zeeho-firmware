// 功能：功能未能确认；可见对 sqlite3_malloc、SBORROW4 的调用。
// rea decompile_all
// name: FUN_00138630
// address: 0x138630
// body: available
// range: 0x138630-0x138947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00138630(long param_1,undefined8 param_2,undefined8 param_3,int param_4,long param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *__s;
  long lVar6;
  code *pcVar7;
  void *__s_00;
  int iVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  int local_1c;
  long local_18;
  long local_10;
  long local_8;
  
  local_1c = 0;
  __s = (int *)(**(code **)(param_1 + 0x78))(param_2,0);
  if (__s == (int *)0x0) {
    local_18 = 0;
    local_10 = 0;
    iVar4 = (**(code **)(param_1 + 0x30))(param_2);
    iVar5 = iVar4 * 0x10 + 0x20;
    __s = (int *)sqlite3_malloc(iVar5);
    if (__s == (int *)0x0) {
      iVar5 = 7;
    }
    else {
      memset(__s,0,(long)iVar5);
      pcVar7 = *(code **)(param_1 + 0x18);
      *__s = iVar4;
      *(int **)(__s + 4) = __s + 8;
      *(int **)(__s + 6) = __s + 8 + (long)iVar4 * 2;
      iVar5 = (*pcVar7)(param_2,&local_18);
      if ((iVar5 == 0) &&
         (iVar5 = (**(code **)(param_1 + 0x20))(param_2,0xffffffff,&local_10), iVar5 == 0)) {
        uVar9 = 0;
        *(double *)(__s + 2) = (double)local_10 / (double)local_18;
        while( true ) {
          bVar1 = false;
          bVar2 = true;
          bVar3 = false;
          if (iVar5 == 0) {
            iVar8 = (int)uVar9;
            bVar3 = SBORROW4(iVar4,iVar8);
            bVar1 = iVar4 - iVar8 < 0;
            bVar2 = iVar4 == iVar8;
          }
          if (bVar2 || bVar1 != bVar3) break;
          local_8 = 0;
          iVar5 = (**(code **)(param_1 + 0x68))(param_2,uVar9 & 0xffffffff,&local_8,&LAB_00118400);
          if (iVar5 == 0) {
            dVar10 = log(((double)(local_18 - local_8) + 0.5) / ((double)local_8 + 0.5));
            if (dVar10 <= 0.0) {
              dVar10 = 1e-06;
            }
            *(double *)(*(long *)(__s + 4) + uVar9 * 8) = dVar10;
          }
          uVar9 = uVar9 + 1;
        }
        if (iVar5 == 0) {
          iVar5 = (**(code **)(param_1 + 0x70))(param_2,__s,sqlite3_free);
          if (iVar5 != 0) goto LAB_00138860;
          goto LAB_001387d4;
        }
      }
    }
    sqlite3_free(__s);
  }
  else {
LAB_001387d4:
    __s_00 = *(void **)(__s + 6);
    memset(__s_00,0,(long)*__s << 3);
    iVar4 = 0;
    iVar5 = (**(code **)(param_1 + 0x40))(param_2,&local_1c);
    while (iVar5 == 0) {
      if (local_1c <= iVar4) {
        iVar5 = (**(code **)(param_1 + 0x60))(param_2,0xffffffff,&local_8);
        dVar10 = 0.0;
        lVar6 = 0;
        if (iVar5 == 0) {
          for (; (int)lVar6 < *__s; lVar6 = lVar6 + 1) {
            dVar11 = *(double *)((long)__s_00 + lVar6 * 8);
            dVar10 = dVar10 + ((dVar11 * 2.2) /
                              (dVar11 + (((double)(int)local_8 * 0.75) / *(double *)(__s + 2) + 0.25
                                        ) * 1.2)) * *(double *)(*(long *)(__s + 4) + lVar6 * 8);
          }
          sqlite3_result_double(-dVar10,param_3);
          return;
        }
        break;
      }
      iVar5 = (**(code **)(param_1 + 0x48))(param_2,iVar4,&local_18,&local_10,&local_8);
      if (iVar5 == 0) {
        if ((int)local_10 < param_4) {
          dVar10 = (double)sqlite3_value_double(*(undefined8 *)(param_5 + (long)(int)local_10 * 8));
        }
        else {
          dVar10 = 1.0;
        }
        *(double *)((long)__s_00 + (long)(int)local_18 * 8) =
             *(double *)((long)__s_00 + (long)(int)local_18 * 8) + dVar10;
      }
      iVar4 = iVar4 + 1;
    }
  }
LAB_00138860:
  sqlite3_result_error_code(param_3,iVar5);
  return;
}

