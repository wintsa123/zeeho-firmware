// 功能：功能未能确认；可见对 string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__numpunct_cache<char>::_M_cache
// address: 0x103cf48
// body: available
// range: 0x103cf48-0x103d467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__numpunct_cache<char>::_M_cache(std::locale const&) */

void __thiscall std::__numpunct_cache<char>::_M_cache(__numpunct_cache<char> *this,locale *param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  __numpunct_cache<char> _Var3;
  numpunct *pnVar4;
  ulong uVar5;
  char *pcVar6;
  ctype *this_00;
  long lVar7;
  code *pcVar8;
  allocator aaStack_60 [8];
  allocator aaStack_58 [8];
  allocator aaStack_50 [8];
  allocator aaStack_48 [8];
  allocator aaStack_40 [8];
  allocator aaStack_38 [8];
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this[0x88] = (__numpunct_cache<char>)0x1;
  pnVar4 = use_facet<std::numpunct<char>>(param_1);
  if (*(code **)(*(long *)pnVar4 + 0x20) == numpunct<char>::do_grouping) {
                    /* try { // try from 0103cfa8 to 0103cfcf has its CatchHandler @ 0103d534 */
    string::string((string *)&local_30,*(char **)(*(long *)(pnVar4 + 0x10) + 0x10),aaStack_60);
    uVar5 = *(ulong *)(local_30 + -0x18);
    *(ulong *)(this + 0x18) = uVar5;
  }
  else {
                    /* try { // try from 0103d334 to 0103d337 has its CatchHandler @ 0103d534 */
    (**(code **)(*(long *)pnVar4 + 0x20))(&local_30);
    uVar5 = *(ulong *)(local_30 + -0x18);
    *(ulong *)(this + 0x18) = uVar5;
  }
  if ((undefined8 *)(local_30 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_30 + -0x18),&local_8);
    uVar5 = *(ulong *)(this + 0x18);
  }
  pcVar6 = operator_new__(uVar5);
  if (*(code **)(*(long *)pnVar4 + 0x20) == numpunct<char>::do_grouping) {
                    /* try { // try from 0103cffc to 0103cfff has its CatchHandler @ 0103d53c */
    string::string((string *)&local_28,*(char **)(*(long *)(pnVar4 + 0x10) + 0x10),aaStack_58);
  }
  else {
    (**(code **)(*(long *)pnVar4 + 0x20))(&local_28,pnVar4);
  }
                    /* try { // try from 0103d010 to 0103d013 has its CatchHandler @ 0103d4f8 */
  string::copy((string *)&local_28,pcVar6,*(ulong *)(this + 0x18),0);
  if ((undefined8 *)(local_28 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_28 + -0x18),&local_8);
  }
  _Var3 = (__numpunct_cache<char>)0x0;
  *(char **)(this + 0x10) = pcVar6;
  if (*(long *)(this + 0x18) != 0) {
    _Var3 = (__numpunct_cache<char>)('\0' < *pcVar6);
  }
  lVar7 = *(long *)pnVar4;
  this[0x20] = _Var3;
  if (*(code **)(lVar7 + 0x28) == numpunct<char>::do_truename) {
                    /* try { // try from 0103d070 to 0103d093 has its CatchHandler @ 0103d53c */
    string::string((string *)&local_20,*(char **)(*(long *)(pnVar4 + 0x10) + 0x28),aaStack_50);
    uVar5 = *(ulong *)(local_20 + -0x18);
    *(ulong *)(this + 0x30) = uVar5;
  }
  else {
                    /* try { // try from 0103d374 to 0103d3b7 has its CatchHandler @ 0103d53c */
    (**(code **)(lVar7 + 0x28))(&local_20,pnVar4);
    uVar5 = *(ulong *)(local_20 + -0x18);
    *(ulong *)(this + 0x30) = uVar5;
  }
  if ((undefined8 *)(local_20 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_20 + -0x18),&local_8);
    uVar5 = *(ulong *)(this + 0x30);
  }
  pcVar6 = operator_new__(uVar5);
  if (*(code **)(*(long *)pnVar4 + 0x28) == numpunct<char>::do_truename) {
                    /* try { // try from 0103d0c0 to 0103d0c3 has its CatchHandler @ 0103d550 */
    string::string((string *)&local_18,*(char **)(*(long *)(pnVar4 + 0x10) + 0x28),aaStack_48);
  }
  else {
                    /* try { // try from 0103d43c to 0103d43f has its CatchHandler @ 0103d530 */
    (**(code **)(*(long *)pnVar4 + 0x28))(&local_18,pnVar4);
  }
                    /* try { // try from 0103d0d4 to 0103d0d7 has its CatchHandler @ 0103d4d0 */
  string::copy((string *)&local_18,pcVar6,*(ulong *)(this + 0x30),0);
  if ((undefined8 *)(local_18 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_18 + -0x18),&local_8);
  }
  lVar7 = *(long *)pnVar4;
  *(char **)(this + 0x28) = pcVar6;
  if (*(code **)(lVar7 + 0x30) == numpunct<char>::do_falsename) {
                    /* try { // try from 0103d11c to 0103d11f has its CatchHandler @ 0103d54c */
    string::string((string *)&local_10,*(char **)(*(long *)(pnVar4 + 0x10) + 0x38),aaStack_40);
    uVar5 = *(ulong *)(local_10 + -0x18);
    *(ulong *)(this + 0x40) = uVar5;
  }
  else {
                    /* try { // try from 0103d3fc to 0103d3ff has its CatchHandler @ 0103d52c */
    (**(code **)(lVar7 + 0x30))(&local_10,pnVar4);
    uVar5 = *(ulong *)(local_10 + -0x18);
    *(ulong *)(this + 0x40) = uVar5;
  }
  if ((undefined8 *)(local_10 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_10 + -0x18),&local_8);
    uVar5 = *(ulong *)(this + 0x40);
  }
                    /* try { // try from 0103d13c to 0103d13f has its CatchHandler @ 0103d468 */
  pcVar6 = operator_new__(uVar5);
  if (*(code **)(*(long *)pnVar4 + 0x30) == numpunct<char>::do_falsename) {
                    /* try { // try from 0103d16c to 0103d16f has its CatchHandler @ 0103d4bc */
    string::string((string *)&local_8,*(char **)(*(long *)(pnVar4 + 0x10) + 0x38),aaStack_38);
  }
  else {
    (**(code **)(*(long *)pnVar4 + 0x30))(&local_8,pnVar4);
  }
                    /* try { // try from 0103d180 to 0103d183 has its CatchHandler @ 0103d494 */
  string::copy((string *)&local_8,pcVar6,*(ulong *)(this + 0x40),0);
  if ((undefined8 *)(local_8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_8 + -0x18),&local_10);
  }
  lVar7 = *(long *)pnVar4;
  *(char **)(this + 0x38) = pcVar6;
  if (*(code **)(lVar7 + 0x10) == numpunct<char>::do_decimal_point) {
    _Var3 = *(__numpunct_cache<char> *)(*(long *)(pnVar4 + 0x10) + 0x48);
  }
  else {
    _Var3 = (__numpunct_cache<char>)(**(code **)(lVar7 + 0x10))(pnVar4);
  }
  this[0x48] = _Var3;
  if (*(code **)(*(long *)pnVar4 + 0x18) == numpunct<char>::do_thousands_sep) {
    _Var3 = *(__numpunct_cache<char> *)(*(long *)(pnVar4 + 0x10) + 0x49);
  }
  else {
                    /* try { // try from 0103d3c0 to 0103d3eb has its CatchHandler @ 0103d4bc */
    _Var3 = (__numpunct_cache<char>)(**(code **)(*(long *)pnVar4 + 0x18))(pnVar4);
  }
  this[0x49] = _Var3;
                    /* try { // try from 0103d1e8 to 0103d32b has its CatchHandler @ 0103d4bc */
  this_00 = use_facet<std::ctype<char>>(param_1);
  puVar2 = __num_base::_S_atoms_out;
  if (this_00[0x38] != (ctype)0x1) {
    if (this_00[0x38] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this_00);
      pcVar8 = *(code **)(*(long *)this_00 + 0x38);
    }
    else {
      pcVar8 = *(code **)(*(long *)this_00 + 0x38);
    }
    if (pcVar8 != ctype<char>::do_widen) {
      (*pcVar8)(this_00,puVar2,puVar2 + 0x24,this + 0x4a);
      goto LAB_0103d240;
    }
  }
  uVar1 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(this + 0x4a) = *(undefined8 *)puVar2;
  *(undefined8 *)(this + 0x52) = uVar1;
  uVar1 = *(undefined8 *)(puVar2 + 0x18);
  *(undefined8 *)(this + 0x5a) = *(undefined8 *)(puVar2 + 0x10);
  *(undefined8 *)(this + 0x62) = uVar1;
  *(undefined4 *)(this + 0x6a) = *(undefined4 *)(puVar2 + 0x20);
LAB_0103d240:
  puVar2 = __num_base::_S_atoms_in;
  if (this_00[0x38] != (ctype)0x1) {
    if (this_00[0x38] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this_00);
      pcVar8 = *(code **)(*(long *)this_00 + 0x38);
    }
    else {
      pcVar8 = *(code **)(*(long *)this_00 + 0x38);
    }
    if (pcVar8 != ctype<char>::do_widen) {
      (*pcVar8)(this_00,puVar2,puVar2 + 0x1a,this + 0x6e);
      return;
    }
  }
  uVar1 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(this + 0x6e) = *(undefined8 *)puVar2;
  *(undefined8 *)(this + 0x76) = uVar1;
  *(undefined8 *)(this + 0x7e) = *(undefined8 *)(puVar2 + 0x10);
  *(undefined2 *)(this + 0x86) = *(undefined2 *)(puVar2 + 0x18);
  return;
}

