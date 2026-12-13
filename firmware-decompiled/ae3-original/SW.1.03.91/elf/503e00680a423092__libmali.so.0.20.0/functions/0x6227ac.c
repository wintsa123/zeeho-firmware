// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_006227ac
// address: 0x6227ac
// body: available
// range: 0x6227ac-0x622897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006227ac(long param_1)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  pcVar4 = *(code **)(**(long **)(param_1 + 0x148) + 0x28);
  if (pcVar4 == (code *)&LAB_005c41c4) {
    lVar7 = (*(long **)(param_1 + 0x148))[0x34];
  }
  else {
    lVar7 = (*pcVar4)();
  }
  lVar3 = *(long *)(param_1 + 0x98) + 0xb8;
  lVar5 = *(long *)(*(long *)(param_1 + 0x98) + 0xc0);
  if (lVar5 != lVar3) {
    do {
      if (lVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x622820);
        (*pcVar4)();
      }
      if (*(short *)(lVar5 + 0x10) < 0) {
        uVar1 = ~(int)*(short *)(lVar5 + 0x10);
        uVar6 = (ulong)uVar1;
        if (((uint)(*(ulong *)(*(long *)(lVar7 + 8) +
                               (-(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | uVar6 << 6) + 0x10)
                   >> 1) & 7) == 1) {
          cVar2 = FUN_006ce230(uVar6,*(undefined8 *)(param_1 + 0x148));
          if (cVar2 == '\0') {
            lVar3 = FUN_006ce218(uVar6);
            if ((*(ushort *)(lVar3 + 0x12) != 0xffff) && ((*(byte *)(lVar3 + 0x14) & 7) == 0)) {
              *(ushort *)(lVar5 + 0x10) = ~*(ushort *)(lVar3 + 0x12);
            }
          }
          lVar3 = *(long *)(param_1 + 0x98) + 0xb8;
        }
      }
      lVar5 = *(long *)(lVar5 + 8);
    } while (lVar5 != lVar3);
  }
  return;
}

