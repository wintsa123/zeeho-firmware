// 功能：功能未能确认；可见对 wstring::reserve、wstring::assign 的调用。
// rea decompile_all
// name: std::wstringbuf::overflow
// address: 0x1036388
// body: available
// range: 0x1036388-0x1036583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01036574) */
/* std::wstringbuf::overflow(unsigned int) */

uint __thiscall std::wstringbuf::overflow(wstringbuf *this,uint param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  uint *puVar7;
  wchar_t *pwVar8;
  ulong uVar9;
  undefined *local_8;
  
  if ((*(uint *)(this + 0x40) >> 4 & 1) == 0) {
    return 0xffffffff;
  }
  if (param_1 == 0xffffffff) {
    return 0;
  }
  puVar7 = *(uint **)(this + 0x28);
  if ((puVar7 < *(uint **)(this + 0x30)) <
      (*(long *)(*(long *)(this + 0x48) + -0x10) == 0xffffffffffffffe)) {
    return 0xffffffff;
  }
  if (puVar7 < *(uint **)(this + 0x30)) {
    *puVar7 = param_1;
    goto LAB_010363e8;
  }
  uVar9 = *(long *)(*(long *)(this + 0x48) + -0x10) * 2;
  if (uVar9 < 0x200) {
    uVar9 = 0x200;
LAB_01036418:
    uVar5 = uVar9;
  }
  else {
    uVar5 = 0xffffffffffffffe;
    if (uVar9 < 0xfffffffffffffff) goto LAB_01036418;
  }
  local_8 = &DAT_0140e810;
                    /* try { // try from 01036434 to 010364af has its CatchHandler @ 01036584 */
  wstring::reserve((wstring *)&local_8,uVar5);
  pwVar8 = *(wchar_t **)(this + 0x20);
  if (pwVar8 != (wchar_t *)0x0) {
    wstring::assign((wstring *)&local_8,pwVar8,*(long *)(this + 0x30) - (long)pwVar8 >> 2);
  }
  lVar4 = *(long *)(local_8 + -0x18);
  uVar9 = lVar4 + 1;
  if ((*(ulong *)(local_8 + -0x10) < uVar9) || (0 < *(int *)(local_8 + -8))) {
    wstring::reserve((wstring *)&local_8,uVar9);
    lVar4 = *(long *)(local_8 + -0x18);
  }
  *(uint *)(local_8 + lVar4 * 4) = param_1;
  if (local_8 != &DAT_0140e810) {
    *(undefined4 *)(local_8 + -8) = 0;
    *(ulong *)(local_8 + -0x18) = uVar9;
    *(undefined4 *)(local_8 + uVar9 * 4) = 0;
  }
  wstring::swap((wstring *)(this + 0x48),(wstring *)&local_8);
  _M_sync(this,*(wchar_t **)(this + 0x48),*(long *)(this + 0x10) - *(long *)(this + 8) >> 2,
          *(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&wstring::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      puVar7 = *(uint **)(this + 0x28);
      goto LAB_010363e8;
    }
  }
  puVar7 = *(uint **)(this + 0x28);
LAB_010363e8:
  *(uint **)(this + 0x28) = puVar7 + 1;
  return param_1;
}

