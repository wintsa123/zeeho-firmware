// 功能：功能未能确认；可见对 fd、writev 的调用。
// rea decompile_all
// name: std::__basic_file<char>::xsputn_2
// address: 0x107f724
// body: available
// range: 0x107f724-0x107f7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__basic_file<char>::xsputn_2(char const*, long, char const*, long) */

long __thiscall
std::__basic_file<char>::xsputn_2
          (__basic_file<char> *this,char *param_1,long param_2,char *param_3,long param_4)

{
  long lVar1;
  int __fd;
  ssize_t sVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  iovec local_20;
  char *local_10;
  long local_8;
  
  lVar1 = param_2 + param_4;
  __fd = fd(this);
  lVar5 = lVar1;
  local_10 = param_3;
  local_8 = param_4;
  do {
    while( true ) {
      local_20.iov_base = param_1;
      local_20.iov_len = param_2;
      sVar2 = writev(__fd,&local_20,2);
      if (sVar2 == -1) break;
      lVar5 = lVar5 - sVar2;
      param_1 = param_1 + sVar2;
      if (lVar5 == 0) goto LAB_0107f7b4;
      lVar4 = sVar2 - param_2;
      param_2 = param_2 - sVar2;
      if (-1 < lVar4) {
        lVar4 = FUN_0107f46c(__fd,param_3 + lVar4,param_4 - lVar4);
        return lVar1 - (lVar5 - lVar4);
      }
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
LAB_0107f7b4:
  return lVar1 - lVar5;
}

