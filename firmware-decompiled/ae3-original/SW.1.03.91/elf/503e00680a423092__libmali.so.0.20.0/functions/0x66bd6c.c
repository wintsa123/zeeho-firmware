// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0066bd6c
// address: 0x66bd6c
// body: available
// range: 0x66bd6c-0x66beab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0066bd6c(undefined8 param_1,long param_2)

{
  bool bVar1;
  code *pcVar2;
  uint uVar3;
  ulong *puVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  
  bVar1 = false;
  uVar7 = 0;
  plVar6 = *(long **)(param_2 + 0x140);
  while( true ) {
    if ((long *)(param_2 + 0x140) == plVar6) {
      return 1;
    }
    puVar4 = (ulong *)(plVar6[3] & 0xfffffffffffffff8);
    if (puVar4 == (ulong *)0x0) break;
    uVar5 = *puVar4;
    if ((((uint)uVar5 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0)) {
      while (puVar4 = (ulong *)(uVar5 & 0xfffffffffffffff8),
            (*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0) {
        uVar5 = *puVar4;
      }
    }
    if ((ulong *)(plVar6 + 3) != puVar4) {
      uVar7 = uVar7 + 1;
      if ((0x20 < uVar7) || (*(short *)puVar4[3] == 0x172)) {
        return 0;
      }
      while( true ) {
        uVar3 = FUN_006d1cd8(puVar4);
        if ((uVar3 & 0x1f) == 2) {
          if (bVar1) {
            return 0;
          }
          bVar1 = true;
        }
        puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
        if (puVar4 == (ulong *)0x0) goto LAB_0066be84;
        uVar5 = *puVar4;
        if ((((uint)uVar5 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0)) {
          while (puVar4 = (ulong *)(uVar5 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0) {
            uVar5 = *puVar4;
          }
        }
        if ((ulong *)(plVar6 + 3) == puVar4) break;
        uVar7 = uVar7 + 1;
        if (uVar7 == 0x21) {
          return 0;
        }
        if (*(short *)puVar4[3] == 0x172) {
          return 0;
        }
      }
    }
    plVar6 = (long *)*plVar6;
  }
LAB_0066be84:
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1000,0x66be8c);
  (*pcVar2)();
}

