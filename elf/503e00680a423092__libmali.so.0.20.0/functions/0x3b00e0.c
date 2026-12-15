// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_003b00e0
// address: 0x3b00e0
// body: available
// range: 0x3b00e0-0x3b01a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003b00e0(long param_1,undefined4 *param_2,long param_3)

{
  int iVar1;
  ssize_t sVar2;
  ulong uVar3;
  int *piVar4;
  
  *(undefined1 *)(param_1 + 0x46) = 1;
  iVar1 = FUN_003b13a0(param_1 + 0x40);
  sVar2 = read(iVar1,param_2,param_3 * 0x18);
  if ((int)sVar2 < 0) {
    *param_2 = 0x7000;
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    if ((iVar1 == 0x20) || (iVar1 == 9)) {
      return 1;
    }
    if (iVar1 != 0xb) {
      perror("read");
      return 1;
    }
    perror(
          "reading from event semaphore fd, events in queue and semaphore count probably out of sync"
          );
    uVar3 = 1;
  }
  else {
    uVar3 = (ulong)(long)(int)sVar2 / 0x18;
  }
  return uVar3;
}

