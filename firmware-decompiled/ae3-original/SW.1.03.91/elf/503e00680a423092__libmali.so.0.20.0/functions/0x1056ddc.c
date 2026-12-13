// 功能：构造 sentry 对象。
// rea decompile_all
// name: std::istream::sentry::sentry
// address: 0x1056ddc
// body: available
// range: 0x1056ddc-0x1056fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1056e68 to 0x10380b8 std::ios::clear (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1056f14 to 0x10380b8 std::ios::clear (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1056fa8 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::sentry::sentry(std::istream&, bool) */

void __thiscall std::istream::sentry::sentry(sentry *this,istream *param_1,bool param_2)

{
  int iVar1;
  uint uVar2;
  ios *piVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  long *plVar8;
  
  lVar7 = *(long *)(*(long *)param_1 + -0x18);
  *this = (sentry)0x0;
  piVar3 = (ios *)(param_1 + lVar7);
  uVar2 = *(uint *)(piVar3 + 0x20);
  if (uVar2 != 0) {
    uVar4 = 0;
    goto LAB_01056e50;
  }
  if (*(ostream **)(piVar3 + 0xd8) == (ostream *)0x0) {
    if (param_2) goto LAB_01056e34;
LAB_01056e74:
    if ((*(uint *)(piVar3 + 0x18) >> 0xc & 1) == 0) goto LAB_01056e2c;
    plVar8 = *(long **)(piVar3 + 0xe8);
    if ((byte *)plVar8[2] < (byte *)plVar8[3]) {
      lVar7 = *(long *)(piVar3 + 0xf0);
      uVar2 = (uint)*(byte *)plVar8[2];
      if (lVar7 == 0) {
LAB_01056fa8:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
    }
    else {
      uVar2 = (**(code **)(*plVar8 + 0x48))(plVar8);
      piVar3 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
      lVar7 = *(long *)(piVar3 + 0xf0);
      if (lVar7 == 0) goto LAB_01056fa8;
      if (uVar2 == 0xffffffff) {
LAB_01056f3c:
        uVar2 = *(uint *)(piVar3 + 0x20);
        uVar4 = 2;
LAB_01056e50:
        ios::clear(piVar3,uVar4 | 4 | uVar2);
        return;
      }
    }
    if ((*(ushort *)(*(long *)(lVar7 + 0x30) + (ulong)(byte)uVar2 * 2) >> 0xd & 1) == 0)
    goto LAB_01056e2c;
    do {
      pbVar5 = (byte *)plVar8[3];
      if (pbVar5 <= (byte *)plVar8[2]) {
        iVar1 = (**(code **)(*plVar8 + 0x50))(plVar8);
        if (iVar1 != -1) {
          pbVar6 = (byte *)plVar8[2];
          pbVar5 = (byte *)plVar8[3];
          goto LAB_01056ec4;
        }
LAB_01056f30:
        piVar3 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
        goto LAB_01056f3c;
      }
      pbVar6 = (byte *)plVar8[2] + 1;
      plVar8[2] = (long)pbVar6;
LAB_01056ec4:
      if (pbVar6 < pbVar5) {
        uVar2 = (uint)*pbVar6;
      }
      else {
        uVar2 = (**(code **)(*plVar8 + 0x48))(plVar8);
        if (uVar2 == 0xffffffff) goto LAB_01056f30;
      }
    } while ((*(ushort *)(*(long *)(lVar7 + 0x30) + (ulong)(byte)uVar2 * 2) >> 0xd & 1) != 0);
    piVar3 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
    uVar2 = *(uint *)(piVar3 + 0x20);
  }
  else {
    ostream::flush(*(ostream **)(piVar3 + 0xd8));
    piVar3 = (ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
    if (!param_2) goto LAB_01056e74;
LAB_01056e2c:
    uVar2 = *(uint *)(piVar3 + 0x20);
  }
  if (uVar2 != 0) {
    ios::clear(piVar3,uVar2 | 4);
    return;
  }
LAB_01056e34:
  *this = (sentry)0x1;
  return;
}

