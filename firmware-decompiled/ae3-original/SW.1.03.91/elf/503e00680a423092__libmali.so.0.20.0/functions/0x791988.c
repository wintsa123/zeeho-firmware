// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00791988
// address: 0x791988
// body: available
// range: 0x791988-0x791a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00791988(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  for (lVar7 = *(long *)(param_1 + 8); lVar7 != 0; lVar7 = *(long *)(lVar7 + 8)) {
    lVar2 = FUN_00f0b6b8(lVar7);
    if ((byte)(*(char *)(lVar2 + 0x10) - 0x19U) < 10) goto joined_r0x007919cc;
  }
  lVar7 = 0;
joined_r0x007919cc:
  do {
    if (lVar7 == 0) {
      return;
    }
    lVar2 = FUN_00f0b6b8(lVar7);
    uVar8 = *(ulong *)(lVar2 + 0x28);
    uVar5 = param_2[1];
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar8 / uVar5;
    }
    lVar2 = uVar8 - uVar6 * uVar5;
    plVar3 = *(long **)(*param_2 + lVar2 * 8);
    if (plVar3 != (long *)0x0) {
      plVar3 = (long *)*plVar3;
      uVar6 = plVar3[1];
      do {
        if (uVar8 == uVar6) goto LAB_00791a58;
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) break;
        uVar6 = plVar3[1];
        uVar1 = 0;
        if (uVar5 != 0) {
          uVar1 = uVar6 / uVar5;
        }
      } while (lVar2 == uVar6 - uVar1 * uVar5);
    }
    puVar4 = operator_new(0x10);
    *puVar4 = 0;
    puVar4[1] = uVar8;
    FUN_007917d4(param_2,lVar2,uVar8,puVar4);
    FUN_00791988(uVar8,param_2);
LAB_00791a58:
    do {
      lVar7 = *(long *)(lVar7 + 8);
      if (lVar7 == 0) {
        return;
      }
      lVar2 = FUN_00f0b6b8(lVar7);
    } while (9 < (byte)(*(char *)(lVar2 + 0x10) - 0x19U));
  } while( true );
}

