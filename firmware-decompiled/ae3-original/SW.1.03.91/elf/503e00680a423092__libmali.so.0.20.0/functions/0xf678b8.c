// 功能：功能未能确认；可见返回表达式 uVar7 != local_18。
// rea decompile_all
// name: FUN_00f678b8
// address: 0xf678b8
// body: available
// range: 0xf678b8-0xf67ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f678b8(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  ulong local_28;
  ulong local_18;
  
  if (*(char *)(param_2 + 0x38) != '\0') {
    uVar7 = *(ulong *)(param_2 + 0x40);
    uVar2 = FUN_00f66be0();
    if (uVar2 != 0) {
      local_28 = 0;
      uVar1 = *(uint *)(*(long *)(param_2 + 0x18) + 0x18);
      uVar3 = FUN_00f66308(param_1,param_2,param_3);
      dVar14 = 1.79769313486232e+308;
      local_18 = 0;
      do {
        uVar9 = 0;
        dVar13 = 0.0;
        *(ulong *)(param_2 + 0x40) = local_28;
        FUN_00f82aa8(param_3,param_2);
        do {
          plVar6 = *(long **)(param_1 + 0x18);
          plVar5 = plVar6;
          if (plVar6 == *(long **)(param_1 + 0x10)) {
            plVar10 = plVar6 + *(uint *)(param_1 + 0x24);
            if (plVar6 != plVar10) goto LAB_00f679a0;
            plVar8 = plVar6 + *(uint *)(param_1 + 0x24);
          }
          else {
            plVar10 = plVar6 + *(uint *)(param_1 + 0x20);
            if (plVar6 != plVar10) {
LAB_00f679a0:
              lVar4 = *plVar6;
              while ((lVar4 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar10))) {
                lVar4 = *plVar5;
              }
              if (plVar6 == *(long **)(param_1 + 0x10)) {
                plVar8 = plVar6 + *(uint *)(param_1 + 0x24);
                plVar6 = plVar5;
                goto LAB_00f679c4;
              }
            }
            plVar8 = plVar6 + *(uint *)(param_1 + 0x20);
            plVar6 = plVar5;
          }
LAB_00f679c4:
          dVar12 = 0.0;
LAB_00f67a08:
          if (plVar6 != plVar8) {
            dVar11 = (double)FUN_00f674f4(*plVar6,uVar3,uVar9,param_3);
            dVar12 = dVar12 + dVar11;
            do {
              plVar6 = plVar6 + 1;
              if (plVar10 == plVar6) break;
            } while (*plVar6 + 2U < 2);
            goto LAB_00f67a08;
          }
          uVar9 = uVar9 + uVar1;
          if (dVar13 < dVar12) {
            dVar13 = dVar12;
          }
        } while (uVar9 < uVar2);
        if (dVar13 < dVar14) {
          local_18 = local_28;
          dVar14 = dVar13;
        }
        if ((dVar14 == 0.0) || (local_28 = local_28 + 1, uVar2 - 1 < local_28)) {
          *(ulong *)(param_2 + 0x40) = local_18;
          FUN_00f82aa8(param_3,param_2);
          return uVar7 != local_18;
        }
      } while( true );
    }
  }
  return false;
}

