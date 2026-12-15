// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00ed5fa0
// address: 0xed5fa0
// body: available
// range: 0xed5fa0-0xed612f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ed5fa0(undefined4 param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  switch(param_1) {
  case 0:
    auVar6._8_8_ = 5;
    auVar6._0_8_ = "false";
    return auVar6;
  case 1:
    auVar22._8_8_ = 3;
    auVar22._0_8_ = &DAT_012f8f10;
    return auVar22;
  case 2:
    auVar21._8_8_ = 3;
    auVar21._0_8_ = &DAT_012f8f18;
    return auVar21;
  case 3:
    auVar20._8_8_ = 3;
    auVar20._0_8_ = &DAT_012f8f20;
    return auVar20;
  case 4:
    auVar19._8_8_ = 3;
    auVar19._0_8_ = &DAT_012f8f28;
    return auVar19;
  case 5:
    auVar14._8_8_ = 3;
    auVar14._0_8_ = &DAT_012f8f30;
    return auVar14;
  case 6:
    auVar13._8_8_ = 3;
    auVar13._0_8_ = "one";
    return auVar13;
  case 7:
    auVar12._8_8_ = 3;
    auVar12._0_8_ = "ord";
    return auVar12;
  case 8:
    auVar11._8_8_ = 3;
    auVar11._0_8_ = &DAT_012f8f38;
    return auVar11;
  case 9:
    auVar10._8_8_ = 3;
    auVar10._0_8_ = &DAT_012f8f40;
    return auVar10;
  case 10:
  case 0x22:
    auVar3._8_8_ = 3;
    auVar3._0_8_ = &DAT_012f8f48;
    return auVar3;
  case 0xb:
  case 0x23:
    auVar4._8_8_ = 3;
    auVar4._0_8_ = &DAT_012f8f50;
    return auVar4;
  case 0xc:
  case 0x24:
    auVar5._8_8_ = 3;
    auVar5._0_8_ = "ult";
    return auVar5;
  case 0xd:
  case 0x25:
    auVar2._8_8_ = 3;
    auVar2._0_8_ = &DAT_012f8f58;
    return auVar2;
  case 0xe:
    auVar17._8_8_ = 3;
    auVar17._0_8_ = &DAT_012f8f60;
    return auVar17;
  case 0xf:
    auVar16._8_8_ = 4;
    auVar16._0_8_ = &LAB_011b4e30;
    return auVar16;
  default:
    auVar1._8_8_ = 7;
    auVar1._0_8_ = "unknown";
    return auVar1;
  case 0x20:
    auVar15._8_8_ = 2;
    auVar15._0_8_ = &LAB_011ced90;
    return auVar15;
  case 0x21:
    auVar23._8_8_ = 2;
    auVar23._0_8_ = &LAB_012ce4e0;
    return auVar23;
  case 0x26:
    auVar18._8_8_ = 3;
    auVar18._0_8_ = &DAT_012f8f68;
    return auVar18;
  case 0x27:
    auVar7._8_8_ = 3;
    auVar7._0_8_ = &DAT_012f8f70;
    return auVar7;
  case 0x28:
    auVar8._8_8_ = 3;
    auVar8._0_8_ = &DAT_012f8f78;
    return auVar8;
  case 0x29:
    auVar9._8_8_ = 3;
    auVar9._0_8_ = &DAT_012f8f80;
    return auVar9;
  }
}

