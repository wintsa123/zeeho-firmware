// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e7f0b0
// address: 0xe7f0b0
// body: available
// range: 0xe7f0b0-0xe7f1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7f0b0(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  byte bVar2;
  code *pcVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  lVar1 = param_1 + -0x48;
  if (lVar1 == 0) {
    lVar5 = 0;
    if (param_2 != 0x48) goto LAB_00e7f0dc;
LAB_00e7f174:
    if (param_3 != param_4) {
      if (param_3 == 0) goto LAB_00e7f1a4;
      do {
        lVar5 = param_3 + -0x18;
        while( true ) {
          FUN_00e7e0a0(lVar5 + 0x28,lVar5 + 0x38,lVar1);
          param_3 = *(long *)(param_3 + 8);
          if (param_3 == param_4) {
            return;
          }
          if (param_3 != 0) break;
LAB_00e7f1a4:
          lVar5 = 0;
        }
      } while( true );
    }
  }
  else {
    lVar5 = *(long *)(param_1 + 0x20);
    if (param_2 == 0x48) {
      lVar6 = 0;
      if (lVar5 == 0) goto LAB_00e7f174;
    }
    else {
LAB_00e7f0dc:
      lVar6 = *(long *)(param_2 + 0x20);
      if (lVar5 == lVar6) goto LAB_00e7f174;
    }
    for (; param_3 != param_4; param_3 = *(long *)(param_3 + 8)) {
      if (param_3 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xe7f168);
        (*pcVar3)();
      }
      bVar2 = *(byte *)(param_3 + -1) >> 5;
      if ((lVar6 != 0) && ((bVar2 & 1) != 0)) {
        uVar4 = FUN_00f0c32c(param_3 + -0x18);
        thunk_FUN_01005824(lVar6,uVar4);
      }
      FUN_00e7e0a0(param_3 + 0x10,param_3 + 0x20,lVar1);
      if ((lVar5 != 0) && ((bVar2 & 1) != 0)) {
        FUN_00f11d08(lVar5,param_3 + -0x18);
      }
    }
  }
  return;
}

