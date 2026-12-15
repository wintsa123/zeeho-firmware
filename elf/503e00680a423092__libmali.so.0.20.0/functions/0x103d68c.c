// 功能：功能未能确认；可见对 string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__moneypunct_cache<char,true>::_M_cache
// address: 0x103d68c
// body: available
// range: 0x103d68c-0x103dcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__moneypunct_cache<char, true>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<char,true>::_M_cache(__moneypunct_cache<char,true> *this,locale *param_1)

{
  undefined *puVar1;
  __moneypunct_cache<char,true> _Var2;
  undefined4 uVar3;
  moneypunct *pmVar4;
  ulong uVar5;
  char *pcVar6;
  ctype *this_00;
  long lVar7;
  code *pcVar8;
  allocator aaStack_80 [8];
  allocator aaStack_78 [8];
  allocator aaStack_70 [8];
  allocator aaStack_68 [8];
  allocator aaStack_60 [8];
  allocator aaStack_58 [8];
  allocator aaStack_50 [8];
  allocator aaStack_48 [8];
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this[0x6f] = (__moneypunct_cache<char,true>)0x1;
  pmVar4 = use_facet<std::moneypunct<char,true>>(param_1);
  if (*(code **)(*(long *)pmVar4 + 0x10) == moneypunct<char,true>::do_decimal_point) {
    _Var2 = *(__moneypunct_cache<char,true> *)(*(long *)(pmVar4 + 0x10) + 0x21);
  }
  else {
    _Var2 = (__moneypunct_cache<char,true>)(**(code **)(*(long *)pmVar4 + 0x10))();
  }
  this[0x21] = _Var2;
  if (*(code **)(*(long *)pmVar4 + 0x18) == moneypunct<char,true>::do_thousands_sep) {
    _Var2 = *(__moneypunct_cache<char,true> *)(*(long *)(pmVar4 + 0x10) + 0x22);
  }
  else {
    _Var2 = (__moneypunct_cache<char,true>)(**(code **)(*(long *)pmVar4 + 0x18))(pmVar4);
  }
  this[0x22] = _Var2;
  lVar7 = *(long *)pmVar4;
  if (*(code **)(lVar7 + 0x40) == moneypunct<char,true>::do_frac_digits) {
    uVar3 = *(undefined4 *)(*(long *)(pmVar4 + 0x10) + 0x58);
  }
  else {
    uVar3 = (**(code **)(lVar7 + 0x40))(pmVar4);
    lVar7 = *(long *)pmVar4;
  }
  *(undefined4 *)(this + 0x58) = uVar3;
  if (*(code **)(lVar7 + 0x20) == moneypunct<char,true>::do_grouping) {
                    /* try { // try from 0103d754 to 0103d77b has its CatchHandler @ 0103dd98 */
    string::string((string *)&local_40,*(char **)(*(long *)(pmVar4 + 0x10) + 0x10),aaStack_80);
    uVar5 = *(ulong *)(local_40 + -0x18);
    *(ulong *)(this + 0x18) = uVar5;
  }
  else {
                    /* try { // try from 0103db50 to 0103db53 has its CatchHandler @ 0103dd98 */
    (**(code **)(lVar7 + 0x20))(&local_40,pmVar4);
    uVar5 = *(ulong *)(local_40 + -0x18);
    *(ulong *)(this + 0x18) = uVar5;
  }
  if ((undefined8 *)(local_40 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_40 + -0x18),&local_8);
    uVar5 = *(ulong *)(this + 0x18);
  }
  pcVar6 = operator_new__(uVar5);
  if (*(code **)(*(long *)pmVar4 + 0x20) == moneypunct<char,true>::do_grouping) {
                    /* try { // try from 0103d7a8 to 0103d7ab has its CatchHandler @ 0103ddfc */
    string::string((string *)&local_38,*(char **)(*(long *)(pmVar4 + 0x10) + 0x10),aaStack_78);
  }
  else {
                    /* try { // try from 0103db40 to 0103db43 has its CatchHandler @ 0103dcec */
    (**(code **)(*(long *)pmVar4 + 0x20))(&local_38,pmVar4);
  }
                    /* try { // try from 0103d7bc to 0103d7bf has its CatchHandler @ 0103dd28 */
  string::copy((string *)&local_38,pcVar6,*(ulong *)(this + 0x18),0);
  if ((undefined8 *)(local_38 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_38 + -0x18),&local_8);
  }
  _Var2 = (__moneypunct_cache<char,true>)0x0;
  *(char **)(this + 0x10) = pcVar6;
  if (*(long *)(this + 0x18) != 0) {
    _Var2 = (__moneypunct_cache<char,true>)('\0' < *pcVar6);
  }
  lVar7 = *(long *)pmVar4;
  this[0x20] = _Var2;
  if (*(code **)(lVar7 + 0x28) == moneypunct<char,true>::do_curr_symbol) {
                    /* try { // try from 0103d81c to 0103d81f has its CatchHandler @ 0103dd24 */
    string::string((string *)&local_30,*(char **)(*(long *)(pmVar4 + 0x10) + 0x28),aaStack_70);
    uVar5 = *(ulong *)(local_30 + -0x18);
    *(ulong *)(this + 0x30) = uVar5;
  }
  else {
                    /* try { // try from 0103dbfc to 0103dbff has its CatchHandler @ 0103dcfc */
    (**(code **)(lVar7 + 0x28))(&local_30,pmVar4);
    uVar5 = *(ulong *)(local_30 + -0x18);
    *(ulong *)(this + 0x30) = uVar5;
  }
  if ((undefined8 *)(local_30 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_30 + -0x18),&local_8);
    uVar5 = *(ulong *)(this + 0x30);
  }
                    /* try { // try from 0103d83c to 0103d83f has its CatchHandler @ 0103dda0 */
  pcVar6 = operator_new__(uVar5);
  if (*(code **)(*(long *)pmVar4 + 0x28) == moneypunct<char,true>::do_curr_symbol) {
                    /* try { // try from 0103d86c to 0103d86f has its CatchHandler @ 0103dd60 */
    string::string((string *)&local_28,*(char **)(*(long *)(pmVar4 + 0x10) + 0x28),aaStack_68);
  }
  else {
                    /* try { // try from 0103db0c to 0103db0f has its CatchHandler @ 0103ddf8 */
    (**(code **)(*(long *)pmVar4 + 0x28))(&local_28,pmVar4);
  }
                    /* try { // try from 0103d880 to 0103d883 has its CatchHandler @ 0103ddd0 */
  string::copy((string *)&local_28,pcVar6,*(ulong *)(this + 0x30),0);
  if ((undefined8 *)(local_28 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_28 + -0x18),&local_8);
  }
  lVar7 = *(long *)pmVar4;
  *(char **)(this + 0x28) = pcVar6;
  if (*(code **)(lVar7 + 0x30) == moneypunct<char,true>::do_positive_sign) {
                    /* try { // try from 0103d8c4 to 0103d8c7 has its CatchHandler @ 0103dd94 */
    string::string((string *)&local_20,*(char **)(*(long *)(pmVar4 + 0x10) + 0x38),aaStack_60);
    uVar5 = *(ulong *)(local_20 + -0x18);
    *(ulong *)(this + 0x40) = uVar5;
  }
  else {
                    /* try { // try from 0103dc4c to 0103dc4f has its CatchHandler @ 0103dcb0 */
    (**(code **)(lVar7 + 0x30))(&local_20,pmVar4);
    uVar5 = *(ulong *)(local_20 + -0x18);
    *(ulong *)(this + 0x40) = uVar5;
  }
  if ((undefined8 *)(local_20 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_20 + -0x18),&local_8);
    uVar5 = *(ulong *)(this + 0x40);
  }
                    /* try { // try from 0103d8e4 to 0103d8e7 has its CatchHandler @ 0103ddcc */
  pcVar6 = operator_new__(uVar5);
  if (*(code **)(*(long *)pmVar4 + 0x30) == moneypunct<char,true>::do_positive_sign) {
                    /* try { // try from 0103d914 to 0103d917 has its CatchHandler @ 0103dd8c */
    string::string((string *)&local_18,*(char **)(*(long *)(pmVar4 + 0x10) + 0x38),aaStack_58);
  }
  else {
                    /* try { // try from 0103dc3c to 0103dc3f has its CatchHandler @ 0103dd00 */
    (**(code **)(*(long *)pmVar4 + 0x30))(&local_18,pmVar4);
  }
                    /* try { // try from 0103d928 to 0103d92b has its CatchHandler @ 0103dd64 */
  string::copy((string *)&local_18,pcVar6,*(ulong *)(this + 0x40),0);
  if ((undefined8 *)(local_18 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_18 + -0x18),&local_8);
  }
  lVar7 = *(long *)pmVar4;
  *(char **)(this + 0x38) = pcVar6;
  if (*(code **)(lVar7 + 0x38) == moneypunct<char,true>::do_negative_sign) {
                    /* try { // try from 0103d970 to 0103d973 has its CatchHandler @ 0103dd90 */
    string::string((string *)&local_10,*(char **)(*(long *)(pmVar4 + 0x10) + 0x48),aaStack_50);
    uVar5 = *(ulong *)(local_10 + -0x18);
    *(ulong *)(this + 0x50) = uVar5;
  }
  else {
                    /* try { // try from 0103dbc0 to 0103dbc3 has its CatchHandler @ 0103dd08 */
    (**(code **)(lVar7 + 0x38))(&local_10,pmVar4);
    uVar5 = *(ulong *)(local_10 + -0x18);
    *(ulong *)(this + 0x50) = uVar5;
  }
  if ((undefined8 *)(local_10 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_10 + -0x18),&local_8);
    uVar5 = *(ulong *)(this + 0x50);
  }
                    /* try { // try from 0103d990 to 0103d993 has its CatchHandler @ 0103dd20 */
  pcVar6 = operator_new__(uVar5);
  if (*(code **)(*(long *)pmVar4 + 0x38) == moneypunct<char,true>::do_negative_sign) {
                    /* try { // try from 0103d9c0 to 0103d9c3 has its CatchHandler @ 0103dd1c */
    string::string((string *)&local_8,*(char **)(*(long *)(pmVar4 + 0x10) + 0x48),aaStack_48);
  }
  else {
    (**(code **)(*(long *)pmVar4 + 0x38))(&local_8,pmVar4);
  }
                    /* try { // try from 0103d9d4 to 0103d9d7 has its CatchHandler @ 0103dda4 */
  string::copy((string *)&local_8,pcVar6,*(ulong *)(this + 0x50),0);
  if ((undefined8 *)(local_8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)(local_8 + -0x18),&local_10);
  }
  lVar7 = *(long *)pmVar4;
  *(char **)(this + 0x48) = pcVar6;
  if (*(code **)(lVar7 + 0x48) == moneypunct<char,true>::do_pos_format) {
    uVar3 = *(undefined4 *)(*(long *)(pmVar4 + 0x10) + 0x5c);
  }
  else {
                    /* try { // try from 0103db18 to 0103db2f has its CatchHandler @ 0103dd1c */
    uVar3 = (**(code **)(lVar7 + 0x48))(pmVar4);
  }
  *(undefined4 *)(this + 0x5c) = uVar3;
  if (*(code **)(*(long *)pmVar4 + 0x50) == moneypunct<char,true>::do_neg_format) {
    uVar3 = *(undefined4 *)(*(long *)(pmVar4 + 0x10) + 0x60);
  }
  else {
    uVar3 = (**(code **)(*(long *)pmVar4 + 0x50))(pmVar4);
  }
  *(undefined4 *)(this + 0x60) = uVar3;
                    /* try { // try from 0103da3c to 0103dafb has its CatchHandler @ 0103dd1c */
  this_00 = use_facet<std::ctype<char>>(param_1);
  puVar1 = money_base::_S_atoms;
  if (this_00[0x38] != (ctype)0x1) {
    if (this_00[0x38] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this_00);
      pcVar8 = *(code **)(*(long *)this_00 + 0x38);
    }
    else {
      pcVar8 = *(code **)(*(long *)this_00 + 0x38);
    }
    if (pcVar8 != ctype<char>::do_widen) {
      (*pcVar8)(this_00,puVar1,puVar1 + 0xb,this + 100);
      return;
    }
  }
  *(undefined8 *)(this + 100) = *(undefined8 *)puVar1;
  *(undefined4 *)(this + 0x6b) = *(undefined4 *)(puVar1 + 7);
  return;
}

