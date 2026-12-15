// 功能：功能未能确认；可见对 strnlen、strncpy 的调用。
// rea decompile_all
// name: FUN_0031ba5c
// address: 0x31ba5c
// body: available
// range: 0x31ba5c-0x31ba5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0031ba5c(long param_1)

{
  uint uVar1;
  char *__string;
  size_t sVar2;
  char *__dest;
  code *pcVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  
  if (((*(long *)(param_1 + 0x20) == 0) ||
      (pcVar3 = *(code **)(*(long *)(*(long *)(param_1 + 0x20) + 0x58) + 0x28),
      pcVar3 == (code *)0x0)) || (__string = (char *)(*pcVar3)(), __string == (char *)0x0)) {
    return 0x300c;
  }
  lVar6 = *(long *)(param_1 + 8);
  if (lVar6 != 0) {
    uVar1 = *(uint *)(param_1 + 0x18);
    sVar2 = strnlen(__string,(ulong)(uVar1 + 1));
    uVar4 = (ulong)**(uint **)(param_1 + 0x10);
    if ((ulong)uVar1 < sVar2 + uVar4) {
      return 0x3003;
    }
    __dest = (char *)(lVar6 + uVar4);
    if (**(uint **)(param_1 + 0x10) != 0) {
      __dest = __dest + 1;
      *(undefined1 *)(lVar6 + uVar4) = 0x20;
    }
    strncpy(__dest,__string,sVar2);
  }
  piVar7 = *(int **)(param_1 + 0x10);
  iVar5 = 0;
  if (*piVar7 != 0) {
    *piVar7 = *piVar7 + 1;
    piVar7 = *(int **)(param_1 + 0x10);
    iVar5 = *piVar7;
  }
  sVar2 = strlen(__string);
  *piVar7 = iVar5 + (int)sVar2;
  return 0x3000;
}

