// 功能：功能未能确认；可见对 open、ioctl 的调用。
// rea decompile_all
// name: FUN_00539320
// address: 0x539320
// body: available
// range: 0x539320-0x5393ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00539320(long param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;
  int local_24;
  ulong local_20 [2];
  undefined4 local_10;
  undefined4 local_c;
  
  __fd = open("/dev/ion",2);
  if (-1 < __fd) {
    local_20[0] = param_1 << 0xc;
    local_c = 0;
    local_20[1] = 0x1000;
    local_10 = 0x40;
    iVar1 = ioctl(__fd,0xc0204900,local_20);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      printf("Mali:Failed to ion_alloc from ion_client:%d via SECURE heap for %lu Bytes buffer, errno = %d\n"
             ,__fd,local_20[0],*piVar2);
      __fd = -1;
    }
    else {
      iVar1 = ioctl(__fd,0xffffffffc0084904);
      ioctl(__fd,0xc0044901);
      if (iVar1 < 0) {
        local_24 = -1;
      }
      close(__fd);
      __fd = local_24;
    }
  }
  return __fd;
}

