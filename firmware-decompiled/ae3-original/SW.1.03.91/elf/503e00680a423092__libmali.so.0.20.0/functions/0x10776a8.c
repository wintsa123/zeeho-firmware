// 功能：功能未能确认；可见对 _M_get_ext_pos、_M_seek 的调用。
// rea decompile_all
// name: std::wfilebuf::overflow
// address: 0x10776a8
// body: available
// range: 0x10776a8-0x10778bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::overflow(unsigned int) */

uint __thiscall std::wfilebuf::overflow(wfilebuf *this,uint param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  undefined8 uVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  wchar_t local_4;
  
  if ((*(uint *)(this + 0x80) & 0x11) == 0) {
    return 0xffffffff;
  }
  if (this[0xb1] != (wfilebuf)0x0) {
    if (this[200] != (wfilebuf)0x0) {
      lVar4 = *(long *)(this + 8);
      *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
      lVar4 = *(long *)(this + 0xb8) + (ulong)(*(long *)(this + 0x10) != lVar4) * 4;
      *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0xc0);
      this[200] = (wfilebuf)0x0;
      *(long *)(this + 0xb8) = lVar4;
      *(long *)(this + 0x10) = lVar4;
    }
    iVar3 = _M_get_ext_pos(this,(__mbstate_t *)(this + 0x94));
    lVar4 = _M_seek(this,(long)iVar3,1,*(undefined8 *)(this + 0x94));
    if (lVar4 == -1) {
      return 0xffffffff;
    }
  }
  pwVar7 = *(wchar_t **)(this + 0x20);
  bVar1 = param_1 == 0xffffffff;
  pwVar8 = *(wchar_t **)(this + 0x28);
  if (pwVar8 <= pwVar7) {
    if (1 < *(ulong *)(this + 0xa8)) {
      if ((*(uint *)(this + 0x80) & 0x11) == 0) {
        uVar6 = *(undefined8 *)(this + 0xa0);
        *(undefined8 *)(this + 0x28) = 0;
        *(undefined8 *)(this + 8) = uVar6;
        *(undefined8 *)(this + 0x10) = uVar6;
        *(undefined8 *)(this + 0x18) = uVar6;
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x30) = 0;
      }
      else {
        lVar4 = *(long *)(this + 0xa0);
        *(long *)(this + 8) = lVar4;
        *(long *)(this + 0x10) = lVar4;
        *(long *)(this + 0x18) = lVar4;
        *(long *)(this + 0x28) = lVar4;
        *(long *)(this + 0x20) = lVar4;
        *(ulong *)(this + 0x30) = lVar4 + *(ulong *)(this + 0xa8) * 4 + -4;
      }
      this[0xb2] = (wfilebuf)0x1;
      if (bVar1) {
        return 0;
      }
      puVar5 = *(uint **)(this + 0x28);
      *puVar5 = param_1;
      *(uint **)(this + 0x28) = puVar5 + 1;
      return param_1;
    }
    if (bVar1) {
      this[0xb2] = (wfilebuf)0x1;
      return 0;
    }
    local_4 = param_1;
    cVar2 = _M_convert_to_external(this,&local_4,1);
    if (cVar2 == '\0') {
      return 0xffffffff;
    }
    this[0xb2] = (wfilebuf)0x1;
    return param_1;
  }
  pwVar9 = pwVar8;
  if (!bVar1) {
    pwVar9 = pwVar8 + 1;
    *pwVar8 = param_1;
    *(wchar_t **)(this + 0x28) = pwVar9;
  }
  cVar2 = _M_convert_to_external(this,pwVar7,(long)pwVar9 - (long)pwVar7 >> 2);
  if (cVar2 == '\0') {
    return 0xffffffff;
  }
  if ((*(uint *)(this + 0x80) & 0x11) == 0) {
    uVar6 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 8) = uVar6;
    *(undefined8 *)(this + 0x10) = uVar6;
    *(undefined8 *)(this + 0x18) = uVar6;
  }
  else {
    lVar4 = *(long *)(this + 0xa0);
    *(long *)(this + 8) = lVar4;
    *(long *)(this + 0x10) = lVar4;
    *(long *)(this + 0x18) = lVar4;
    if (1 < *(ulong *)(this + 0xa8)) {
      *(long *)(this + 0x28) = lVar4;
      *(long *)(this + 0x20) = lVar4;
      *(ulong *)(this + 0x30) = lVar4 + *(ulong *)(this + 0xa8) * 4 + -4;
      goto LAB_01077784;
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x30) = 0;
LAB_01077784:
  if (bVar1) {
    param_1 = 0;
  }
  return param_1;
}

