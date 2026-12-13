// 功能：QStandardItemModel：设置 HeaderData。
// rea decompile_all
// name: QStandardItemModel::setHeaderData
// address: 0x3c28ec
// body: available
// range: 0x3c28ec-0x3c29ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardItemModel::setHeaderData(int, Qt::Orientation, QVariant const&, int) */

undefined8 __thiscall
QStandardItemModel::setHeaderData
          (QStandardItemModel *this,int param_1,int param_3,undefined8 param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_1 < 0) {
    return 0;
  }
  lVar5 = *(long *)(this + 8);
  if (param_3 == 1) {
    local_18 = 0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    iVar1 = (**(code **)(*(long *)this + 0x80))(this,&local_18);
    if (param_1 < iVar1) {
      lVar4 = lVar5 + 0xa0;
LAB_003c2994:
      puVar2 = (undefined8 *)FUN_003c6cd0(lVar4,param_1);
      plVar3 = (long *)*puVar2;
      if (plVar3 == (long *)0x0) {
        plVar3 = (long *)FUN_003c1084(*(undefined8 *)(lVar5 + 0xb8));
        FUN_003c20d4(plVar3[1],this);
        FUN_003c2018(lVar4,param_1,plVar3);
      }
      (**(code **)(*plVar3 + 0x18))(plVar3,param_4,param_5);
      return 1;
    }
  }
  else if (param_3 == 2) {
    local_18 = 0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    iVar1 = (**(code **)(*(long *)this + 0x78))(this,&local_18);
    if (param_1 < iVar1) {
      lVar4 = lVar5 + 0xa8;
      goto LAB_003c2994;
    }
  }
  return 0;
}

