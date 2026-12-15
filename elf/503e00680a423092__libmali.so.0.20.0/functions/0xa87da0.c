// 功能：功能未能确认；函数体调用了 FUN_00a5a2a0。
// rea decompile_all
// name: FUN_00a87da0
// address: 0xa87da0
// body: available
// range: 0xa87da0-0xa87ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a87da0(long param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  
  lVar6 = *(long *)(param_1 + 8);
  if (**(short **)(lVar6 + 0x18) == 0xf) {
    if (param_2 == '\0') {
      lVar5 = *(long *)(lVar6 + 0x28);
      if (0 < *(int *)(lVar5 + 4)) {
        return 1;
      }
      iVar2 = *(int *)(param_1 + 0xe8);
      lVar4 = 0x20;
    }
    else {
      lVar5 = *(long *)(lVar6 + 0x28);
      if (0 < *(int *)(lVar5 + 0x24)) {
        return 1;
      }
      iVar2 = *(int *)(param_1 + 0xec);
      lVar4 = 0;
    }
    if (0 < *(int *)(lVar5 + lVar4 + 4)) {
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      return 1;
    }
  }
  if (((uint)*(undefined8 *)(*(short **)(lVar6 + 0x18) + 4) >> 0xb & 1) == 0) {
    return 0;
  }
  pcVar7 = *(char **)(lVar6 + 0x28);
  uVar3 = FUN_00a5a2a0(lVar6);
  pcVar1 = pcVar7 + (uVar3 & 0xffffffff) * 0x20;
  if (pcVar7 != pcVar1) {
    do {
      while (*pcVar7 != '\0') {
        pcVar7 = pcVar7 + 0x20;
        if (pcVar1 == pcVar7) goto LAB_00a87e2c;
      }
      if (*(int *)(pcVar7 + 4) < 1) {
        return 0;
      }
      pcVar7 = pcVar7 + 0x20;
    } while (pcVar1 != pcVar7);
  }
LAB_00a87e2c:
  if (param_2 == '\0') {
    return 1;
  }
  return 0xffffffff;
}

