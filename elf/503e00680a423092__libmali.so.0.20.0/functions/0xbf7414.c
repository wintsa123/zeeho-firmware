// 功能：功能未能确认；函数体调用了 FUN_009b73f4。
// rea decompile_all
// name: FUN_00bf7414
// address: 0xbf7414
// body: available
// range: 0xbf7414-0xbf762b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00bf7414(long param_1,long param_2,undefined8 param_3,long param_4,long param_5)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  lVar3 = param_4 - param_2;
  lVar8 = lVar3 >> 2;
  if (0 < lVar8) {
    lVar3 = param_2 + 3;
    lVar11 = param_2 + 2;
    uVar9 = (int)(param_2 + 4) * 2;
    uVar10 = (int)lVar3 * 2;
    lVar5 = param_2 + 1;
    uVar6 = (int)lVar11 * 2;
    lVar7 = param_2 + 4;
    do {
      param_2 = lVar7;
      lVar7 = lVar3 + -3;
      uVar2 = (int)lVar5 * 2;
      if ((*(byte *)(param_1 + 0x17) & 0x40) == 0) {
        uVar1 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
        if (param_5 == *(long *)(param_1 + (ulong)uVar2 * 0x18 + uVar1 * -0x18)) goto LAB_00bf7580;
        if (param_5 == *(long *)(param_1 + (ulong)uVar6 * 0x18 + uVar1 * -0x18)) goto LAB_00bf760c;
        if (param_5 == *(long *)(param_1 + (ulong)uVar10 * 0x18 + uVar1 * -0x18)) goto LAB_00bf75cc;
        lVar4 = param_1 + uVar1 * -0x18;
      }
      else {
        lVar4 = *(long *)(param_1 + -8);
        if (param_5 == *(long *)(lVar4 + (ulong)uVar2 * 0x18)) goto LAB_00bf7580;
        if (param_5 == *(long *)(lVar4 + (ulong)uVar6 * 0x18)) {
LAB_00bf760c:
          lVar7 = lVar5;
          goto LAB_00bf7580;
        }
        if (param_5 == *(long *)(lVar4 + (ulong)uVar10 * 0x18)) goto LAB_00bf75cc;
      }
      if (param_5 == *(long *)(lVar4 + (ulong)uVar9 * 0x18)) {
        auVar15._8_8_ = lVar3;
        auVar15._0_8_ = param_1;
        return auVar15;
      }
      lVar8 = lVar8 + -1;
      lVar3 = lVar3 + 4;
      uVar9 = uVar9 + 8;
      lVar11 = lVar11 + 4;
      uVar10 = uVar10 + 8;
      lVar5 = lVar5 + 4;
      uVar6 = uVar6 + 8;
      lVar7 = param_2 + 4;
    } while (lVar8 != 0);
    lVar3 = param_4 - param_2;
  }
  if (lVar3 == 2) {
LAB_00bf7598:
    lVar11 = param_2 + 1;
    lVar8 = FUN_009b73f4(param_1,(int)lVar11 * 2);
    if (lVar8 == param_5) {
      lVar7 = param_2;
LAB_00bf7580:
      auVar13._8_8_ = lVar7;
      auVar13._0_8_ = param_1;
      return auVar13;
    }
  }
  else {
    lVar11 = param_2;
    if (lVar3 == 3) {
      lVar8 = FUN_009b73f4(param_1,(int)(param_2 + 1) * 2);
      param_2 = param_2 + 1;
      if (lVar8 == param_5) goto LAB_00bf75cc;
      goto LAB_00bf7598;
    }
    if (lVar3 != 1) goto LAB_00bf7560;
  }
  lVar8 = FUN_009b73f4(param_1,((int)lVar11 + 1) * 2);
  if (lVar8 == param_5) {
LAB_00bf75cc:
    auVar14._8_8_ = lVar11;
    auVar14._0_8_ = param_1;
    return auVar14;
  }
LAB_00bf7560:
  auVar12._8_8_ = param_4;
  auVar12._0_8_ = param_3;
  return auVar12;
}

