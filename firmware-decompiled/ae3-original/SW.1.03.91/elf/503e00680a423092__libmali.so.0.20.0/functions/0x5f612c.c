// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005f612c
// address: 0x5f612c
// body: available
// range: 0x5f612c-0x5f627f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f612c(ulong *param_1)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  ulong *puVar5;
  char *pcVar6;
  ulong uVar7;
  
  puVar5 = (ulong *)(*(ulong *)(*(long *)param_1[1] + 0x18) & 0xfffffffffffffff8);
  if (puVar5 == (ulong *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x5f61b4);
    (*pcVar2)();
  }
  uVar7 = *puVar5;
  if ((((uint)uVar7 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar5 + 0x36) >> 2 & 1) != 0)) {
    while (puVar5 = (ulong *)(uVar7 & 0xfffffffffffffff8),
          (*(ushort *)((long)puVar5 + 0x36) >> 2 & 1) != 0) {
      uVar7 = *puVar5;
    }
  }
  *param_1 = (ulong)puVar5;
  lVar4 = FUN_006b0650(puVar5);
  if (((lVar4 != 0) && (cVar3 = FUN_005f5eb8(lVar4,5,1), cVar3 == '\0')) &&
     (cVar3 = FUN_005f5eb8(lVar4,9,1), cVar3 == '\0')) {
    pcVar6 = *(char **)(lVar4 + 0x28);
    pcVar1 = pcVar6 + (ulong)*(uint *)(lVar4 + 0x30) * 0x20;
    if (pcVar6 == pcVar1) {
LAB_005f6278:
      uVar7 = 0;
    }
    else {
      cVar3 = *pcVar6;
      while (cVar3 != '\x04') {
        pcVar6 = pcVar6 + 0x20;
        if (pcVar1 == pcVar6) goto LAB_005f6278;
        cVar3 = *pcVar6;
      }
      uVar7 = *(ulong *)(pcVar6 + 0x10);
    }
    if ((param_1[3] != uVar7) && (*(ulong **)(*(long *)param_1[1] + 0x20) != (ulong *)*param_1)) {
      puVar5 = (ulong *)(*(ulong *)*param_1 & 0xfffffffffffffff8);
      if ((puVar5 == (ulong *)0x0) || (((uint)*puVar5 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar5 + 0x36) >> 2 & 1) != 0) {
          puVar5 = (ulong *)(*puVar5 & 0xfffffffffffffff8);
        }
      }
      lVar4 = FUN_006b0650(puVar5);
      if (lVar4 != 0) {
        *param_1 = (ulong)puVar5;
        return;
      }
    }
  }
  return;
}

