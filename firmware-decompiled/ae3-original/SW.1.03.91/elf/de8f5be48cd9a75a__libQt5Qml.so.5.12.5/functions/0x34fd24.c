// 功能：功能未能确认；检查条件 param_2 < 1。
// rea decompile_all
// name: QQmlDelegateModel::_q_itemsInserted
// address: 0x34fd24
// body: available
// range: 0x34fd24-0x34fe6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::_q_itemsInserted(int, int) */

void __thiscall QQmlDelegateModel::_q_itemsInserted(QQmlDelegateModel *this,int param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long local_10;
  long *local_8;
  
  if (param_2 < 1) {
    return;
  }
  lVar6 = *(long *)(this + 8);
  if ((*(byte *)(lVar6 + 0x234) & 1) != 0) {
    plVar1 = (long *)(lVar6 + 0x208);
    *(int *)(lVar6 + 0x228) = *(int *)(lVar6 + 0x228) + param_2;
    FUN_0033c564(&local_10,plVar1);
    iVar4 = FUN_001c02bc(&local_10);
    for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 1) {
      puVar5 = (undefined8 *)FUN_001c02cc(&local_10,iVar8);
      plVar7 = (long *)*puVar5;
      local_8 = plVar7;
      if (((local_10 == *plVar1) || (cVar3 = FUN_0034917c(plVar1,&local_8), cVar3 != '\0')) &&
         (param_1 <= (int)plVar7[0xd])) {
        iVar2 = param_2 + (int)plVar7[0xd];
        (**(code **)(*plVar7 + 0x60))(plVar7,iVar2,iVar2,0);
      }
    }
    local_8 = &QArrayData::shared_null;
    FUN_001bc704(lVar6 + 0xe0,lVar6 + 0x88,param_1,param_2,&local_8);
    FUN_0034eefc(lVar6,&local_8);
    FUN_0034d54c(lVar6);
    FUN_00354c44(&local_8);
    FUN_0033c4ec(&local_10);
  }
  return;
}

