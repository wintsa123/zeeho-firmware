// 功能：功能未能确认；可见对 string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__moneypunct_cache<wchar_t,false>::_M_cache
// address: 0x10617a0
// body: available
// range: 0x10617a0-0x1061d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__moneypunct_cache<wchar_t, false>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<wchar_t,false>::_M_cache
          (__moneypunct_cache<wchar_t,false> *this,locale *param_1)

{
  __moneypunct_cache<wchar_t,false> _Var1;
  undefined4 uVar2;
  moneypunct *pmVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  wchar_t *pwVar7;
  ctype *pcVar8;
  long lVar9;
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
  
  this[0x98] = (__moneypunct_cache<wchar_t,false>)0x1;
  pmVar3 = use_facet<std::moneypunct<wchar_t,false>>(param_1);
  lVar9 = *(long *)pmVar3;
  if (*(code **)(lVar9 + 0x10) == moneypunct<wchar_t,false>::do_decimal_point) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x24);
  }
  else {
    uVar2 = (**(code **)(lVar9 + 0x10))();
    lVar9 = *(long *)pmVar3;
  }
  *(undefined4 *)(this + 0x24) = uVar2;
  if (*(code **)(lVar9 + 0x18) == moneypunct<wchar_t,false>::do_thousands_sep) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x28);
  }
  else {
    uVar2 = (**(code **)(lVar9 + 0x18))(pmVar3);
    lVar9 = *(long *)pmVar3;
  }
  *(undefined4 *)(this + 0x28) = uVar2;
  if (*(code **)(lVar9 + 0x40) == moneypunct<wchar_t,false>::do_frac_digits) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x60);
  }
  else {
    uVar2 = (**(code **)(lVar9 + 0x40))(pmVar3);
    lVar9 = *(long *)pmVar3;
  }
  *(undefined4 *)(this + 0x60) = uVar2;
  if (*(code **)(lVar9 + 0x20) == moneypunct<wchar_t,false>::do_grouping) {
                    /* try { // try from 01061860 to 01061887 has its CatchHandler @ 01061e20 */
    string::string((string *)&local_40,*(char **)(*(long *)(pmVar3 + 0x10) + 0x10),aaStack_80);
    uVar4 = *(ulong *)(local_40 + -0x18);
    *(ulong *)(this + 0x18) = uVar4;
  }
  else {
                    /* try { // try from 01061bc4 to 01061bc7 has its CatchHandler @ 01061e20 */
    (**(code **)(lVar9 + 0x20))(&local_40,pmVar3);
    uVar4 = *(ulong *)(local_40 + -0x18);
    *(ulong *)(this + 0x18) = uVar4;
  }
  if ((undefined8 *)(local_40 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0105e15c((undefined8 *)(local_40 + -0x18),&local_8);
    uVar4 = *(ulong *)(this + 0x18);
  }
  pcVar5 = operator_new__(uVar4);
  if (*(code **)(*(long *)pmVar3 + 0x20) == moneypunct<wchar_t,false>::do_grouping) {
                    /* try { // try from 010618b4 to 010618b7 has its CatchHandler @ 01061ec4 */
    string::string((string *)&local_38,*(char **)(*(long *)(pmVar3 + 0x10) + 0x10),aaStack_78);
  }
  else {
                    /* try { // try from 01061d38 to 01061d3b has its CatchHandler @ 01061e4c */
    (**(code **)(*(long *)pmVar3 + 0x20))(&local_38,pmVar3);
  }
                    /* try { // try from 010618c8 to 010618cb has its CatchHandler @ 01061e88 */
  string::copy((string *)&local_38,pcVar5,*(ulong *)(this + 0x18),0);
  if ((undefined8 *)(local_38 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0105e15c((undefined8 *)(local_38 + -0x18),&local_8);
  }
  _Var1 = (__moneypunct_cache<wchar_t,false>)0x0;
  *(char **)(this + 0x10) = pcVar5;
  if (*(long *)(this + 0x18) != 0) {
    _Var1 = (__moneypunct_cache<wchar_t,false>)('\0' < *pcVar5);
  }
  lVar9 = *(long *)pmVar3;
  this[0x20] = _Var1;
  if (*(code **)(lVar9 + 0x28) == moneypunct<wchar_t,false>::do_curr_symbol) {
                    /* try { // try from 01061928 to 0106192b has its CatchHandler @ 01061ec0 */
    wstring::wstring((wstring *)&local_30,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x30),aaStack_70)
    ;
    uVar4 = *(ulong *)(local_30 + -0x18);
    *(ulong *)(this + 0x38) = uVar4;
  }
  else {
                    /* try { // try from 01061cf8 to 01061cfb has its CatchHandler @ 01061e3c */
    (**(code **)(lVar9 + 0x28))(&local_30,pmVar3);
    uVar4 = *(ulong *)(local_30 + -0x18);
    *(ulong *)(this + 0x38) = uVar4;
  }
  if ((undefined8 *)(local_30 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
    FUN_0105df70((undefined8 *)(local_30 + -0x18),&local_8);
    uVar4 = *(ulong *)(this + 0x38);
  }
  uVar6 = uVar4 << 2;
  if (0x1fc0000000000000 < uVar4) {
    uVar6 = 0xffffffffffffffff;
  }
                    /* try { // try from 0106195c to 0106195f has its CatchHandler @ 01061e84 */
  pwVar7 = operator_new__(uVar6);
  if (*(code **)(*(long *)pmVar3 + 0x28) == moneypunct<wchar_t,false>::do_curr_symbol) {
                    /* try { // try from 0106198c to 0106198f has its CatchHandler @ 01061db8 */
    wstring::wstring((wstring *)&local_28,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x30),aaStack_68)
    ;
  }
  else {
                    /* try { // try from 01061ce8 to 01061ceb has its CatchHandler @ 01061e38 */
    (**(code **)(*(long *)pmVar3 + 0x28))(&local_28,pmVar3);
  }
                    /* try { // try from 010619a0 to 010619a3 has its CatchHandler @ 01061e50 */
  wstring::copy((wstring *)&local_28,pwVar7,*(ulong *)(this + 0x38),0);
  if ((undefined8 *)(local_28 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
    FUN_0105df70((undefined8 *)(local_28 + -0x18),&local_8);
  }
  lVar9 = *(long *)pmVar3;
  *(wchar_t **)(this + 0x30) = pwVar7;
  if (*(code **)(lVar9 + 0x30) == moneypunct<wchar_t,false>::do_positive_sign) {
                    /* try { // try from 010619e4 to 010619e7 has its CatchHandler @ 01061db4 */
    wstring::wstring((wstring *)&local_20,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x40),aaStack_60)
    ;
    uVar4 = *(ulong *)(local_20 + -0x18);
    *(ulong *)(this + 0x48) = uVar4;
  }
  else {
                    /* try { // try from 01061cac to 01061caf has its CatchHandler @ 01061e34 */
    (**(code **)(lVar9 + 0x30))(&local_20,pmVar3);
    uVar4 = *(ulong *)(local_20 + -0x18);
    *(ulong *)(this + 0x48) = uVar4;
  }
  if ((undefined8 *)(local_20 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
    FUN_0105df70((undefined8 *)(local_20 + -0x18),&local_8);
    uVar4 = *(ulong *)(this + 0x48);
  }
  uVar6 = uVar4 << 2;
  if (0x1fc0000000000000 < uVar4) {
    uVar6 = 0xffffffffffffffff;
  }
                    /* try { // try from 01061a14 to 01061a17 has its CatchHandler @ 01061d70 */
  pwVar7 = operator_new__(uVar6);
  if (*(code **)(*(long *)pmVar3 + 0x30) == moneypunct<wchar_t,false>::do_positive_sign) {
                    /* try { // try from 01061a44 to 01061a47 has its CatchHandler @ 01061dbc */
    wstring::wstring((wstring *)&local_18,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x40),aaStack_58)
    ;
  }
  else {
                    /* try { // try from 01061c9c to 01061c9f has its CatchHandler @ 01061e30 */
    (**(code **)(*(long *)pmVar3 + 0x30))(&local_18,pmVar3);
  }
                    /* try { // try from 01061a58 to 01061a5b has its CatchHandler @ 01061dd0 */
  wstring::copy((wstring *)&local_18,pwVar7,*(ulong *)(this + 0x48),0);
  if ((undefined8 *)(local_18 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
    FUN_0105df70((undefined8 *)(local_18 + -0x18),&local_8);
  }
  lVar9 = *(long *)pmVar3;
  *(wchar_t **)(this + 0x40) = pwVar7;
  if (*(code **)(lVar9 + 0x38) == moneypunct<wchar_t,false>::do_negative_sign) {
                    /* try { // try from 01061aa0 to 01061aa3 has its CatchHandler @ 01061dac */
    wstring::wstring((wstring *)&local_10,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x50),aaStack_50)
    ;
    uVar4 = *(ulong *)(local_10 + -0x18);
    *(ulong *)(this + 0x58) = uVar4;
  }
  else {
                    /* try { // try from 01061c60 to 01061c63 has its CatchHandler @ 01061e2c */
    (**(code **)(lVar9 + 0x38))(&local_10,pmVar3);
    uVar4 = *(ulong *)(local_10 + -0x18);
    *(ulong *)(this + 0x58) = uVar4;
  }
  if ((undefined8 *)(local_10 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
    FUN_0105df70((undefined8 *)(local_10 + -0x18),&local_8);
    uVar4 = *(ulong *)(this + 0x58);
  }
  uVar6 = uVar4 << 2;
  if (0x1fc0000000000000 < uVar4) {
    uVar6 = 0xffffffffffffffff;
  }
                    /* try { // try from 01061ad0 to 01061ad3 has its CatchHandler @ 01061e80 */
  pwVar7 = operator_new__(uVar6);
  if (*(code **)(*(long *)pmVar3 + 0x38) == moneypunct<wchar_t,false>::do_negative_sign) {
                    /* try { // try from 01061b00 to 01061b03 has its CatchHandler @ 01061e28 */
    wstring::wstring((wstring *)&local_8,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x50),aaStack_48);
  }
  else {
    (**(code **)(*(long *)pmVar3 + 0x38))(&local_8,pmVar3);
  }
                    /* try { // try from 01061b14 to 01061b17 has its CatchHandler @ 01061df8 */
  wstring::copy((wstring *)&local_8,pwVar7,*(ulong *)(this + 0x58),0);
  if ((undefined8 *)(local_8 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
    FUN_0105df70((undefined8 *)(local_8 + -0x18),&local_10);
  }
  lVar9 = *(long *)pmVar3;
  *(wchar_t **)(this + 0x50) = pwVar7;
  if (*(code **)(lVar9 + 0x48) == moneypunct<wchar_t,false>::do_pos_format) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 100);
  }
  else {
    uVar2 = (**(code **)(lVar9 + 0x48))(pmVar3);
  }
  *(undefined4 *)(this + 100) = uVar2;
  if (*(code **)(*(long *)pmVar3 + 0x50) == moneypunct<wchar_t,false>::do_neg_format) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x68);
  }
  else {
                    /* try { // try from 01061c2c to 01061c4f has its CatchHandler @ 01061e28 */
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x50))(pmVar3);
  }
  *(undefined4 *)(this + 0x68) = uVar2;
                    /* try { // try from 01061b7c to 01061b9f has its CatchHandler @ 01061e28 */
  pcVar8 = use_facet<std::ctype<wchar_t>>(param_1);
  (**(code **)(*(long *)pcVar8 + 0x58))
            (pcVar8,money_base::_S_atoms,money_base::_S_atoms + 0xb,this + 0x6c);
  return;
}

