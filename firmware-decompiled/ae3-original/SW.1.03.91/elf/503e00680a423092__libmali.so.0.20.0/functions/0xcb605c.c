// 功能：功能未能确认；函数体调用了 FUN_00ecf01c。
// rea decompile_all
// name: FUN_00cb605c
// address: 0xcb605c
// body: available
// range: 0xcb605c-0xcb625f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00cb605c(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  iVar6 = (int)param_2;
  iVar7 = (int)param_4 - iVar6;
  iVar9 = iVar7 >> 2;
  uVar8 = param_2 & 0xffffffff;
  if (iVar9 < 1) {
    uVar8 = param_2 & 0xffffffff;
  }
  else {
    uVar1 = iVar6 + 3;
    uVar2 = iVar6 + 2;
    uVar3 = iVar6 + 1;
    do {
      lVar5 = FUN_00ecf01c(param_1,uVar8);
      if (*param_5 == lVar5) {
        uVar8 = param_2 & 0xffffffff00000000 | uVar8;
        goto LAB_00cb612c;
      }
      lVar5 = FUN_00ecf01c(param_1,(ulong)uVar3);
      uVar4 = (int)uVar8 + 4;
      uVar8 = (ulong)uVar4;
      if (*param_5 == lVar5) {
        auVar11._8_8_ = param_2 & 0xffffffff00000000 | (ulong)uVar3;
        auVar11._0_8_ = param_1;
        return auVar11;
      }
      lVar5 = FUN_00ecf01c(param_1,(ulong)uVar2);
      uVar3 = uVar3 + 4;
      if (*param_5 == lVar5) {
        auVar12._8_8_ = param_2 & 0xffffffff00000000 | (ulong)uVar2;
        auVar12._0_8_ = param_1;
        return auVar12;
      }
      lVar5 = FUN_00ecf01c(param_1,(ulong)uVar1);
      uVar2 = uVar2 + 4;
      if (*param_5 == lVar5) {
        auVar13._8_8_ = param_2 & 0xffffffff00000000 | (ulong)uVar1;
        auVar13._0_8_ = param_1;
        return auVar13;
      }
      iVar9 = iVar9 + -1;
      uVar1 = uVar1 + 4;
    } while (iVar9 != 0);
    iVar7 = (int)param_4 - uVar4;
  }
  if (iVar7 == 2) {
LAB_00cb6214:
    lVar5 = FUN_00ecf01c(param_1,uVar8);
    if (*param_5 == lVar5) goto LAB_00cb6248;
    uVar8 = (ulong)((int)uVar8 + 1);
  }
  else {
    if (iVar7 == 3) {
      lVar5 = FUN_00ecf01c(param_1,uVar8);
      if (*param_5 == lVar5) goto LAB_00cb6248;
      uVar8 = (ulong)((int)uVar8 + 1);
      goto LAB_00cb6214;
    }
    if (iVar7 != 1) goto LAB_00cb61d4;
  }
  lVar5 = FUN_00ecf01c(param_1,uVar8);
  if (*param_5 != lVar5) {
LAB_00cb61d4:
    auVar14._8_8_ = param_4;
    auVar14._0_8_ = param_3;
    return auVar14;
  }
LAB_00cb6248:
  uVar8 = param_2 & 0xffffffff00000000 | uVar8;
LAB_00cb612c:
  auVar10._8_8_ = uVar8;
  auVar10._0_8_ = param_1;
  return auVar10;
}

