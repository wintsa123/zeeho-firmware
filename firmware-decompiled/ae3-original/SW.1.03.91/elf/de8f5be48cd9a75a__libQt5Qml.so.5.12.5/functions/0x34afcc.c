// 功能：QQmlDelegateModelItemMetaType：解析 Groups。
// rea decompile_all
// name: QQmlDelegateModelItemMetaType::parseGroups
// address: 0x34afcc
// body: available
// range: 0x34afcc-0x34b1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelItemMetaType::parseGroups(QV4::Value const&) const */

uint __thiscall
QQmlDelegateModelItemMetaType::parseGroups(QQmlDelegateModelItemMetaType *this,Value *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  String *this_00;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar9 = *(long *)(this + 0x28);
  puVar10 = *(undefined8 **)(lVar9 + 8);
  *(undefined8 **)(lVar9 + 8) = puVar10 + 1;
  local_10 = puVar10;
  cVar1 = FUN_001c05cc(param_1);
  if (cVar1 == '\0') {
    this_00 = (String *)0x0;
  }
  else {
    this_00 = *(String **)param_1;
    if (*(char *)(*(long *)(*(long *)this_00 + 0x10) + 0xd) == '\0') {
      this_00 = (String *)0x0;
    }
  }
  *puVar10 = this_00;
  lVar5 = FUN_001d62f8(&local_10);
  if (lVar5 == 0) {
    puVar8 = *(undefined8 **)(lVar9 + 8);
    *(undefined8 **)(lVar9 + 8) = puVar8 + 1;
    puVar6 = (undefined8 *)FUN_0022366c(param_1);
    if (puVar6 == (undefined8 *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *puVar6;
    }
    *puVar8 = uVar7;
    cVar1 = FUN_001c05cc(puVar8);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      puVar6 = *(undefined8 **)(lVar9 + 8);
      *(undefined8 **)(lVar9 + 8) = puVar6 + 1;
      *puVar6 = 0;
      uVar2 = 0;
      uVar3 = (**(code **)(*(long *)(*(long *)*puVar8 + 0x10) + 0x88))(puVar8);
      for (uVar11 = 0; (uint)uVar11 < uVar3; uVar11 = uVar11 + 1) {
        uVar7 = (**(code **)(*(long *)(*(long *)*puVar8 + 0x10) + 0x38))
                          (puVar8,uVar11 | 0x3800000000000,puVar8,0);
        *puVar6 = uVar7;
        QV4::Value::toQString();
        uVar4 = FUN_001df868(this + 0x38,&local_8,0);
        if (uVar4 != 0xffffffff) {
          uVar2 = uVar2 | 2 << (ulong)(uVar4 & 0x1f);
        }
        FUN_001be5ec(&local_8);
      }
    }
  }
  else {
    if (3 < *(uint *)(this_00 + 0x18)) {
      QV4::Heap::String::simplifyString(this_00);
    }
    uVar7 = *(undefined8 *)(this_00 + 8);
    FUN_001b9930(uVar7);
    local_8 = uVar7;
    uVar2 = FUN_001df868(this + 0x38,&local_8,0);
    if (uVar2 == 0xffffffff) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2 << (ulong)(uVar2 & 0x1f);
    }
    FUN_001be5ec(&local_8);
  }
  *(undefined8 **)(lVar9 + 8) = puVar10;
  return uVar2;
}

