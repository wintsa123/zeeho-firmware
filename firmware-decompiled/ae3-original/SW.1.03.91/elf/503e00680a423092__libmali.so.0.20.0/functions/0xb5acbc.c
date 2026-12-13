// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b5acbc
// address: 0xb5acbc
// body: available
// range: 0xb5acbc-0xb5ad83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b5acbc(long param_1,long param_2)

{
  code *pcVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013e9774,1);
  if (plVar3 == (long *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013e9774);
  }
  lVar5 = *(long *)(param_2 + 0x20);
  do {
    if (param_2 + 0x18 == lVar5) {
      return 0;
    }
    if (lVar5 == 0) {
      cVar2 = FUN_00ec8d54(0);
      if (cVar2 == '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xb5ad7c);
        (*pcVar1)();
      }
    }
    else {
      cVar2 = FUN_00ec8d54(lVar5 + -0x38);
      if ((cVar2 == '\0') && ((*(ushort *)(lVar5 + -0x26) >> 0xe & 1) != 0)) {
        FUN_009dcd7c(uVar4,lVar5 + -0x38);
      }
    }
    lVar5 = *(long *)(lVar5 + 8);
  } while( true );
}

