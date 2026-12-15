// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: std::ctype<char>::_M_narrow_init
// address: 0x104d238
// body: available
// range: 0x104d238-0x104d337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ctype<char>::_M_narrow_init() const */

void __thiscall std::ctype<char>::_M_narrow_init(ctype<char> *this)

{
  ctype<char> *__dest;
  int iVar1;
  long lVar2;
  undefined1 uStack0000000000000000;
  char local_101;
  char local_100 [256];
  
  lVar2 = 0;
  do {
    local_100[lVar2] = (char)lVar2;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x100);
  __dest = this + 0x139;
  if (*(code **)(*(long *)this + 0x48) == do_narrow) {
    memcpy(__dest,local_100,0x100);
  }
  else {
    (**(code **)(*(long *)this + 0x48))(this,local_100,&uStack0000000000000000,0,__dest);
  }
  this[0x239] = (ctype<char>)0x1;
  iVar1 = memcmp(local_100,__dest,0x100);
  if (iVar1 == 0) {
    if (*(code **)(*(long *)this + 0x48) != do_narrow) {
      (**(code **)(*(long *)this + 0x48))(this,local_100,local_100 + 1,1,&local_101);
      local_100[0] = local_101;
    }
    if (local_100[0] != '\x01') {
      return;
    }
  }
  this[0x239] = (ctype<char>)0x2;
  return;
}

