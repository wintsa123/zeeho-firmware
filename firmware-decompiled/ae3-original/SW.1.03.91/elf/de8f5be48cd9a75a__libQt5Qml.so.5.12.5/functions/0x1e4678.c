// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::Reference::storeOnStack、QStringRef::toString 的调用。
// rea decompile_all
// name: switchD_001e3d34::caseD_1
// address: 0x1e4678
// body: available
// range: 0x1e4678-0x1e48ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void switchD_001e3d34::caseD_1(long param_1,long param_2)

{
  undefined1 uVar1;
  uint uVar2;
  QString *pQVar3;
  QString *pQVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  double dVar8;
  undefined8 *local_c8;
  int local_c0 [10];
  undefined1 auStack_98 [24];
  QString aQStack_80 [8];
  ulong local_78;
  QString aQStack_58 [8];
  undefined8 local_50;
  byte local_48;
  undefined8 *local_40;
  undefined4 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  local_40 = &QArrayData::shared_null;
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  uVar1 = *(undefined1 *)(param_1 + 0x7e);
  *(undefined1 *)(param_1 + 0x7e) = 0;
  FUN_001ee2b8(local_c0,param_1,uVar5,&local_40);
  FUN_001be5ec(&local_40);
  if (*(char *)(param_1 + 0x91) != '\0') goto LAB_001e4810;
  if (local_c0[0] == 2) {
    local_c8 = &QArrayData::shared_null;
    FUN_001ee2b8(&local_40,param_1,*(undefined8 *)(param_2 + 0x18),&local_c8);
    QV4::Compiler::Codegen::Reference::storeOnStack();
    FUN_001be5ec(auStack_18);
    FUN_001be5ec(&local_c8);
    FUN_001ebe54(&local_40,local_50,3);
    local_38 = FUN_001ebff0(aQStack_80);
    local_8 = local_8 & 0xe0 | local_8 & 0xf | (local_48 >> 3 & 1) << 4;
    FUN_001ec2a0(param_1,&local_40);
LAB_001e4760:
    FUN_001be5ec(auStack_18);
LAB_001e4764:
    pQVar4 = aQStack_58;
  }
  else {
    QV4::Compiler::Codegen::Reference::storeOnStack();
    FUN_001ec0d4(local_c0,&local_40);
    FUN_001be5ec(auStack_18);
    if (*(char *)(param_1 + 0x91) != '\0') goto LAB_001e4810;
    lVar6 = *(long *)(param_2 + 0x18);
    pQVar3 = aQStack_80;
    if ((lVar6 == 0) || (*(int *)(lVar6 + 8) != 0x48)) {
      local_40 = &QArrayData::shared_null;
      FUN_001ee2b8(pQVar3,param_1,lVar6,&local_40);
      FUN_001be5ec(&local_40);
      if (*(char *)(param_1 + 0x91) == '\0') {
        FUN_001ec8fc(&local_40,local_c0,pQVar3);
        FUN_001ec2a0(param_1,&local_40);
        goto LAB_001e4760;
      }
      goto LAB_001e4764;
    }
    pQVar4 = (QString *)&local_c8;
    QStringRef::toString();
    uVar2 = QV4::String::toArrayIndex(pQVar4);
    if (uVar2 == 0xffffffff) {
      QStringRef::toString();
      FUN_001ec988(&local_40,local_c0,pQVar3);
      FUN_001ec2a0(param_1,&local_40);
      FUN_001be5ec(auStack_18);
    }
    else {
      if (uVar2 < 0x7fffffff) {
        uVar7 = (ulong)uVar2 | 0x3800000000000;
      }
      else {
        dVar8 = (double)uVar2;
        if (NAN(dVar8)) {
          dVar8 = NAN;
        }
        uVar7 = (ulong)dVar8 ^ 0xfffc000000000000;
      }
      FUN_001ebe54(pQVar3,param_1,10);
      local_48 = local_48 | 2;
      local_78 = uVar7;
      FUN_001ec8fc(&local_40,local_c0,pQVar3);
      FUN_001ec2a0(param_1,&local_40);
      FUN_001be5ec(auStack_18);
      pQVar3 = aQStack_58;
    }
    FUN_001be5ec(pQVar3);
  }
  FUN_001be5ec(pQVar4);
LAB_001e4810:
  FUN_001be5ec(auStack_98);
  *(undefined1 *)(param_1 + 0x7e) = uVar1;
  return;
}

