// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d70194
// address: 0xd70194
// body: available
// range: 0xd70194-0xd70253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d70194(undefined8 *param_1)

{
  size_t __n;
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  plVar6 = (long *)*param_1;
  do {
    lVar4 = *plVar6;
    lVar5 = *(long *)param_1[-1];
    if ((lVar4 == 0) || (lVar5 == 0)) {
      if (lVar5 == 0) goto LAB_00d70228;
    }
    else {
      auVar7 = FUN_00f0c9c8(lVar4);
      uVar2 = auVar7._8_8_;
      auVar8 = FUN_00f0c9c8(lVar5);
      uVar3 = auVar8._8_8_;
      __n = uVar3;
      if (uVar2 < uVar3) {
        __n = uVar2;
      }
      if ((__n == 0) || (uVar1 = memcmp(auVar7._0_8_,auVar8._0_8_,__n), uVar1 == 0)) {
        uVar1 = (uint)(uVar2 < uVar3);
        if (uVar2 == uVar3) {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = uVar1 >> 0x1f;
      }
      if (uVar1 == 0) {
LAB_00d70228:
        *param_1 = plVar6;
        return;
      }
    }
    *param_1 = param_1[-1];
    param_1 = param_1 + -1;
  } while( true );
}

