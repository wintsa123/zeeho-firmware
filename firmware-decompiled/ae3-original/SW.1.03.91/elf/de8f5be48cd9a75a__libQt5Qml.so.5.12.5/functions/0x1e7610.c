// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::Reference::asLValue 的调用。
// rea decompile_all
// name: FUN_001e7610
// address: 0x1e7610
// body: available
// range: 0x1e7610-0x1e78ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e7610(long *param_1,long param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 **ppuVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  long lVar8;
  undefined4 local_c0 [2];
  undefined4 local_b8;
  uint local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  byte local_88;
  undefined1 auStack_80 [40];
  undefined8 *apuStack_58 [3];
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 *apuStack_18 [2];
  byte local_8;
  
  lVar8 = param_1[0xd];
  uVar1 = *(undefined4 *)(lVar8 + 0x1c);
  ppuVar4 = &local_40;
  local_40 = &QArrayData::shared_null;
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined1 *)((long)param_1 + 0x7e);
  *(undefined1 *)((long)param_1 + 0x7e) = 0;
  FUN_001ee2b8(local_c0,param_1,uVar6,ppuVar4);
  FUN_001be5ec(ppuVar4);
  if (*(char *)((long)param_1 + 0x91) != '\0') goto switchD_001e769c_caseD_3;
  switch(local_c0[0]) {
  case 3:
    goto switchD_001e769c_caseD_3;
  case 4:
    if ((local_88 >> 5 & 1) == 0) goto switchD_001e769c_default;
  case 5:
    if (*(char *)(param_1[9] + 0xa7) == '\0') {
      FUN_001ebe54(ppuVar4,param_1,10);
      local_38 = 0x3000000000000;
LAB_001e7724:
      local_8 = local_8 | 2;
LAB_001e778c:
      FUN_001ec2a0(param_1,ppuVar4);
      ppuVar4 = apuStack_18;
    }
    else {
      pcVar7 = *(code **)(*param_1 + 0x6e0);
      local_40 = (undefined8 *)&DAT_00385508;
LAB_001e76c8:
      (*pcVar7)(param_1,param_2 + 0x18,ppuVar4);
    }
    break;
  case 6:
    if (*(char *)(param_1[9] + 0xa7) == '\0') {
      uVar3 = FUN_001ebfe0(local_c0);
      local_40 = (undefined8 *)CONCAT44(local_40._4_4_,uVar3);
      FUN_001d1be4(param_1[0xd],0xda,ppuVar4,0xffffffff);
      FUN_001ebe54(ppuVar4,param_1,1);
      goto LAB_001e778c;
    }
    pcVar7 = *(code **)(*param_1 + 0x6e0);
    local_40 = (undefined8 *)&DAT_00385588;
    goto LAB_001e76c8;
  case 7:
    QV4::Compiler::Codegen::Reference::asLValue();
    FUN_001ec0d4(local_c0,ppuVar4);
    FUN_001be5ec(apuStack_18);
    FUN_001ec8a4(param_1[0xd]);
    FUN_001ebf78(auStack_80,param_1,0xffffffff,0);
    QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
    FUN_001be5ec(apuStack_18);
    lVar5 = FUN_001ebff0(auStack_80);
    local_40 = (undefined8 *)((ulong)local_a8 | lVar5 << 0x20);
    FUN_001d1be4(param_1[0xd],0xd8,ppuVar4,0xffffffff);
    FUN_001ebe54(ppuVar4,param_1,1);
    FUN_001ec2a0(param_1,ppuVar4);
    FUN_001be5ec(apuStack_18);
    ppuVar4 = apuStack_58;
    break;
  case 8:
    QV4::Compiler::Codegen::Reference::asLValue();
    FUN_001ec0d4(local_c0,ppuVar4);
    FUN_001be5ec(apuStack_18);
    local_40 = (undefined8 *)CONCAT44(local_a0,local_b8);
    FUN_001d1be4(param_1[0xd],0xd8,ppuVar4,0xffffffff);
    FUN_001ebe54(ppuVar4,param_1,1);
    FUN_001ec2a0(param_1,ppuVar4);
    ppuVar4 = apuStack_18;
    break;
  default:
switchD_001e769c_default:
    FUN_001ebe54(ppuVar4,param_1,10);
    local_38 = 0x3000000000001;
    goto LAB_001e7724;
  }
  FUN_001be5ec(ppuVar4);
switchD_001e769c_caseD_3:
  FUN_001be5ec(auStack_98);
  *(undefined1 *)((long)param_1 + 0x7e) = uVar2;
  *(undefined4 *)(lVar8 + 0x1c) = uVar1;
  return;
}

