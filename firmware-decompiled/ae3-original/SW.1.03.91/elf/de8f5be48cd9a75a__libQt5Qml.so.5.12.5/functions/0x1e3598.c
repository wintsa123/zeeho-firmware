// 功能：功能未能确认；可见对 JSUnitGenerator::registerSetterLookup、referenceForName 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::Reference::storeAccumulator
// address: 0x1e3598
// body: available
// range: 0x1e3598-0x1e3803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::Reference::storeAccumulator() const */

void __thiscall QV4::Compiler::Codegen::Reference::storeAccumulator(Reference *this)

{
  uint uVar1;
  undefined4 uVar2;
  QString *pQVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [24];
  ulong local_40 [5];
  undefined1 auStack_18 [24];
  
  pQVar3 = *(QString **)(this + 0x30);
  if (((byte)this[0x38] >> 2 & 1) == 0) {
    switch(*(undefined4 *)this) {
    default:
      uVar4 = *(undefined8 *)(pQVar3 + 0x68);
      local_40[0] = CONCAT44(local_40[0]._4_4_,*(undefined4 *)(this + 8));
      uVar6 = 0x42;
      break;
    case 4:
      uVar4 = *(undefined8 *)(pQVar3 + 0x68);
      local_40[0] = CONCAT44(local_40[0]._4_4_,*(undefined4 *)(this + 8));
      uVar6 = 0x18;
      break;
    case 5:
      uVar4 = *(undefined8 *)(pQVar3 + 0x68);
      if (*(int *)(this + 0xc) == 0) {
        local_40[0] = CONCAT44(local_40[0]._4_4_,*(undefined4 *)(this + 8));
        uVar6 = 0x20;
      }
      else {
        local_40[0] = CONCAT44(*(undefined4 *)(this + 8),*(int *)(this + 0xc));
        uVar6 = 0x24;
      }
      break;
    case 6:
      if (*(char *)(*(long *)(pQVar3 + 0x48) + 0xa7) == '\0') {
        uVar2 = FUN_001ebfe0(this);
        uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
        uVar6 = 0x30;
        local_40[0] = CONCAT44(local_40[0]._4_4_,uVar2);
      }
      else {
        uVar2 = FUN_001ebfe0(this);
        uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
        uVar6 = 0x32;
        local_40[0] = CONCAT44(local_40[0]._4_4_,uVar2);
      }
      break;
    case 7:
      uVar1 = *(uint *)(this + 0x18);
      if (pQVar3[0x79] == (QString)0x0) {
        uVar4 = *(undefined8 *)(pQVar3 + 0x68);
        local_40[0] = CONCAT44(uVar1,*(undefined4 *)(this + 0x20));
        uVar6 = 0x3c;
      }
      else {
        uVar5 = JSUnitGenerator::registerSetterLookup((int)*(undefined8 *)(pQVar3 + 0x60));
        local_40[0] = (ulong)uVar1 << 0x20 | uVar5 & 0xffffffff;
        uVar6 = 0x3e;
        uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
      }
      break;
    case 8:
      uVar4 = *(undefined8 *)(pQVar3 + 0x68);
      local_40[0] = CONCAT44(*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 8));
      uVar6 = 0x36;
    }
    FUN_001d1be4(uVar4,uVar6,local_40,0xffffffff);
  }
  else {
    lVar7 = *(long *)(pQVar3 + 0x68);
    uVar2 = *(undefined4 *)(lVar7 + 0x1c);
    local_90 = 0x385350;
    uStack_8c = 0;
    local_40[0] = 0;
    local_40[1] = 0;
    referenceForName(pQVar3,SUB81(&local_90,0),(SourceLocation *)0x0);
    FUN_001be5ec(&local_90);
    storeOnStack();
    FUN_001ec0d4(auStack_80,local_40);
    FUN_001be5ec(auStack_18);
    local_90 = FUN_001ebff0(auStack_80);
    uStack_8c = 0;
    uStack_88 = 0;
    FUN_001ec8cc(*(undefined8 *)(*(long *)(this + 0x30) + 0x68),&local_90);
    local_40[0] = local_40[0] & 0xffffffffffffff00;
    FUN_001d1be4(*(undefined8 *)(*(long *)(this + 0x30) + 0x68),0xbe,local_40,0xffffffff);
    FUN_001be5ec(auStack_58);
    *(undefined4 *)(lVar7 + 0x1c) = uVar2;
  }
  return;
}

