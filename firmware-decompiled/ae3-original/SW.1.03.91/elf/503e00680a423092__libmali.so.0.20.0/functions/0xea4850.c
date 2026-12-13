// 功能：功能未能确认；可见返回表达式 pcVar3 == pcVar1。
// rea decompile_all
// name: FUN_00ea4850
// address: 0xea4850
// body: available
// range: 0xea4850-0xea493b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ea4850(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  if (param_1[1] != *(long *)(param_2 + 0x18)) {
    return false;
  }
  pcVar3 = *(char **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
  if (*pcVar3 == '\x01') {
    uVar2 = *(ulong *)(pcVar3 + 0x80);
LAB_00ea48ac:
    if ((((uint)uVar2 >> 2 & 1) == 0) && (uVar2 = uVar2 & 0xfffffffffffffff8, uVar2 != 0)) {
      pcVar1 = (char *)*param_1;
      if (*pcVar1 == '\x01') {
        if (*(uint *)(uVar2 + 0x20) < 0x41) {
          uVar4 = (ulong)(0x40 - *(uint *)(uVar2 + 0x20));
          lVar5 = (*(long *)(uVar2 + 0x18) << (uVar4 & 0x3f)) >> (uVar4 & 0x3f);
        }
        else {
          lVar5 = **(long **)(uVar2 + 0x18);
        }
        lVar6 = *(long *)(pcVar1 + 0x80);
        if (*(uint *)(lVar6 + 0x20) < 0x41) {
          uVar2 = (ulong)(0x40 - *(uint *)(lVar6 + 0x20));
          lVar6 = (*(long *)(lVar6 + 0x18) << (uVar2 & 0x3f)) >> (uVar2 & 0x3f);
        }
        else {
          lVar6 = **(long **)(lVar6 + 0x18);
        }
        if (lVar5 == lVar6) {
          return true;
        }
      }
      goto LAB_00ea4898;
    }
  }
  else if ((byte)(*pcVar3 - 0x18U) < 2) {
    uVar2 = (ulong)pcVar3 | 4;
    goto LAB_00ea48ac;
  }
  pcVar1 = (char *)*param_1;
LAB_00ea4898:
  return pcVar3 == pcVar1;
}

