// 功能：功能未能确认；检查条件 param_3 < 1。
// rea decompile_all
// name: QQmlDelegateModel::_q_itemsMoved
// address: 0x352470
// body: available
// range: 0x352470-0x35263f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::_q_itemsMoved(int, int, int) */

void __thiscall
QQmlDelegateModel::_q_itemsMoved(QQmlDelegateModel *this,int param_1,int param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long local_18;
  undefined8 *local_10;
  long *local_8;
  
  if (param_3 < 1) {
    return;
  }
  lVar9 = *(long *)(this + 8);
  if ((*(byte *)(lVar9 + 0x234) & 1) != 0) {
    if (param_1 < param_2) {
      iVar11 = param_1;
      iVar5 = param_2;
    }
    else {
      iVar11 = param_2;
      iVar5 = param_1;
    }
    plVar1 = (long *)(lVar9 + 0x208);
    iVar3 = -param_3;
    if (param_2 < param_1) {
      iVar3 = param_3;
    }
    FUN_0033c564(&local_18,plVar1);
    iVar6 = FUN_001c02bc(&local_18);
    for (iVar10 = 0; iVar10 < iVar6; iVar10 = iVar10 + 1) {
      puVar7 = (undefined8 *)FUN_001c02cc(&local_18,iVar10);
      plVar8 = (long *)*puVar7;
      local_8 = plVar8;
      if (local_18 == *plVar1) {
LAB_0035255c:
        iVar2 = (int)plVar8[0xd];
        if ((iVar2 < param_1) || (param_3 + param_1 <= iVar2)) {
          if ((iVar2 < iVar11) || (iVar5 + param_3 <= iVar2)) goto LAB_00352548;
          iVar2 = iVar3 + iVar2;
        }
        else {
          iVar2 = (iVar2 - param_1) + param_2;
        }
        (**(code **)(*plVar8 + 0x60))(plVar8,iVar2,iVar2,0);
      }
      else {
        cVar4 = FUN_0034917c(plVar1,&local_8);
        if (cVar4 != '\0') goto LAB_0035255c;
      }
LAB_00352548:
    }
    local_8 = &QArrayData::shared_null;
    local_10 = &QArrayData::shared_null;
    FUN_001bced8(lVar9 + 0xe0,lVar9 + 0x88,param_1,param_2,param_3,&local_10,&local_8);
    FUN_003517dc(lVar9,&local_10,&local_8);
    FUN_0034d54c(lVar9);
    FUN_00354c44(&local_8);
    FUN_00354da4(&local_10);
    FUN_0033c4ec(&local_18);
  }
  return;
}

