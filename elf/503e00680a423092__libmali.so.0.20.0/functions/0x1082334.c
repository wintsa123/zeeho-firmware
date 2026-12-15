// 功能：功能未能确认；可见对 ignore、sentry::sentry 的调用。
// rea decompile_all
// name: std::wistream::ignore
// address: 0x1082334
// body: available
// range: 0x1082334-0x108242f inclusive
// range: 0x1082458-0x108254b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::ignore(long) */

wistream * __thiscall std::wistream::ignore(wistream *this,long param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  wistream *pwVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  long *plVar9;
  sentry local_8 [8];
  
  if (param_1 == 1) {
    pwVar5 = (wistream *)ignore(this);
    return pwVar5;
  }
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if ((param_1 < 1) || (local_8[0] == (sentry)0x0)) {
    return this;
  }
  plVar9 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((int *)plVar9[2] < (int *)plVar9[3]) {
    iVar3 = *(int *)plVar9[2];
  }
  else {
    iVar3 = (**(code **)(*plVar9 + 0x48))(plVar9);
  }
  lVar6 = *(long *)(this + 8);
  bVar2 = false;
  while( true ) {
    while (param_1 <= lVar6) {
      if ((iVar3 == -1) || (param_1 != 0x7fffffffffffffff)) goto LAB_01082470;
      *(undefined8 *)(this + 8) = 0x8000000000000000;
      bVar2 = true;
      lVar6 = -0x8000000000000000;
    }
    if (iVar3 == -1) break;
    piVar8 = (int *)plVar9[3];
    piVar7 = (int *)plVar9[2];
    lVar4 = (long)piVar8 - (long)piVar7 >> 2;
    lVar1 = param_1 - lVar6;
    if (lVar4 < param_1 - lVar6) {
      lVar1 = lVar4;
    }
    if (lVar1 < 2) {
      *(long *)(this + 8) = lVar6 + 1;
      if (piVar7 < piVar8) {
        iVar3 = *piVar7;
        plVar9[2] = (long)(piVar7 + 1);
      }
      else {
                    /* try { // try from 01082530 to 01082547 has its CatchHandler @ 0108254c */
        iVar3 = (**(code **)(*plVar9 + 0x50))(plVar9);
      }
      if (iVar3 == -1) goto LAB_01082504;
      if ((int *)plVar9[3] <= (int *)plVar9[2]) goto LAB_010824f4;
      iVar3 = *(int *)plVar9[2];
      lVar6 = *(long *)(this + 8);
    }
    else {
      plVar9[2] = (long)(piVar7 + lVar1);
      lVar6 = lVar6 + lVar1;
      *(long *)(this + 8) = lVar6;
      if (piVar7 + lVar1 < piVar8) {
        iVar3 = piVar7[lVar1];
      }
      else {
LAB_010824f4:
                    /* try { // try from 01082500 to 01082503 has its CatchHandler @ 0108254c */
        iVar3 = (**(code **)(*plVar9 + 0x48))(plVar9);
LAB_01082504:
        lVar6 = *(long *)(this + 8);
      }
    }
  }
LAB_01082470:
  if (bVar2) {
    *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
  }
  if (iVar3 == -1) {
    wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 2);
    return this;
  }
  return this;
}

