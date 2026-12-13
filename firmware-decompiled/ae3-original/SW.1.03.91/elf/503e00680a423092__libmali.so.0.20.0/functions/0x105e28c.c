// 功能：功能未能确认；可见对 operator_new__、_M_transform 的调用。
// rea decompile_all
// name: std::collate<wchar_t>::do_transform
// address: 0x105e28c
// body: available
// range: 0x105e28c-0x105e477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0105e468) */
/* std::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

void std::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  char cVar2;
  bool bVar3;
  wchar_t *pwVar4;
  ulong uVar5;
  wchar_t *pwVar6;
  size_t sVar7;
  long lVar8;
  long lVar9;
  long in_x2;
  wstring *in_x8;
  wchar_t *pwVar10;
  ulong uVar11;
  long lVar12;
  
  *(undefined **)in_x8 = &DAT_0140e810;
                    /* try { // try from 0105e2e4 to 0105e2e7 has its CatchHandler @ 0105e4dc */
  pwVar4 = wstring::_S_construct<wchar_t_const*>();
  lVar12 = *(long *)(pwVar4 + -6);
  uVar11 = in_x2 - (long)param_2 >> 1;
  uVar5 = uVar11 << 2;
  if (0x1fc0000000000000 < uVar11) {
    uVar5 = 0xffffffffffffffff;
  }
                    /* try { // try from 0105e30c to 0105e30f has its CatchHandler @ 0105e4d4 */
  pwVar6 = operator_new__(uVar5);
  pwVar10 = pwVar4;
  while( true ) {
    uVar5 = _M_transform((collate<wchar_t> *)param_1,pwVar6,pwVar10,uVar11);
    if (uVar11 <= uVar5) {
      uVar11 = uVar5 + 1;
      operator_delete__(pwVar6);
      uVar5 = uVar11 * 4;
      if (0x1fc0000000000000 < uVar11) {
        uVar5 = 0xffffffffffffffff;
      }
                    /* try { // try from 0105e350 to 0105e353 has its CatchHandler @ 0105e488 */
      pwVar6 = operator_new__(uVar5);
      uVar5 = _M_transform((collate<wchar_t> *)param_1,pwVar6,pwVar10,uVar11);
    }
                    /* try { // try from 0105e378 to 0105e3c7 has its CatchHandler @ 0105e478 */
    wstring::append(in_x8,pwVar6,uVar5);
    sVar7 = wcslen(pwVar10);
    if (pwVar10 + sVar7 == pwVar4 + lVar12) break;
    lVar9 = *(long *)in_x8;
    pwVar10 = pwVar10 + sVar7 + 1;
    lVar8 = *(long *)(lVar9 + -0x18);
    uVar5 = lVar8 + 1;
    if ((*(ulong *)(lVar9 + -0x10) < uVar5) || (0 < *(int *)(lVar9 + -8))) {
      wstring::reserve(in_x8,uVar5);
      lVar9 = *(long *)in_x8;
      lVar8 = *(long *)(lVar9 + -0x18);
    }
    *(undefined4 *)(lVar9 + lVar8 * 4) = 0;
    if ((ulong *)(lVar9 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(lVar9 + -8) = 0;
      *(ulong *)(lVar9 + -0x18) = uVar5;
      *(undefined4 *)(lVar9 + uVar5 * 4) = 0;
    }
  }
  operator_delete__(pwVar6);
  if ((allocator *)(pwVar4 + -6) != (allocator *)&wstring::_Rep::_S_empty_rep_storage) {
    pwVar10 = pwVar4 + -2;
    do {
      wVar1 = *pwVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pwVar10,0x10);
      if (bVar3) {
        *pwVar10 = wVar1 + L'\xffffffff';
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (wVar1 < L'\x01') {
      wstring::_Rep::_M_destroy((allocator *)(pwVar4 + -6));
    }
  }
  return;
}

