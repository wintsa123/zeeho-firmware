// 功能：Reference：加载 InAccumulator。
// rea decompile_all
// name: QV4::Compiler::Codegen::Reference::loadInAccumulator
// address: 0x1e1104
// body: available
// range: 0x1e1104-0x1e15f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::Reference::loadInAccumulator() const */

void __thiscall QV4::Compiler::Codegen::Reference::loadInAccumulator(Reference *this)

{
  QString *pQVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  double dVar8;
  Reference *local_60;
  undefined8 local_58;
  Reference *local_50;
  Reference *pRStack_48;
  undefined *local_40;
  undefined8 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  local_60 = this;
  local_50 = this;
  pRStack_48 = this;
  switch(*(undefined4 *)this) {
  default:
    if (((byte)this[0x38] >> 4 & 1) != 0) {
      local_40 = (undefined *)CONCAT44(local_40._4_4_,*(undefined4 *)(this + 8));
      FUN_001dc078(*(undefined8 *)(*(long *)(this + 0x30) + 0x68),&local_40);
      FUN_001e0270(&pRStack_48);
    }
    uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
    local_40 = (undefined *)CONCAT44(local_40._4_4_,*(undefined4 *)(this + 8));
    uVar6 = 0x40;
    break;
  case 1:
    goto switchD_001e1144_caseD_1;
  case 4:
    uVar3 = FUN_001ebff0(this);
    local_40 = (undefined *)CONCAT44(local_40._4_4_,uVar3);
    FUN_001dc078(*(undefined8 *)(*(long *)(this + 0x30) + 0x68));
    goto LAB_001e1318;
  case 5:
    uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
    if (*(int *)(this + 0xc) == 0) {
      uVar6 = 0x1e;
      local_40 = (undefined *)CONCAT44(local_40._4_4_,*(undefined4 *)(this + 8));
    }
    else {
      local_40 = (undefined *)CONCAT44(*(undefined4 *)(this + 8),*(int *)(this + 0xc));
      uVar6 = 0x22;
    }
    goto LAB_001e134c;
  case 6:
    if ((char)this[0x38] < '\0') {
      pQVar1 = (QString *)(this + 0x28);
      local_40 = &DAT_00384fc8;
      cVar2 = ::operator==(pQVar1,(QString *)&local_40);
      FUN_001be5ec((QString *)&local_40);
      if (cVar2 != '\0') {
        FUN_001ebe54((QString *)&local_40,*(undefined8 *)(this + 0x30),10);
        local_38 = 0;
        goto LAB_001e13c0;
      }
      local_40 = &DAT_00384ff8;
      cVar2 = ::operator==(pQVar1,(QString *)&local_40);
      FUN_001be5ec((QString *)&local_40);
      if (cVar2 == '\0') {
        local_40 = &DAT_00385028;
        cVar2 = ::operator==(pQVar1,(QString *)&local_40);
        FUN_001be5ec((QString *)&local_40);
        if (cVar2 == '\0') goto LAB_001e1470;
        uVar4 = *(undefined8 *)(this + 0x30);
        qQNaN();
      }
      else {
        uVar4 = *(undefined8 *)(this + 0x30);
        qInf();
      }
      FUN_001ebd14(&local_58);
      FUN_001ebe54((QString *)&local_40,uVar4,10);
      local_38 = local_58;
LAB_001e13c0:
      local_8 = local_8 | 2;
      loadInAccumulator((Reference *)&local_40);
      FUN_001be5ec(auStack_18);
      return;
    }
LAB_001e1470:
    if ((char)this[0x38] < '\0') {
      lVar5 = *(long *)(this + 0x30);
      if (((byte)this[0x39] & 1) == 0) {
        FUN_001ebfe0(this);
        uVar3 = JSUnitGenerator::registerGlobalGetterLookup((int)*(undefined8 *)(lVar5 + 0x60));
        uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
        uVar6 = 0x2c;
        local_40 = (undefined *)CONCAT44(local_40._4_4_,uVar3);
      }
      else {
        FUN_001ebfe0(this);
        uVar3 = JSUnitGenerator::registerQmlContextPropertyGetterLookup
                          ((int)*(undefined8 *)(lVar5 + 0x60));
        uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
        uVar6 = 0x2e;
        local_40 = (undefined *)CONCAT44(local_40._4_4_,uVar3);
      }
    }
    else {
      uVar3 = FUN_001ebfe0(this);
      uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
      uVar6 = 0x2a;
      local_40 = (undefined *)CONCAT44(local_40._4_4_,uVar3);
    }
    break;
  case 7:
    RValue::loadInAccumulator((RValue *)(this + 8));
    if (((byte)this[0x38] >> 3 & 1) != 0) {
      FUN_001e0270(&local_60);
    }
    lVar5 = *(long *)(this + 0x30);
    if (*(char *)(lVar5 + 0x79) == '\0') {
      uVar4 = *(undefined8 *)(lVar5 + 0x68);
      local_40 = (undefined *)CONCAT44(local_40._4_4_,*(undefined4 *)(this + 0x20));
      uVar6 = 0x38;
    }
    else {
      uVar3 = JSUnitGenerator::registerGetterLookup((int)*(undefined8 *)(lVar5 + 0x60));
      uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
      uVar6 = 0x3a;
      local_40 = (undefined *)CONCAT44(local_40._4_4_,uVar3);
    }
    break;
  case 8:
    if (((byte)this[0x38] >> 3 & 1) != 0) {
      local_40 = (undefined *)CONCAT44(local_40._4_4_,*(undefined4 *)(this + 8));
      FUN_001dc078(*(undefined8 *)(*(long *)(this + 0x30) + 0x68),&local_40);
      FUN_001e0270(&pRStack_48);
    }
    RValue::loadInAccumulator((RValue *)(this + 0x10));
    if (((byte)this[0x38] >> 4 & 1) != 0) {
      FUN_001e0270(&local_60);
    }
    uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
    local_40 = (undefined *)CONCAT44(local_40._4_4_,*(undefined4 *)(this + 8));
    uVar6 = 0x34;
    break;
  case 9:
    uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
    local_40 = (undefined *)CONCAT44(local_40._4_4_,*(undefined4 *)(this + 8));
    uVar6 = 0x1c;
LAB_001e134c:
    FUN_001d1be4(uVar4,uVar6,&local_40,0xffffffff);
LAB_001e1318:
    if (((byte)this[0x38] >> 3 & 1) == 0) {
      return;
    }
    FUN_001e0270(&local_60);
    return;
  case 10:
    puVar7 = *(undefined **)(this + 8);
    if (puVar7 == (undefined *)0x2800000000000) {
      uVar6 = 0xc;
      uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
      local_40 = (undefined *)((ulong)local_40._1_7_ << 8);
    }
    else if (puVar7 == (undefined *)0x3000000000001) {
      uVar6 = 8;
      uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
      local_40 = (undefined *)((ulong)local_40._1_7_ << 8);
    }
    else if (puVar7 == (undefined *)0x3000000000000) {
      uVar6 = 10;
      uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
      local_40 = (undefined *)((ulong)local_40._1_7_ << 8);
    }
    else if (puVar7 == (undefined *)0x0) {
      uVar6 = 0xe;
      uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
      local_40 = (undefined *)((ulong)local_40._1_7_ << 8);
    }
    else {
      if (6 < (ulong)puVar7 >> 0x2f) {
        if ((ulong)puVar7 >> 0x20 == 0x38000) {
          dVar8 = (double)(int)puVar7;
        }
        else {
          dVar8 = (double)((ulong)puVar7 ^ 0xfffc000000000000);
        }
        if (((double)(int)dVar8 == dVar8) && ((dVar8 != 0.0 || (-1 < (long)dVar8)))) {
          if ((int)dVar8 == 0) {
            uVar6 = 6;
            uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
            local_40 = (undefined *)((ulong)local_40._1_7_ << 8);
          }
          else {
            local_40 = puVar7;
            uVar3 = FUN_001ebd34(&local_40);
            uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
            uVar6 = 0x10;
            local_40 = (undefined *)CONCAT44(local_40._4_4_,uVar3);
          }
          break;
        }
      }
      uVar3 = JSUnitGenerator::registerConstant
                        (*(JSUnitGenerator **)(*(long *)(this + 0x30) + 0x60),(ulonglong)puVar7);
      uVar4 = *(undefined8 *)(*(long *)(this + 0x30) + 0x68);
      uVar6 = 4;
      local_40 = (undefined *)CONCAT44(local_40._4_4_,uVar3);
    }
  }
  FUN_001d1be4(uVar4,uVar6,&local_40,0xffffffff);
switchD_001e1144_caseD_1:
  return;
}

