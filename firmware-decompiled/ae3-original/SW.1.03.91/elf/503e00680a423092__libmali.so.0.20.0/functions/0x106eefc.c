// 功能：功能未能确认；可见对 _Rep::_S_create、wmemcpy 的调用。
// rea decompile_all
// name: std::wstring::_M_mutate
// address: 0x106eefc
// body: available
// range: 0x106eefc-0x106f0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0106f0e0) */
/* std::wstring::_M_mutate(unsigned long, unsigned long, unsigned long) */

void __thiscall std::wstring::_M_mutate(wstring *this,ulong param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  wchar_t wVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  wchar_t *__s2;
  wchar_t *pwVar7;
  undefined *puVar8;
  size_t __n;
  allocator aaStack_8 [8];
  
  puVar8 = *(undefined **)this;
  uVar2 = (param_3 - param_2) + *(long *)(puVar8 + -0x18);
  __n = (*(long *)(puVar8 + -0x18) - param_1) - param_2;
  if ((*(ulong *)(puVar8 + -0x10) < uVar2) || (0 < *(int *)(puVar8 + -8))) {
    lVar6 = _Rep::_S_create(uVar2,*(ulong *)(puVar8 + -0x10),aaStack_8);
    if (param_1 == 0) {
      __s2 = *(wchar_t **)this;
    }
    else {
      __s2 = *(wchar_t **)this;
      if (param_1 == 1) {
        *(wchar_t *)(lVar6 + 0x18) = *__s2;
      }
      else {
        wmemcpy((wchar_t *)(lVar6 + 0x18),__s2,param_1);
        __s2 = *(wchar_t **)this;
      }
    }
    if (__n != 0) {
      lVar1 = (param_3 + param_1) * 4 + 0x18;
      if (__n == 1) {
        *(wchar_t *)(lVar6 + lVar1) = __s2[param_2 + param_1];
      }
      else {
        wmemcpy((wchar_t *)(lVar6 + lVar1),__s2 + param_2 + param_1,__n);
        __s2 = *(wchar_t **)this;
      }
    }
    puVar8 = (undefined *)(lVar6 + 0x18);
    if (__s2 + -6 != (wchar_t *)&_Rep::_S_empty_rep_storage) {
      pwVar7 = __s2 + -2;
      do {
        wVar3 = *pwVar7;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pwVar7,0x10);
        if (bVar5) {
          *pwVar7 = wVar3 + L'\xffffffff';
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (wVar3 < L'\x01') {
        operator_delete(__s2 + -6);
      }
    }
    *(undefined **)this = puVar8;
  }
  else if ((param_2 != param_3) && (__n != 0)) {
    if (__n == 1) {
      *(undefined4 *)(puVar8 + (param_3 + param_1) * 4) =
           *(undefined4 *)(puVar8 + (param_2 + param_1) * 4);
    }
    else {
      wmemmove((wchar_t *)(puVar8 + (param_3 + param_1) * 4),
               (wchar_t *)(puVar8 + (param_2 + param_1) * 4),__n);
      puVar8 = *(undefined **)this;
    }
  }
  if (puVar8 == &DAT_0140e810) {
    return;
  }
  *(ulong *)(puVar8 + -0x18) = uVar2;
  *(undefined4 *)(puVar8 + -8) = 0;
  *(undefined4 *)(puVar8 + uVar2 * 4) = 0;
  return;
}

