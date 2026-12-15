// 功能：功能未能确认；可见对 glFlush、osup_sync_object_wait 的调用。
// rea decompile_all
// name: FUN_00315a00
// address: 0x315a00
// body: available
// range: 0x315a00-0x315b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00315a00(long param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  undefined4 uVar4;
  timespec *__timeout;
  pollfd local_18;
  timespec local_10;
  
  plVar2 = (long *)FUN_00316b80();
  if (((param_3 & 1) != 0) && (*plVar2 != 0)) {
    glFlush();
  }
  if (param_2 == 0xffffffffffffffff) {
    __timeout = (timespec *)0x0;
    osup_sync_object_wait(param_1 + 0x18);
    local_18.fd = FUN_003b02e0(param_1 + 0x10);
  }
  else {
    __timeout = &local_10;
    local_10.tv_sec = param_2 / 1000000000;
    local_10.tv_nsec = param_2 % 1000000000;
    osup_sync_object_wait(param_1 + 0x18);
    local_18.fd = FUN_003b02e0(param_1 + 0x10);
  }
  if (local_18.fd == -1) {
    return 0;
  }
  local_18.events = 1;
  do {
    iVar1 = ppoll(&local_18,1,__timeout,(__sigset_t *)0x0);
    if (0 < iVar1) {
      uVar4 = 0x30f6;
      if ((local_18.revents & 0x28U) != 0) {
        uVar4 = 0;
      }
      goto LAB_00315ad0;
    }
    if (iVar1 == 0) {
      uVar4 = 0x30f5;
      goto LAB_00315ad0;
    }
    if (iVar1 != -1) break;
    piVar3 = __errno_location();
  } while ((*piVar3 == 4) || (*piVar3 == 0xb));
  uVar4 = 0;
LAB_00315ad0:
  if (local_18.fd != -1) {
    close(local_18.fd);
  }
  return uVar4;
}

