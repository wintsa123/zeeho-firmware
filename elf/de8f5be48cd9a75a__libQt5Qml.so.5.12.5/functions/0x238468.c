// 功能：功能未能确认；可见对 QV4::Object::virtualDefineOwnProperty、QV4::Object::setArrayLengthUnchecked 的调用。
// rea decompile_all
// name: FUN_00238468
// address: 0x238468
// body: available
// range: 0x238468-0x2386a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00238468(Object *param_1,long param_2,Value *param_3,byte param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  Value *pVVar5;
  ExecutionEngine *this;
  undefined1 auVar6 [12];
  byte local_40 [8];
  long local_38;
  bool local_29;
  Property *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  local_40[0] = param_4;
  local_38 = param_2;
  iVar2 = FUN_00239c28(&local_38);
  if (iVar2 != 0) {
    uVar3 = FUN_00224734(&local_38);
    uVar4 = FUN_0021e234(param_1);
    if ((uVar4 <= uVar3) && ((**(byte **)(*(long *)(**(long **)param_1 + 0x40) + 0x10) & 3) == 0)) {
      return '\0';
    }
    cVar1 = QV4::Object::virtualDefineOwnProperty(param_1,local_38,param_3,local_40[0]);
    if (cVar1 == '\0') {
      return '\0';
    }
    if (uVar3 < uVar4) {
      return cVar1;
    }
    QV4::Object::setArrayLengthUnchecked(param_1,uVar3 + 1);
    return cVar1;
  }
  this = *(ExecutionEngine **)(**(long **)param_1 + 8);
  if (local_38 != *(long *)(*(long *)(*(long *)(this + 0x420) + 0x60) + 0x10)) {
    cVar1 = QV4::Object::virtualDefineOwnProperty(param_1,local_38,param_3,local_40[0]);
    return cVar1;
  }
  uStack_8 = *(undefined8 *)(this + 8);
  local_10 = this;
  FUN_0022de24(&local_28,&local_10);
  auVar6 = FUN_0023a268(**(undefined8 **)param_1,
                        *(undefined8 *)(*(long *)(*(long *)(local_10 + 0x420) + 0x60) + 0x10));
  local_18 = auVar6._8_4_;
  local_20 = auVar6._0_4_;
  local_1c = auVar6._4_4_;
  QV4::Object::getProperty(param_1,(InternalClassEntry *)&local_20,local_28);
  if (local_40[0] != 0) {
    cVar1 = FUN_00239ddc(param_3,local_40,local_28,(undefined1)local_18);
    if (cVar1 == '\0') {
      cVar1 = '\0';
      if ((((local_18 & 3) != 0) && (iVar2 = FUN_00239c10(local_40), iVar2 != 1)) &&
         ((local_40[0] & 0xc) == 0)) {
        if (iVar2 == 0) {
          uVar3 = QV4::Value::asArrayLength(param_3,&local_29);
          if (local_29 == false) {
            pVVar5 = *(Value **)(local_10 + 8);
            *(Value **)(local_10 + 8) = pVVar5 + 8;
            *(undefined8 *)pVVar5 = *(undefined8 *)param_3;
            QV4::ExecutionEngine::throwRangeError(this,pVVar5);
            cVar1 = '\0';
            goto LAB_002385a8;
          }
          cVar1 = QV4::Object::setArrayLength(param_1,uVar3);
        }
        else {
          cVar1 = '\x01';
        }
        if (((local_40[0] >> 5 & 1) != 0) && ((local_40[0] & 3) == 0)) {
          uVar3 = local_18 & 0xfd | 0x20;
          local_18 = CONCAT31(local_18._1_3_,(char)uVar3);
          FUN_0021a8f0(param_1,*(undefined8 *)(*(long *)(*(long *)(this + 0x420) + 0x60) + 0x10),
                       uVar3,0);
        }
      }
      goto LAB_002385a8;
    }
  }
  cVar1 = '\x01';
LAB_002385a8:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return cVar1;
}

