// 功能：功能未能确认；可见对 string::string、string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: std::__numpunct_cache<wchar_t>::_M_cache
// address: 0x1060814
// body: available
// range: 0x1060814-0x1060deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01060d8c) */
/* WARNING: Removing unreachable block (ram,0x01060d9c) */
/* WARNING: Removing unreachable block (ram,0x01060ddc) */
/* WARNING: Removing unreachable block (ram,0x01060dac) */
/* WARNING: Removing unreachable block (ram,0x01060dcc) */
/* WARNING: Removing unreachable block (ram,0x01060dbc) */
/* std::__numpunct_cache<wchar_t>::_M_cache(std::locale const&) */

void __thiscall
std::__numpunct_cache<wchar_t>::_M_cache(__numpunct_cache<wchar_t> *this,locale *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  __numpunct_cache<wchar_t> _Var4;
  undefined4 uVar5;
  numpunct *pnVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  wchar_t *pwVar10;
  ctype *pcVar11;
  long lVar12;
  int *piVar13;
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
  
  this[0x148] = (__numpunct_cache<wchar_t>)0x1;
  pnVar6 = use_facet<std::numpunct<wchar_t>>(param_1);
  if (*(code **)(*(long *)pnVar6 + 0x20) == numpunct<wchar_t>::do_grouping) {
                    /* try { // try from 01060874 to 0106089b has its CatchHandler @ 01060e64 */
    string::string((string *)&local_30,*(char **)(*(long *)(pnVar6 + 0x10) + 0x10),aaStack_60);
    uVar7 = *(ulong *)(local_30 + -0x18);
    *(ulong *)(this + 0x18) = uVar7;
  }
  else {
                    /* try { // try from 01060b40 to 01060b43 has its CatchHandler @ 01060e64 */
    (**(code **)(*(long *)pnVar6 + 0x20))(&local_30);
    uVar7 = *(ulong *)(local_30 + -0x18);
    *(ulong *)(this + 0x18) = uVar7;
  }
  if ((allocator *)(local_30 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_30 + -8);
    do {
      iVar1 = *piVar13;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar3) {
        *piVar13 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_30 + -0x18));
      uVar7 = *(ulong *)(this + 0x18);
    }
    else {
      uVar7 = *(ulong *)(this + 0x18);
    }
  }
  pcVar8 = operator_new__(uVar7);
  if (*(code **)(*(long *)pnVar6 + 0x20) == numpunct<wchar_t>::do_grouping) {
                    /* try { // try from 010608c8 to 010608cb has its CatchHandler @ 01060e80 */
    string::string((string *)&local_28,*(char **)(*(long *)(pnVar6 + 0x10) + 0x10),aaStack_58);
  }
  else {
    (**(code **)(*(long *)pnVar6 + 0x20))(&local_28,pnVar6);
  }
                    /* try { // try from 010608dc to 010608df has its CatchHandler @ 01060e90 */
  string::copy((string *)&local_28,pcVar8,*(ulong *)(this + 0x18),0);
  if ((allocator *)(local_28 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_28 + -8);
    do {
      iVar1 = *piVar13;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar3) {
        *piVar13 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    }
  }
  _Var4 = (__numpunct_cache<wchar_t>)0x0;
  *(char **)(this + 0x10) = pcVar8;
  if (*(long *)(this + 0x18) != 0) {
    _Var4 = (__numpunct_cache<wchar_t>)('\0' < *pcVar8);
  }
  lVar12 = *(long *)pnVar6;
  this[0x20] = _Var4;
  if (*(code **)(lVar12 + 0x28) == numpunct<wchar_t>::do_truename) {
                    /* try { // try from 0106093c to 01060973 has its CatchHandler @ 01060e80 */
    wstring::wstring((wstring *)&local_20,*(wchar_t **)(*(long *)(pnVar6 + 0x10) + 0x28),aaStack_50)
    ;
    uVar7 = *(ulong *)(local_20 + -0x18);
    *(ulong *)(this + 0x30) = uVar7;
  }
  else {
                    /* try { // try from 01060c44 to 01060cab has its CatchHandler @ 01060e80 */
    (**(code **)(lVar12 + 0x28))(&local_20,pnVar6);
    uVar7 = *(ulong *)(local_20 + -0x18);
    *(ulong *)(this + 0x30) = uVar7;
  }
  if ((allocator *)(local_20 + -0x18) != (allocator *)&wstring::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_20 + -8);
    do {
      iVar1 = *piVar13;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar3) {
        *piVar13 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      wstring::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
      uVar7 = *(ulong *)(this + 0x30);
    }
    else {
      uVar7 = *(ulong *)(this + 0x30);
    }
  }
  uVar9 = uVar7 << 2;
  if (0x1fc0000000000000 < uVar7) {
    uVar9 = 0xffffffffffffffff;
  }
  pwVar10 = operator_new__(uVar9);
  if (*(code **)(*(long *)pnVar6 + 0x28) == numpunct<wchar_t>::do_truename) {
                    /* try { // try from 010609a0 to 010609a3 has its CatchHandler @ 01060ec8 */
    wstring::wstring((wstring *)&local_18,*(wchar_t **)(*(long *)(pnVar6 + 0x10) + 0x28),aaStack_48)
    ;
  }
  else {
                    /* try { // try from 01060c34 to 01060c37 has its CatchHandler @ 01060ed0 */
    (**(code **)(*(long *)pnVar6 + 0x28))(&local_18,pnVar6);
  }
                    /* try { // try from 010609b4 to 010609b7 has its CatchHandler @ 01060e38 */
  wstring::copy((wstring *)&local_18,pwVar10,*(ulong *)(this + 0x30),0);
  if ((allocator *)(local_18 + -0x18) != (allocator *)&wstring::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_18 + -8);
    do {
      iVar1 = *piVar13;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar3) {
        *piVar13 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      wstring::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
    }
  }
  lVar12 = *(long *)pnVar6;
  *(wchar_t **)(this + 0x28) = pwVar10;
  if (*(code **)(lVar12 + 0x30) == numpunct<wchar_t>::do_falsename) {
                    /* try { // try from 010609fc to 010609ff has its CatchHandler @ 01060ec4 */
    wstring::wstring((wstring *)&local_10,*(wchar_t **)(*(long *)(pnVar6 + 0x10) + 0x38),aaStack_40)
    ;
    uVar7 = *(ulong *)(local_10 + -0x18);
    *(ulong *)(this + 0x40) = uVar7;
  }
  else {
                    /* try { // try from 01060bd4 to 01060bd7 has its CatchHandler @ 01060ecc */
    (**(code **)(lVar12 + 0x30))(&local_10,pnVar6);
    uVar7 = *(ulong *)(local_10 + -0x18);
    *(ulong *)(this + 0x40) = uVar7;
  }
  if ((allocator *)(local_10 + -0x18) != (allocator *)&wstring::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_10 + -8);
    do {
      iVar1 = *piVar13;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar3) {
        *piVar13 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      wstring::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
      uVar7 = *(ulong *)(this + 0x40);
    }
    else {
      uVar7 = *(ulong *)(this + 0x40);
    }
  }
  uVar9 = uVar7 << 2;
  if (0x1fc0000000000000 < uVar7) {
    uVar9 = 0xffffffffffffffff;
  }
                    /* try { // try from 01060a2c to 01060a2f has its CatchHandler @ 01060ed4 */
  pwVar10 = operator_new__(uVar9);
  if (*(code **)(*(long *)pnVar6 + 0x30) == numpunct<wchar_t>::do_falsename) {
                    /* try { // try from 01060a5c to 01060a5f has its CatchHandler @ 01060e7c */
    wstring::wstring((wstring *)&local_8,*(wchar_t **)(*(long *)(pnVar6 + 0x10) + 0x38),aaStack_38);
  }
  else {
    (**(code **)(*(long *)pnVar6 + 0x30))(&local_8,pnVar6);
  }
                    /* try { // try from 01060a70 to 01060a73 has its CatchHandler @ 01060dec */
  wstring::copy((wstring *)&local_8,pwVar10,*(ulong *)(this + 0x40),0);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&wstring::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar13;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar3) {
        *piVar13 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  lVar12 = *(long *)pnVar6;
  *(wchar_t **)(this + 0x38) = pwVar10;
  if (*(code **)(lVar12 + 0x10) == numpunct<wchar_t>::do_decimal_point) {
    uVar5 = *(undefined4 *)(*(long *)(pnVar6 + 0x10) + 0x48);
  }
  else {
    uVar5 = (**(code **)(lVar12 + 0x10))(pnVar6);
    lVar12 = *(long *)pnVar6;
  }
  *(undefined4 *)(this + 0x48) = uVar5;
  if (*(code **)(lVar12 + 0x18) == numpunct<wchar_t>::do_thousands_sep) {
    uVar5 = *(undefined4 *)(*(long *)(pnVar6 + 0x10) + 0x4c);
  }
  else {
                    /* try { // try from 01060b9c to 01060bc3 has its CatchHandler @ 01060e7c */
    uVar5 = (**(code **)(lVar12 + 0x18))(pnVar6);
  }
  *(undefined4 *)(this + 0x4c) = uVar5;
                    /* try { // try from 01060ad4 to 01060b1f has its CatchHandler @ 01060e7c */
  pcVar11 = use_facet<std::ctype<wchar_t>>(param_1);
  (**(code **)(*(long *)pcVar11 + 0x58))
            (pcVar11,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,this + 0x50);
  (**(code **)(*(long *)pcVar11 + 0x58))
            (pcVar11,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,this + 0xe0);
  return;
}

