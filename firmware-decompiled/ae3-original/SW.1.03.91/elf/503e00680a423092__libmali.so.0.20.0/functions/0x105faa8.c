// 功能：构造 messages 对象。
// rea decompile_all
// name: std::messages<wchar_t>::messages
// address: 0x105faa8
// body: available
// range: 0x105faa8-0x105fb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::messages<wchar_t>::messages(__locale_struct*, char const*, unsigned long) */

void __thiscall
std::messages<wchar_t>::messages
          (messages<wchar_t> *this,__locale_struct *param_1,char *param_2,ulong param_3)

{
  int iVar1;
  char *__s2;
  undefined8 uVar2;
  size_t sVar3;
  void *pvVar4;
  __locale_struct *local_8;
  
  *(uint *)(this + 8) = (uint)(param_3 != 0);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__messages_013b3050;
  local_8 = param_1;
  __s2 = (char *)locale::facet::_S_get_c_name();
  iVar1 = strcmp(param_2,__s2);
  if (iVar1 == 0) {
    *(char **)(this + 0x18) = __s2;
    uVar2 = locale::facet::_S_clone_c_locale(&local_8);
    *(undefined8 *)(this + 0x10) = uVar2;
    return;
  }
  sVar3 = strlen(param_2);
                    /* try { // try from 0105fb30 to 0105fb33 has its CatchHandler @ 0105fb60 */
  pvVar4 = operator_new__(sVar3 + 1);
  pvVar4 = memcpy(pvVar4,param_2,sVar3 + 1);
  *(void **)(this + 0x18) = pvVar4;
  uVar2 = locale::facet::_S_clone_c_locale(&local_8);
  *(undefined8 *)(this + 0x10) = uVar2;
  return;
}

