// 功能：功能未能确认；可见对 __uselocale、wctob 的调用。
// rea decompile_all
// name: std::ctype<wchar_t>::_M_initialize_ctype
// address: 0x107f0b0
// body: available
// range: 0x107f0b0-0x107f18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107f17c to 0x209080 <EXTERNAL>::__uselocale (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ctype<wchar_t>::_M_initialize_ctype() */

void __thiscall std::ctype<wchar_t>::_M_initialize_ctype(ctype<wchar_t> *this)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  wint_t wVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ushort uVar7;
  long lVar8;
  ulong uVar9;
  ctype<wchar_t> *pcVar10;
  
  uVar5 = __uselocale(*(undefined8 *)(this + 0x10));
  lVar8 = 0;
  do {
                    /* try { // try from 0107f0f0 to 0107f0f3 has its CatchHandler @ 0107f18c */
    iVar3 = wctob((wint_t)lVar8);
    if (iVar3 == -1) {
      this[0x18] = (ctype<wchar_t>)0x0;
      goto LAB_0107f100;
    }
    lVar1 = lVar8 + 1;
    this[lVar8 + 0x19] = SUB41(iVar3,0);
    lVar8 = lVar1;
  } while (lVar1 != 0x80);
  this[0x18] = (ctype<wchar_t>)0x1;
LAB_0107f100:
  lVar8 = 0;
  pcVar10 = this + 0x9c;
  do {
                    /* try { // try from 0107f10c to 0107f10f has its CatchHandler @ 0107f198 */
    wVar4 = btowc((int)lVar8);
    lVar8 = lVar8 + 1;
    *(wint_t *)pcVar10 = wVar4;
    pcVar10 = pcVar10 + 4;
  } while (lVar8 != 0x100);
  uVar9 = 0;
  do {
    uVar2 = 1 << (ulong)((uint)uVar9 & 0x1f);
    if (uVar9 < 8) {
      uVar7 = (ushort)((uVar2 & 0xff) << 8);
    }
    else {
      uVar7 = (ushort)(uVar2 >> 8);
    }
    *(ushort *)(this + uVar9 * 2 + 0x49c) = uVar7;
    uVar6 = _M_convert_to_wmask(this,uVar7);
    lVar8 = uVar9 * 8;
    uVar9 = uVar9 + 1;
    *(undefined8 *)(this + lVar8 + 0x4c0) = uVar6;
  } while (uVar9 != 0xc);
  __uselocale(uVar5);
  return;
}

