// 功能：功能未能确认；可见对 std::string::_Rep::_S_create、memcpy 的调用。
// rea decompile_all
// name: __gnu_cxx::__to_xstring<std::string,char>
// address: 0x754280
// body: available
// range: 0x754280-0x7543cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string __gnu_cxx::__to_xstring<std::string, char>(int (*)(char*, unsigned long, char const*,
   std::__va_list), unsigned long, char const*, ...) */

undefined8 *
__gnu_cxx::__to_xstring<std::string,char>
          (_func_int_char_ptr_ulong_char_ptr___va_list *param_1,ulong param_2,char *param_3,...)

{
  long lVar1;
  int iVar2;
  ulong *puVar3;
  ulong *__dest;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *in_x8;
  ulong __n;
  char acStack_1b0 [128];
  undefined1 *local_100;
  undefined1 *puStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  allocator aaStack_d8 [8];
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar1 = -(param_2 + 0x1e & 0xfffffffffffffff0);
  local_f0 = auStack_30;
  uStack_e8 = 0xffffff80ffffffd8;
  local_100 = (undefined1 *)register0x00000008;
  puStack_f8 = (undefined1 *)register0x00000008;
  local_28 = in_x3;
  local_20 = in_x4;
  local_18 = in_x5;
  local_10 = in_x6;
  local_8 = in_x7;
  iVar2 = (*param_1)(acStack_1b0 + lVar1 + 0x80,param_2,param_3,(char)&local_100);
  __n = (ulong)iVar2;
  if (__n == 0) {
    *in_x8 = &DAT_0140e830;
    return in_x8;
  }
  puVar3 = (ulong *)std::string::_Rep::_S_create(__n,0,aaStack_d8);
  __dest = puVar3 + 3;
  if (__n == 1) {
    *(char *)(puVar3 + 3) = acStack_1b0[lVar1 + 0x80];
  }
  else {
    __dest = memcpy(__dest,acStack_1b0 + lVar1 + 0x80,__n);
  }
  if (puVar3 != &std::string::_Rep::_S_empty_rep_storage) {
    *(undefined4 *)(puVar3 + 2) = 0;
    *puVar3 = __n;
    *(undefined1 *)((long)puVar3 + __n + 0x18) = 0;
  }
  *in_x8 = __dest;
  return in_x8;
}

