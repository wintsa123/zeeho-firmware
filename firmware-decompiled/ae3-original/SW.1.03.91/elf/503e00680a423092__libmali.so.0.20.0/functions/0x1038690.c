// 功能：功能未能确认；可见对 operator_new__、ios_base::_M_call_callbacks 的调用。
// rea decompile_all
// name: std::ios::copyfmt
// address: 0x1038690
// body: available
// range: 0x1038690-0x10388fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10388f8 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01038880) */
/* std::ios::copyfmt(std::ios const&) */

ios * __thiscall std::ios::copyfmt(ios *this,ios *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  bool bVar7;
  ios iVar8;
  ios *piVar9;
  ios *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ctype<char> *pcVar14;
  long lVar15;
  locale alStack_8 [8];
  
  if (this != param_1) {
    uVar3 = *(uint *)(param_1 + 0xc0);
    if ((int)uVar3 < 9) {
      piVar10 = this + 0x40;
    }
    else {
      piVar10 = operator_new__(-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4);
      iVar4 = *(int *)(param_1 + 0xc0);
      lVar15 = 0;
      piVar9 = piVar10;
      if ((long)iVar4 != 0) {
        do {
          lVar15 = lVar15 + 1;
          *(undefined8 *)piVar9 = 0;
          *(undefined8 *)(piVar9 + 8) = 0;
          piVar9 = piVar9 + 0x10;
        } while (iVar4 != lVar15);
      }
    }
    lVar15 = *(long *)(param_1 + 0x28);
    if (lVar15 != 0) {
      piVar1 = (int *)(lVar15 + 0x14);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    ios_base::_M_call_callbacks((ios_base *)this,0);
    piVar9 = *(ios **)(this + 200);
    if (piVar9 != this + 0x40) {
      if (piVar9 != (ios *)0x0) {
        operator_delete__(piVar9);
      }
      *(undefined8 *)(this + 200) = 0;
    }
    ios_base::_M_dispose_callbacks((ios_base *)this);
    iVar4 = *(int *)(param_1 + 0xc0);
    *(long *)(this + 0x28) = lVar15;
    if (0 < iVar4) {
      lVar13 = *(long *)(param_1 + 200);
      lVar15 = 0;
      do {
        puVar2 = (undefined8 *)(lVar13 + lVar15);
        piVar9 = piVar10 + lVar15;
        lVar15 = lVar15 + 0x10;
        uVar11 = puVar2[1];
        *(undefined8 *)piVar9 = *puVar2;
        *(undefined8 *)(piVar9 + 8) = uVar11;
      } while (lVar15 != ((ulong)(iVar4 - 1) + 1) * 0x10);
    }
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    uVar11 = *(undefined8 *)(param_1 + 0xd8);
    iVar8 = param_1[0xe1];
    uVar12 = *(undefined8 *)(param_1 + 8);
    *(ios **)(this + 200) = piVar10;
    *(int *)(this + 0xc0) = iVar4;
    *(undefined4 *)(this + 0x18) = uVar5;
    *(undefined8 *)(this + 8) = uVar12;
    *(undefined8 *)(this + 0xd8) = uVar11;
    if (iVar8 == (ios)0x0) {
      pcVar14 = *(ctype<char> **)(param_1 + 0xf0);
      if (pcVar14 == (ctype<char> *)0x0) goto LAB_010388f8;
      if (pcVar14[0x38] == (ctype<char>)0x0) {
        iVar8 = (ios)0x20;
        ctype<char>::_M_widen_init(pcVar14);
        if (*(code **)(*(long *)pcVar14 + 0x30) != ctype<char>::do_widen) {
          iVar8 = (ios)(**(code **)(*(long *)pcVar14 + 0x30))(pcVar14,0x20);
        }
      }
      else {
        iVar8 = *(ios *)(pcVar14 + 0x59);
      }
      param_1[0xe0] = iVar8;
      param_1[0xe1] = (ios)0x1;
    }
    else {
      iVar8 = param_1[0xe0];
    }
    if (this[0xe1] == (ios)0x0) {
      pcVar14 = *(ctype<char> **)(this + 0xf0);
      if (pcVar14 == (ctype<char> *)0x0) {
LAB_010388f8:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      if (pcVar14[0x38] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(pcVar14);
        if (*(code **)(*(long *)pcVar14 + 0x30) != ctype<char>::do_widen) {
          (**(code **)(*(long *)pcVar14 + 0x30))(pcVar14,0x20);
        }
      }
      this[0xe1] = (ios)0x1;
    }
    this[0xe0] = iVar8;
    locale::locale(alStack_8,(locale *)(param_1 + 0xd0));
    locale::operator=((locale *)(this + 0xd0),alStack_8);
    locale::~locale(alStack_8);
    _M_cache_locale(this,(locale *)(this + 0xd0));
    ios_base::_M_call_callbacks((ios_base *)this,2);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    clear(this,*(undefined4 *)(this + 0x20));
  }
  return this;
}

