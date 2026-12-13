// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00431400
// address: 0x431400
// body: available
// range: 0x431400-0x43160f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00431400(undefined8 param_1,undefined8 param_2,char param_3,long param_4,long param_5,
                 undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  uVar5 = 0x38;
  uVar1 = FUN_0050b4a0(*(undefined4 *)(param_4 + 0x44));
  uVar2 = FUN_004c1c80(param_1,2,2,uVar1);
  uVar1 = FUN_004c1c80(param_1,2,3,uVar1);
  uVar3 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
  if (uVar3 < 4) {
    uVar3 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
    if (uVar3 < 3) {
      uVar5 = 0x3c;
      if (param_3 == '\0') {
        uVar5 = 0x3f;
      }
      goto LAB_00431484;
    }
  }
  else {
LAB_00431484:
    uVar4 = FUN_0050b3c0(*(undefined4 *)(param_4 + 0x44),3);
    param_4 = FUN_004d1660(param_1,*(undefined8 *)(param_4 + 0x50),uVar5,uVar4,param_4);
    if (param_4 == 0) {
      return 0;
    }
  }
  uVar5 = 0x38;
  uVar3 = FUN_0050b460(*(undefined4 *)(param_5 + 0x44));
  if (uVar3 < 4) {
    uVar3 = FUN_0050b460(*(undefined4 *)(param_5 + 0x44));
    if (2 < uVar3) goto LAB_004314f0;
    uVar5 = 0x3c;
    if (param_3 == '\0') {
      uVar5 = 0x3f;
    }
  }
  uVar4 = FUN_0050b3c0(*(undefined4 *)(param_5 + 0x44),3);
  param_5 = FUN_004d1660(param_1,*(undefined8 *)(param_5 + 0x50),uVar5,uVar4,param_5);
  if (param_5 == 0) {
    return 0;
  }
LAB_004314f0:
  lVar6 = FUN_004c0c80(param_1,param_2,0xc,uVar1,param_4,param_5);
  if ((((lVar6 == 0) || (lVar7 = FUN_004d1660(param_1,param_2,0x39,uVar2,lVar6), lVar7 == 0)) ||
      (lVar8 = FUN_004d1660(param_1,param_2,0x38,uVar2,lVar6), lVar8 == 0)) ||
     ((lVar7 = FUN_00430c40(param_1,param_3,lVar7,param_6), lVar7 == 0 ||
      (lVar7 = FUN_00430c40(param_1,param_3,lVar8,param_7), lVar7 == 0)))) {
    return 0;
  }
  return lVar6;
}

