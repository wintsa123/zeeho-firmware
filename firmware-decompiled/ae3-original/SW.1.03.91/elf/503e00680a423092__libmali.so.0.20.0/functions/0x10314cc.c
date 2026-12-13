// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: std::streambuf::xsputn
// address: 0x10314cc
// body: available
// range: 0x10314cc-0x103159b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::streambuf::xsputn(char const*, long) */

long __thiscall std::streambuf::xsputn(streambuf *this,char *param_1,long param_2)

{
  size_t __n;
  char cVar1;
  size_t sVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  if (param_2 < 1) {
    return 0;
  }
  while( true ) {
    sVar2 = *(long *)(this + 0x30) - (long)*(void **)(this + 0x28);
    if (sVar2 != 0) {
      __n = param_2 - lVar4;
      if ((long)sVar2 < param_2 - lVar4) {
        __n = sVar2;
      }
      lVar4 = lVar4 + __n;
      memcpy(*(void **)(this + 0x28),param_1,__n);
      *(size_t *)(this + 0x28) = *(long *)(this + 0x28) + __n;
      if (param_2 <= lVar4) {
        return lVar4;
      }
      param_1 = param_1 + __n;
    }
    cVar1 = *param_1;
    if (*(code **)(*(long *)this + 0x68) == overflow) {
      return lVar4;
    }
    param_1 = param_1 + 1;
    iVar3 = (**(code **)(*(long *)this + 0x68))(this,cVar1);
    if (iVar3 == -1) break;
    lVar4 = lVar4 + 1;
    if (param_2 <= lVar4) {
      return lVar4;
    }
  }
  return lVar4;
}

