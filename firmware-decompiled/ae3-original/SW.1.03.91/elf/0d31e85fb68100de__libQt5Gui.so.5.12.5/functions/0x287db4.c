// 功能：构造 LayoutData 对象。
// rea decompile_all
// name: QTextEngine::LayoutData::LayoutData
// address: 0x287db4
// body: available
// range: 0x287db4-0x287eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::LayoutData::LayoutData(QString const&, void**, int) */

void __thiscall
QTextEngine::LayoutData::LayoutData(LayoutData *this,QString *param_1,void **param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  *(undefined8 **)this = &QArrayData::shared_null;
  uVar5 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x58) = uVar5;
  FUN_001f36c8();
  iVar3 = *(int *)(*(long *)(this + 0x58) + 4);
  *(int *)(this + 8) = param_3;
  iVar1 = (int)((ulong)(long)iVar3 >> 3) + 1;
  iVar3 = (int)((ulong)(long)iVar3 >> 2) + 1;
  iVar4 = (((param_3 - iVar1) - iVar3) * 8) / 0x15;
  iVar2 = *(int *)(*(long *)param_1 + 4);
  *(int *)(this + 0xc) = iVar4;
  if (iVar4 < iVar2) {
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x54] = (LayoutData)((byte)this[0x54] & 0xf7);
  }
  else {
    lVar6 = (long)iVar1;
    this[0x54] = (LayoutData)((byte)this[0x54] | 8);
    *(void ***)(this + 0x10) = param_2;
    *(void ***)(this + 0x18) = param_2 + lVar6;
    FUN_00290554(&local_30,param_2 + lVar6 + iVar3,*(undefined4 *)(*(long *)param_1 + 4));
    *(undefined8 *)(this + 0x20) = local_30;
    *(undefined8 *)(this + 0x28) = uStack_28;
    *(undefined8 *)(this + 0x30) = local_20;
    *(undefined8 *)(this + 0x38) = uStack_18;
    *(undefined8 *)(this + 0x40) = local_10;
    *(undefined4 *)(this + 0x48) = local_8;
    FUN_002905bc(this + 0x20,0,0xffffffff);
    memset(*(void **)(this + 0x10),0,lVar6 * 8);
  }
  *(undefined4 *)(this + 0x50) = 0;
  this[0x54] = (LayoutData)((byte)this[0x54] & 0xe8);
  return;
}

