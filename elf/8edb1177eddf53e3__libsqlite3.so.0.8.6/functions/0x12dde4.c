// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_msize 的调用。
// rea decompile_all
// name: sqlite3_db_status
// address: 0x12dde4
// body: available
// range: 0x12dde4-0x12e19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong sqlite3_db_status(long param_1,uint param_2,uint *param_3,int *param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  uint local_4;
  
  uVar8 = (ulong)param_2;
  sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
  switch(uVar8) {
  case 0:
    iVar4 = 0;
    lVar5 = *(long *)(param_1 + 0x178);
    for (plVar10 = (long *)lVar5; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      iVar4 = iVar4 + 1;
    }
    iVar2 = 0;
    plVar6 = *(long **)(param_1 + 0x180);
    for (plVar10 = plVar6; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      iVar2 = iVar2 + 1;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = *(int *)(param_1 + 0x168) - iVar4;
    }
    *param_3 = (*(int *)(param_1 + 0x168) - iVar4) - iVar2;
    if ((param_5 != 0) && (plVar6 != (long *)0x0)) {
      for (plVar10 = plVar6; (long *)*plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      }
      *plVar10 = lVar5;
      *(long **)(param_1 + 0x178) = plVar6;
      *(undefined8 *)(param_1 + 0x180) = 0;
      goto LAB_0012deb8;
    }
    break;
  case 1:
  case 0xb:
    uVar11 = 0;
    FUN_00129a74(param_1);
    for (lVar5 = 0; (int)lVar5 < *(int *)(param_1 + 0x28); lVar5 = lVar5 + 1) {
      lVar7 = *(long *)(*(long *)(param_1 + 0x20) + lVar5 * 0x20 + 8);
      if (lVar7 != 0) {
        lVar9 = **(long **)(lVar7 + 8);
        iVar4 = *(int *)(lVar9 + 0xbc);
        uVar1 = *(ushort *)(lVar9 + 0xb0);
        iVar2 = (*DAT_001cb7a0)(*(undefined8 *)(*(long *)(lVar9 + 0x118) + 0x40));
        iVar3 = FUN_00112d60(lVar9);
        iVar4 = ((uint)uVar1 + iVar4 + 0x70) * iVar2 + iVar3 + *(int *)(lVar9 + 0xbc);
        iVar2 = iVar4;
        if (param_2 == 0xb) {
          iVar3 = *(int *)(*(long *)(lVar7 + 8) + 0x60);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = iVar4 / iVar3;
          }
        }
        uVar11 = uVar11 + iVar2;
      }
    }
    FUN_0011d9d0(param_1);
    *param_3 = uVar11;
    *param_4 = 0;
    break;
  case 2:
    local_4 = 0;
    FUN_00129a74(param_1);
    *(uint **)(param_1 + 0x2a0) = &local_4;
    for (lVar5 = 0; (int)lVar5 < *(int *)(param_1 + 0x28); lVar5 = lVar5 + 1) {
      lVar7 = *(long *)(*(long *)(param_1 + 0x20) + lVar5 * 0x20 + 0x18);
      if (lVar7 != 0) {
        iVar4 = (*DAT_001cb708)(0x20);
        local_4 = local_4 + (*(int *)(lVar7 + 0x24) + *(int *)(lVar7 + 0x54) +
                            *(int *)(lVar7 + 0xc) + *(int *)(lVar7 + 0x3c)) * iVar4;
        iVar4 = sqlite3_msize(*(undefined8 *)(lVar7 + 0x18));
        local_4 = local_4 + iVar4;
        iVar4 = sqlite3_msize(*(undefined8 *)(lVar7 + 0x48));
        local_4 = local_4 + iVar4;
        iVar4 = sqlite3_msize(*(undefined8 *)(lVar7 + 0x30));
        local_4 = local_4 + iVar4;
        iVar4 = sqlite3_msize(*(undefined8 *)(lVar7 + 0x60));
        local_4 = local_4 + iVar4;
        for (plVar10 = *(long **)(lVar7 + 0x40); plVar10 != (long *)0x0; plVar10 = (long *)*plVar10)
        {
          FUN_0012dbb0(param_1,plVar10[2]);
        }
        for (plVar10 = *(long **)(lVar7 + 0x10); plVar10 != (long *)0x0; plVar10 = (long *)*plVar10)
        {
          FUN_0012d8d8(param_1,plVar10[2]);
        }
      }
    }
    *(undefined8 *)(param_1 + 0x2a0) = 0;
    FUN_0011d9d0(param_1);
    *param_4 = 0;
    uVar11 = local_4;
    goto LAB_0012dfec;
  case 3:
    lVar5 = *(long *)(param_1 + 8);
    local_4 = 0;
    *(uint **)(param_1 + 0x2a0) = &local_4;
    for (; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x10)) {
      FUN_00128574(param_1,lVar5);
      FUN_001269e8(param_1,lVar5);
    }
    *(undefined8 *)(param_1 + 0x2a0) = 0;
    *param_4 = 0;
    *param_3 = local_4;
    uVar8 = 0;
    goto LAB_0012deb8;
  case 4:
  case 5:
  case 6:
    lVar5 = param_1 + (long)(int)param_2 * 4;
    *param_3 = 0;
    *param_4 = *(int *)(lVar5 + 0x15c);
    if (param_5 != 0) {
      *(undefined4 *)(lVar5 + 0x15c) = 0;
    }
    break;
  case 10:
    lVar5 = *(long *)(param_1 + 0x298);
    *param_4 = 0;
    if (lVar5 < 1) {
      uVar11 = (uint)(0 < *(long *)(param_1 + 0x290));
    }
    else {
      uVar11 = 1;
    }
LAB_0012dfec:
    *param_3 = uVar11;
    break;
  case 0xc:
    uVar8 = 10;
  case 7:
  case 8:
  case 9:
    iVar4 = *(int *)(param_1 + 0x28);
    uVar11 = 0;
    for (lVar5 = 0; (int)lVar5 < iVar4; lVar5 = lVar5 + 1) {
      lVar7 = *(long *)(*(long *)(param_1 + 0x20) + lVar5 * 0x20 + 8);
      if (lVar7 != 0) {
        lVar7 = **(long **)(lVar7 + 8) + (-(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2);
        uVar11 = uVar11 + *(int *)(lVar7 + 0xd4);
        if (param_5 != 0) {
          *(undefined4 *)(lVar7 + 0xd4) = 0;
        }
      }
    }
    *param_4 = 0;
    *param_3 = uVar11;
    break;
  default:
    uVar8 = 1;
    goto LAB_0012deb8;
  }
  uVar8 = 0;
LAB_0012deb8:
  sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  return uVar8;
}

