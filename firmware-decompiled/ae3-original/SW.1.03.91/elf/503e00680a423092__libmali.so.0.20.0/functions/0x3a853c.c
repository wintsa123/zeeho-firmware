// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_003a853c
// address: 0x3a853c
// body: available
// range: 0x3a853c-0x3a853f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003a853c(long param_1,ulong param_2)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  
  if (*(long *)(param_1 + 0x68) == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x68) + -0x20;
  }
  uVar7 = 0;
  if (param_2 != 0) {
    do {
      if (lVar2 == 0) {
        return;
      }
      lVar8 = *(long *)(lVar2 + 0x48);
      if (*(long *)(lVar2 + 0x20) == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = *(long *)(lVar2 + 0x20) + -0x20;
      }
      lVar5 = *(long *)(lVar2 + 0x10);
      plVar6 = (long *)**(undefined8 **)(lVar5 + 0x68);
      if (*(int *)(lVar2 + 0x18) == 0) {
        FUN_0053b0e0(plVar6 + 0xd,lVar2 + 0x20);
      }
      FUN_0053b0e0(lVar5 + 0x18,lVar2);
      plVar6[0x1004b] = plVar6[0x1004b] - *(long *)(lVar2 + 0x48);
      plVar6[0x10049] = plVar6[0x10049] - *(long *)(lVar2 + 0x48);
      if (4 < *(uint *)(lVar5 + 0x28)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x3a8644);
        (*pcVar1)();
      }
      uVar7 = uVar7 + lVar8;
      (**(code **)((&PTR_PTR_0139be10)[*(uint *)(lVar5 + 0x28)] + 0x38))(*plVar6,lVar2 + 0x30);
      uVar4 = *(undefined8 *)(lVar2 + -8);
      free((undefined8 *)(lVar2 + -8));
      FUN_0053b380(*(undefined8 *)(*plVar6 + 0x88fc8),uVar4);
      lVar2 = lVar3;
    } while (uVar7 < param_2);
  }
  return;
}

