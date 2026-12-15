// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: std::wstringbuf::seekoff
// address: 0x103304c
// body: available
// range: 0x103304c-0x10331d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstringbuf::seekoff(long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined1  [16] __thiscall
std::wstringbuf::seekoff(wstringbuf *this,ulong param_1,int param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar1 = *(uint *)(this + 0x40) & 8;
  bVar2 = (param_4 & uVar1) == 0;
  bVar3 = (*(uint *)(this + 0x40) & 0x10 & param_4) != 0;
  bVar4 = param_3 == 1;
  bVar5 = (param_4 & 0x10) != 0;
  bVar6 = (param_4 & 8) == 0;
  if (bVar2 || bVar5) {
    lVar9 = *(long *)(this + 0x20);
    if (((lVar9 != 0) || (param_1 == 0)) && ((bVar3 && bVar6 || (!bVar4 && (!bVar2 && bVar3)))))
    goto LAB_010330cc;
  }
  else {
    lVar9 = *(long *)(this + 8);
    if ((lVar9 != 0) || (param_1 == 0)) {
LAB_010330cc:
      uVar8 = *(ulong *)(this + 0x28);
      if ((uVar8 != 0) && (*(ulong *)(this + 0x18) < uVar8)) {
        if (uVar1 == 0) {
          *(ulong *)(this + 8) = uVar8;
          *(ulong *)(this + 0x10) = uVar8;
        }
        *(ulong *)(this + 0x18) = uVar8;
      }
      if (param_3 == 1) {
        uVar8 = param_1 + ((long)(uVar8 - lVar9) >> 2);
        param_1 = param_1 + (*(long *)(this + 0x10) - lVar9 >> 2);
      }
      else {
        uVar8 = param_1;
        if (param_3 == 2) {
          param_1 = param_1 + (*(long *)(this + 0x18) - lVar9 >> 2);
          uVar8 = param_1;
        }
      }
      if ((((long)param_1 < 0) || ((bVar4 || (bVar2 || !bVar3)) && (bVar2 || bVar5))) ||
         (*(long *)(this + 0x18) - lVar9 >> 2 < (long)param_1)) {
        param_1 = 0xffffffffffffffff;
      }
      else {
        *(ulong *)(this + 0x10) = *(long *)(this + 8) + param_1 * 4;
      }
      if (((-1 < (long)uVar8) && (!bVar4 && (!bVar2 && bVar3) || bVar3 && bVar6)) &&
         ((long)uVar8 <= *(long *)(this + 0x18) - lVar9 >> 2)) {
        lVar9 = *(long *)(this + 0x20);
        uVar7 = uVar8;
        if (0x7fffffff < (long)uVar8) {
          do {
            lVar9 = lVar9 + 0x1fffffffc;
            uVar7 = uVar7 - 0x7fffffff;
          } while (0x7fffffff < (long)uVar7);
        }
        *(ulong *)(this + 0x28) = lVar9 + uVar7 * 4;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar8;
        return auVar11;
      }
      goto LAB_010330ac;
    }
  }
  param_1 = 0xffffffffffffffff;
LAB_010330ac:
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_1;
  return auVar10;
}

