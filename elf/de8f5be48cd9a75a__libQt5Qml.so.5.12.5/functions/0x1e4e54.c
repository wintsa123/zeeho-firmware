// 功能：Codegen：处理 Call。
// rea decompile_all
// name: QV4::Compiler::Codegen::handleCall
// address: 0x1e4e54
// body: available
// range: 0x1e4e54-0x1e5167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::handleCall(QV4::Compiler::Codegen::Reference&,
   QV4::Compiler::Codegen::Arguments, int, int) */

void QV4::Compiler::Codegen::handleCall
               (long param_1,int *param_2,ulong param_3,undefined8 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined4 uVar10;
  ulong uVar11;
  int local_80 [10];
  undefined1 auStack_58 [24];
  undefined8 local_40;
  ulong local_38;
  undefined1 auStack_18 [24];
  
  iVar1 = *param_2;
  uVar11 = param_3 & 0xffffffff;
  uVar9 = param_3 >> 0x20;
  if (iVar1 == 7) {
    uVar2 = param_2[6];
    if (*(char *)(param_1 + 0x79) == '\0') {
      local_40 = (undefined *)CONCAT44(uVar2,param_2[8]);
      uVar7 = 0xa2;
      local_38 = uVar11 | uVar9 << 0x20;
    }
    else {
      uVar5 = JSUnitGenerator::registerGetterLookup((int)*(undefined8 *)(param_1 + 0x60));
      local_40 = (undefined *)((ulong)uVar2 << 0x20 | uVar5 & 0xffffffff);
      uVar7 = 0xa4;
      local_38 = uVar11 | uVar9 << 0x20;
    }
  }
  else if (iVar1 == 8) {
    local_40 = (undefined *)CONCAT44(param_2[8],param_2[2]);
    local_38 = uVar11 | uVar9 << 0x20;
    uVar7 = 0xa6;
  }
  else {
    uVar10 = (undefined4)param_3;
    uVar8 = (undefined4)(param_3 >> 0x20);
    if (iVar1 == 6) {
      local_40 = &DAT_003853d8;
      cVar3 = operator==((QString *)(param_2 + 10),(QString *)&local_40);
      FUN_001be5ec((QString *)&local_40);
      if (cVar3 == '\0') {
        if ((*(char *)(param_1 + 0x79) == '\0') || (-1 < (char)param_2[0xe])) {
          uVar4 = FUN_001ebfe0(param_2);
          uVar7 = 0xa8;
          local_40 = (undefined *)CONCAT44(uVar10,uVar4);
          local_38 = CONCAT44(local_38._4_4_,uVar8);
        }
        else if ((*(byte *)((long)param_2 + 0x39) & 1) == 0) {
          FUN_001ebfe0(param_2);
          uVar4 = JSUnitGenerator::registerGlobalGetterLookup((int)*(undefined8 *)(param_1 + 0x60));
          local_40 = (undefined *)CONCAT44(uVar10,uVar4);
          uVar7 = 0xac;
          local_38 = CONCAT44(local_38._4_4_,uVar8);
        }
        else {
          FUN_001ebfe0(param_2);
          uVar4 = JSUnitGenerator::registerQmlContextPropertyGetterLookup
                            ((int)*(undefined8 *)(param_1 + 0x60));
          local_40 = (undefined *)CONCAT44(uVar10,uVar4);
          uVar7 = 0xae;
          local_38 = CONCAT44(local_38._4_4_,uVar8);
        }
      }
      else {
        uVar7 = 0xaa;
        local_40 = (undefined *)(uVar11 | uVar9 << 0x20);
      }
    }
    else {
      if (iVar1 == 3) {
        Reference::baseObject();
        if (*param_2 != 4) {
          Reference::storeOnStack((int)param_2);
          FUN_001ebf78((QString *)&local_40,param_1,param_5,0);
          FUN_001ec0d4(param_2,(QString *)&local_40);
          FUN_001be5ec(auStack_18);
        }
        if (local_80[0] != 4) {
          Reference::storeOnStack((int)local_80);
          FUN_001ebf78((QString *)&local_40,param_1,param_6,0);
          FUN_001ec0d4(local_80,(QString *)&local_40);
          FUN_001be5ec(auStack_18);
        }
        uVar5 = FUN_001ebff0(param_2);
        lVar6 = FUN_001ebff0(local_80);
        local_40 = (undefined *)(uVar5 & 0xffffffff | lVar6 << 0x20);
        local_38 = uVar11 | uVar9 << 0x20;
        FUN_001d1be4(*(undefined8 *)(param_1 + 0x68),0xa0,(QString *)&local_40,0xffffffff);
        FUN_001be5ec(auStack_58);
        goto LAB_001e510c;
      }
      uVar4 = FUN_001ebff0(param_2);
      uVar7 = 0x9e;
      local_40 = (undefined *)CONCAT44(uVar10,uVar4);
      local_38 = CONCAT44(local_38._4_4_,uVar8);
    }
  }
  FUN_001d1be4(*(undefined8 *)(param_1 + 0x68),uVar7,(QString *)&local_40,0xffffffff);
LAB_001e510c:
  FUN_001ebe54((QString *)&local_40,param_1,1);
  FUN_001ec2a0(param_1,(QString *)&local_40);
  FUN_001be5ec(auStack_18);
  return;
}

