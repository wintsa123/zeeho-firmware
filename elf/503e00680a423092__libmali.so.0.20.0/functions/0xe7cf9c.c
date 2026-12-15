// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e7cf9c
// address: 0xe7cf9c
// body: available
// range: 0xe7cf9c-0xe7d0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7cf9c(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  byte bVar2;
  code *pcVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar1 = param_1 + -0x28;
  if ((lVar1 == 0) || (*(long *)(param_1 + 0x10) == 0)) {
    if (param_2 != 0x28) {
      lVar4 = *(long *)(param_2 + 0x10);
      lVar7 = 0;
      if (lVar4 != 0) goto LAB_00e7cfd8;
    }
LAB_00e7d06c:
    if (param_3 != param_4) {
      if (param_3 == 0) goto LAB_00e7d094;
      do {
        lVar4 = param_3 + -0x18;
        while( true ) {
          FUN_00ecdb58(lVar4,lVar1);
          param_3 = *(long *)(param_3 + 8);
          if (param_3 == param_4) {
            return;
          }
          if (param_3 != 0) break;
LAB_00e7d094:
          lVar4 = 0;
        }
      } while( true );
    }
  }
  else {
    lVar7 = *(long *)(*(long *)(param_1 + 0x10) + 0x68);
    if ((param_2 == 0x28) || (lVar4 = *(long *)(param_2 + 0x10), lVar4 == 0)) {
      lVar4 = 0;
      if (lVar7 == 0) goto LAB_00e7d06c;
    }
    else {
LAB_00e7cfd8:
      lVar4 = *(long *)(lVar4 + 0x68);
      if (lVar7 == lVar4) goto LAB_00e7d06c;
    }
    for (; param_3 != param_4; param_3 = *(long *)(param_3 + 8)) {
      if (param_3 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xe7d060);
        (*pcVar3)();
      }
      lVar6 = param_3 + -0x18;
      bVar2 = *(byte *)(param_3 + -1) >> 5;
      if ((lVar4 != 0) && ((bVar2 & 1) != 0)) {
        uVar5 = FUN_00f0c32c(lVar6);
        thunk_FUN_01005824(lVar4,uVar5);
      }
      FUN_00ecdb58(lVar6,lVar1);
      if ((lVar7 != 0) && ((bVar2 & 1) != 0)) {
        FUN_00f11d08(lVar7,lVar6);
      }
    }
  }
  return;
}

