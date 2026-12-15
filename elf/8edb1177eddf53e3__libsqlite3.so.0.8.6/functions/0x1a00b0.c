// 功能：功能未能确认；可见对 sqlite3_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_001a00b0
// address: 0x1a00b0
// body: available
// range: 0x1a00b0-0x1a035f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a00b0(long param_1,undefined8 *param_2,int param_3,int *param_4,undefined8 *param_5)

{
  void **ppvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  void *pvVar11;
  int local_e4;
  void *local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  int local_cc;
  uint uStack_c8;
  void *local_c0 [16];
  int local_40 [16];
  
  lVar8 = param_2[4];
  memset(local_c0,0,0xc0);
  uVar3 = 3;
  if (*(int *)((long)param_2 + 0xc) != 0) {
    uVar3 = 0xb;
  }
  uVar6 = 0;
  if (*(int *)(param_2 + 2) != 0) {
    uVar6 = 0x20;
  }
  uStack_c8 = uVar3 | uVar6 | (uint)(param_3 < *(int *)(param_1 + 0x30)) << 2;
  local_d8 = *param_2;
  local_d0 = *(undefined4 *)(param_2 + 1);
  local_cc = param_3;
  iVar4 = FUN_0019cbdc(param_1,lVar8,&local_d8);
LAB_001a015c:
  if (iVar4 == 0) {
    do {
      iVar5 = FUN_0019c3e4(param_1,lVar8);
      if (iVar5 != 100) {
        iVar4 = iVar5;
        if (iVar5 != 0) break;
        iVar4 = 0;
        lVar9 = 0;
        pvVar10 = (void *)0x0;
        goto LAB_001a01dc;
      }
      iVar4 = *(int *)(lVar8 + 0x50);
      pvVar10 = *(void **)(lVar8 + 0x48);
      if (local_c0[0] == (void *)0x0) {
        local_c0[0] = (void *)sqlite3_malloc(iVar4 + 0xb);
        local_40[0] = iVar4;
        if (local_c0[0] == (void *)0x0) {
          iVar4 = 7;
          break;
        }
        memcpy(local_c0[0],pvVar10,(long)iVar4);
      }
      else {
        lVar9 = 0;
        pvVar7 = pvVar10;
        do {
          pvVar11 = local_c0[lVar9];
          if (pvVar11 == (void *)0x0) {
            local_c0[(int)lVar9] = pvVar7;
            *(int *)((long)local_c0 + ((long)(int)lVar9 + 0x20) * 4) = iVar4;
            break;
          }
          iVar4 = FUN_001313bc(*(undefined1 *)(param_1 + 0x1c7),pvVar7,iVar4,pvVar11,local_40[lVar9]
                               ,&local_e0,&local_e4);
          if (iVar4 != 0) {
            if (pvVar10 != pvVar7) {
              sqlite3_free(pvVar7);
            }
            goto LAB_001a015c;
          }
          if (pvVar10 != pvVar7) {
            sqlite3_free(pvVar7);
          }
          sqlite3_free(pvVar11);
          local_c0[lVar9] = (void *)0x0;
          if (lVar9 == 0xf) {
            local_c0[0xf] = local_e0;
            local_40[0xf] = local_e4;
          }
          lVar9 = lVar9 + 1;
          pvVar7 = local_e0;
          iVar4 = local_e4;
        } while (lVar9 != 0x10);
      }
    } while( true );
  }
LAB_001a0160:
  lVar9 = 0;
  do {
    ppvVar1 = local_c0 + lVar9;
    lVar9 = lVar9 + 1;
    sqlite3_free(*ppvVar1);
  } while (lVar9 != 0x10);
  goto LAB_001a0218;
LAB_001a01dc:
  do {
    pvVar7 = local_c0[lVar9];
    if (pvVar7 != (void *)0x0) {
      iVar2 = local_40[lVar9];
      if (pvVar10 == (void *)0x0) {
        local_c0[lVar9] = (void *)0x0;
        pvVar10 = pvVar7;
        iVar4 = iVar2;
      }
      else {
        iVar4 = FUN_001313bc(*(undefined1 *)(param_1 + 0x1c7),pvVar7,iVar2,pvVar10,iVar4,&local_e0,
                             &local_e4);
        if (iVar4 != 0) {
          sqlite3_free(pvVar10);
          goto LAB_001a0160;
        }
        sqlite3_free(pvVar7);
        sqlite3_free(pvVar10);
        local_c0[lVar9] = (void *)0x0;
        pvVar10 = local_e0;
        iVar4 = local_e4;
      }
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x10);
  *param_5 = pvVar10;
  *param_4 = iVar4;
  iVar4 = iVar5;
LAB_001a0218:
  FUN_00165934(lVar8);
  sqlite3_free(lVar8);
  param_2[4] = 0;
  return iVar4;
}

