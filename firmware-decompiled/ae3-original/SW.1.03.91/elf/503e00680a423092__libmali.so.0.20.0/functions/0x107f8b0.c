// 功能：功能未能确认；可见对 fd、ioctl 的调用。
// rea decompile_all
// name: std::__basic_file<char>::showmanyc
// address: 0x107f8b0
// body: available
// range: 0x107f8b0-0x107f97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__basic_file<char>::showmanyc() */

long __thiscall std::__basic_file<char>::showmanyc(__basic_file<char> *this)

{
  int iVar1;
  __off64_t _Var2;
  int local_8c;
  pollfd local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  local_8c = 0;
  iVar1 = fd(this);
  iVar1 = ioctl(iVar1,0x541b,&local_8c);
  if ((iVar1 == 0) && (-1 < local_8c)) {
    return (long)local_8c;
  }
  local_88.fd = fd(this);
  local_88.events = 1;
  iVar1 = poll(&local_88,1,0);
  if (0 < iVar1) {
    iVar1 = fd(this);
    iVar1 = __fxstat64(0,iVar1,(stat64 *)auStack_80);
    if ((iVar1 == 0) && ((local_70 & 0xf000) == 0x8000)) {
      iVar1 = fd(this);
      _Var2 = lseek64(iVar1,0,1);
      return local_50 - _Var2;
    }
  }
  return 0;
}

