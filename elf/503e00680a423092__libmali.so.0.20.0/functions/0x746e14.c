// 功能：功能未能确认；检查条件 param_3 != 0x80。
// rea decompile_all
// name: FUN_00746e14
// address: 0x746e14
// body: available
// range: 0x746e14-0x746fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x746f7c to 0xf072e4 thunk_FUN_00f06fbc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00746e14(long param_1,long *param_2,uint param_3)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar11 = *param_2;
  plVar5 = *(long **)(lVar11 + 8);
  if ((char)plVar5[2] == '8') {
    lVar12 = *(long *)plVar5[-6];
  }
  else {
    lVar12 = *plVar5;
  }
  if (*(char *)(lVar12 + 8) == '\x10') {
    lVar12 = **(long **)(lVar12 + 0x10);
  }
  lVar1 = lVar11 + (ulong)*(uint *)(param_2 + 1) * 0x18;
  if (lVar11 != lVar1) {
    bVar2 = true;
    lVar6 = lVar11;
    do {
      if (bVar2) {
        plVar9 = *(long **)(lVar6 + 8);
        if ((char)plVar9[2] == '8') {
          lVar10 = *(long *)plVar9[-6];
        }
        else {
          lVar10 = *plVar9;
        }
        if (*(char *)(lVar10 + 8) == '\x10') {
          lVar10 = **(long **)(lVar10 + 0x10);
        }
        bVar2 = lVar12 == lVar10;
      }
      lVar6 = lVar6 + 0x18;
    } while (lVar1 != lVar6);
    uVar4 = 0x80;
    puVar7 = *(undefined8 **)(lVar11 + 8);
    puVar8 = puVar7;
    if ((char)plVar5[2] == '8') goto LAB_00746ef8;
    do {
      uVar3 = FUN_00f04d88(*puVar7);
      lVar6 = lVar11;
      if (uVar3 < uVar4) {
        uVar4 = uVar3;
      }
      while( true ) {
        lVar11 = lVar6 + 0x18;
        if (lVar11 == lVar1) {
          if (param_3 != uVar4) goto LAB_00746f2c;
          param_3 = uVar4;
          goto LAB_00746f4c;
        }
        puVar7 = *(undefined8 **)(lVar6 + 0x20);
        puVar8 = puVar7;
        if (*(char *)(*(long *)(lVar6 + 0x20) + 0x10) != '8') break;
LAB_00746ef8:
        puVar7 = (undefined8 *)0x0;
        if (puVar8 == (undefined8 *)0x0) break;
        uVar3 = FUN_00f04d88(*(undefined8 *)puVar8[-6]);
        lVar6 = lVar11;
        if (uVar3 < uVar4) {
          uVar4 = uVar3;
        }
      }
    } while( true );
  }
  bVar2 = true;
  uVar4 = 0x80;
  if (param_3 != 0x80) {
LAB_00746f2c:
    do {
      uVar3 = uVar4 - param_3;
      if ((int)uVar4 <= (int)param_3) {
        param_3 = param_3 - uVar4;
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    } while (uVar4 != param_3);
LAB_00746f4c:
    if (!bVar2) goto LAB_00746f64;
  }
  uVar4 = FUN_00f04d88(lVar12);
  if (uVar4 == param_3) {
    return lVar12;
  }
LAB_00746f64:
  lVar11 = thunk_FUN_00f06fbc(*(undefined8 *)(param_1 + 0x38),param_3);
  return lVar11;
}

