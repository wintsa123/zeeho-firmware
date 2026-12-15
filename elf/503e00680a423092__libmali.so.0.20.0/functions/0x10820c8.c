// 功能：功能未能确认；可见对 ignore、sentry::sentry 的调用。
// rea decompile_all
// name: std::istream::ignore
// address: 0x10820c8
// body: available
// range: 0x10820c8-0x10821bf inclusive
// range: 0x10821e8-0x10822db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::ignore(long) */

istream * __thiscall std::istream::ignore(istream *this,long param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  istream *piVar5;
  long lVar6;
  byte *pbVar7;
  long *plVar8;
  sentry local_8 [8];
  
  if (param_1 == 1) {
    piVar5 = (istream *)ignore(this);
    return piVar5;
  }
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if ((param_1 < 1) || (local_8[0] == (sentry)0x0)) {
    return this;
  }
  plVar8 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((byte *)plVar8[2] < (byte *)plVar8[3]) {
    uVar3 = (uint)*(byte *)plVar8[2];
  }
  else {
    uVar3 = (**(code **)(*plVar8 + 0x48))(plVar8);
  }
  lVar6 = *(long *)(this + 8);
  bVar2 = false;
  while( true ) {
    while (param_1 <= lVar6) {
      if ((uVar3 == 0xffffffff) || (param_1 != 0x7fffffffffffffff)) goto LAB_01082200;
      *(undefined8 *)(this + 8) = 0x8000000000000000;
      bVar2 = true;
      lVar6 = -0x8000000000000000;
    }
    if (uVar3 == 0xffffffff) break;
    pbVar4 = (byte *)plVar8[3];
    pbVar7 = (byte *)plVar8[2];
    lVar1 = param_1 - lVar6;
    if ((long)pbVar4 - (long)pbVar7 < param_1 - lVar6) {
      lVar1 = (long)pbVar4 - (long)pbVar7;
    }
    if (lVar1 < 2) {
      *(long *)(this + 8) = lVar6 + 1;
      if (pbVar4 <= pbVar7) {
                    /* try { // try from 010822b0 to 010822d7 has its CatchHandler @ 010822dc */
        uVar3 = (**(code **)(*plVar8 + 0x50))(plVar8);
        if (uVar3 != 0xffffffff) {
          pbVar7 = (byte *)plVar8[2];
          pbVar4 = (byte *)plVar8[3];
          goto LAB_01082260;
        }
        goto LAB_01082284;
      }
      pbVar7 = pbVar7 + 1;
      plVar8[2] = (long)pbVar7;
LAB_01082260:
      if (pbVar4 <= pbVar7) goto LAB_01082274;
      uVar3 = (uint)*pbVar7;
      lVar6 = *(long *)(this + 8);
    }
    else {
      plVar8[2] = (long)(pbVar7 + lVar1);
      lVar6 = lVar6 + lVar1;
      *(long *)(this + 8) = lVar6;
      if (pbVar7 + lVar1 < pbVar4) {
        uVar3 = (uint)pbVar7[lVar1];
      }
      else {
LAB_01082274:
                    /* try { // try from 01082280 to 01082283 has its CatchHandler @ 010822dc */
        uVar3 = (**(code **)(*plVar8 + 0x48))(plVar8);
LAB_01082284:
        lVar6 = *(long *)(this + 8);
      }
    }
  }
LAB_01082200:
  if (bVar2) {
    *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
  }
  if (uVar3 == 0xffffffff) {
    ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
               *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 2);
    return this;
  }
  return this;
}

