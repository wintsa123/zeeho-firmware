// 功能：功能未能确认；可见对 operator_new__、_M_transform 的调用。
// rea decompile_all
// name: std::collate<char>::do_transform
// address: 0x103a784
// body: available
// range: 0x103a784-0x103a92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::collate<char>::do_transform(char const*, char const*) const */

void std::collate<char>::do_transform(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  size_t sVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  long in_x2;
  string *in_x8;
  char *__s;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_8 [8];
  
  *(undefined1 **)in_x8 = &DAT_0140e830;
                    /* try { // try from 0103a7d4 to 0103a7d7 has its CatchHandler @ 0103a92c */
  pcVar1 = string::_S_construct<char_const*>();
  lVar9 = *(long *)(pcVar1 + -0x18);
  uVar8 = (in_x2 - (long)param_2) * 2;
                    /* try { // try from 0103a7f0 to 0103a7f3 has its CatchHandler @ 0103a96c */
  pcVar2 = operator_new__(uVar8);
  __s = pcVar1;
  while( true ) {
    uVar3 = _M_transform((collate<char> *)param_1,pcVar2,__s,uVar8);
    if (uVar8 <= uVar3) {
      uVar8 = uVar3 + 1;
      operator_delete__(pcVar2);
                    /* try { // try from 0103a828 to 0103a82b has its CatchHandler @ 0103a964 */
      pcVar2 = operator_new__(uVar8);
      uVar3 = _M_transform((collate<char> *)param_1,pcVar2,__s,uVar8);
    }
                    /* try { // try from 0103a850 to 0103a89b has its CatchHandler @ 0103a954 */
    string::append(in_x8,pcVar2,uVar3);
    sVar4 = strlen(__s);
    if (__s + sVar4 == pcVar1 + lVar9) break;
    lVar5 = *(long *)in_x8;
    __s = __s + sVar4 + 1;
    lVar7 = *(long *)(lVar5 + -0x18);
    uVar3 = lVar7 + 1;
    if ((*(ulong *)(lVar5 + -0x10) < uVar3) || (0 < *(int *)(lVar5 + -8))) {
      string::reserve(in_x8,uVar3);
      lVar5 = *(long *)in_x8;
      lVar7 = *(long *)(lVar5 + -0x18);
    }
    *(undefined1 *)(lVar5 + lVar7) = 0;
    puVar6 = *(undefined1 **)in_x8;
    if (puVar6 != &DAT_0140e830) {
      *(undefined4 *)(puVar6 + -8) = 0;
      *(ulong *)(puVar6 + -0x18) = uVar3;
      puVar6[uVar3] = 0;
    }
  }
  operator_delete__(pcVar2);
  if (pcVar1 + -0x18 == (char *)&string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_0103a45c(pcVar1 + -0x18,auStack_8);
  return;
}

