// 功能：功能未能确认；可见对 ignore、sentry::sentry 的调用。
// rea decompile_all
// name: std::istream::ignore
// address: 0x107fc98
// body: available
// range: 0x107fc98-0x107ff23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::ignore(long, int) */

istream * __thiscall std::istream::ignore(istream *this,long param_1,int param_2)

{
  size_t __n;
  size_t sVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  istream *piVar7;
  long lVar8;
  byte *pbVar9;
  long *plVar10;
  byte *pbVar11;
  sentry local_8 [8];
  
  if (param_2 == -1) {
    piVar7 = (istream *)ignore(this,param_1);
    return piVar7;
  }
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if ((param_1 < 1) || (local_8[0] == (sentry)0x0)) {
    return this;
  }
  plVar10 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((byte *)plVar10[2] < (byte *)plVar10[3]) {
    uVar5 = (uint)*(byte *)plVar10[2];
  }
  else {
                    /* try { // try from 0107ff08 to 0107ff1f has its CatchHandler @ 0107ff24 */
    uVar5 = (**(code **)(*plVar10 + 0x48))(plVar10);
  }
  lVar8 = *(long *)(this + 8);
  bVar3 = false;
LAB_0107fd30:
  do {
    uVar4 = uVar5;
    if (param_2 == uVar5 || uVar5 == 0xffffffff) {
LAB_0107fdc0:
      if (bVar3) {
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
      }
      if (uVar5 == 0xffffffff) {
        ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
                   *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 2);
        return this;
      }
      if (param_2 != uVar5) {
        return this;
      }
      if (*(long *)(this + 8) != 0x7fffffffffffffff) {
        *(long *)(this + 8) = *(long *)(this + 8) + 1;
      }
      if ((ulong)plVar10[2] < (ulong)plVar10[3]) {
        plVar10[2] = plVar10[2] + 1;
        return this;
      }
      (**(code **)(*plVar10 + 0x50))(plVar10);
      return this;
    }
    while (uVar5 = uVar4, lVar8 < param_1) {
      pbVar11 = (byte *)plVar10[3];
      pbVar9 = (byte *)plVar10[2];
      __n = param_1 - lVar8;
      if ((long)pbVar11 - (long)pbVar9 < param_1 - lVar8) {
        __n = (long)pbVar11 - (long)pbVar9;
      }
      if ((long)__n < 2) {
        *(long *)(this + 8) = lVar8 + 1;
        if (pbVar9 < pbVar11) {
          pbVar9 = pbVar9 + 1;
          plVar10[2] = (long)pbVar9;
LAB_0107fe34:
          if (pbVar11 <= pbVar9) goto LAB_0107fe48;
          uVar5 = (uint)*pbVar9;
          lVar8 = *(long *)(this + 8);
        }
        else {
                    /* try { // try from 0107fec4 to 0107fec7 has its CatchHandler @ 0107ff24 */
          uVar5 = (**(code **)(*plVar10 + 0x50))(plVar10);
          if (uVar5 != 0xffffffff) {
            pbVar9 = (byte *)plVar10[2];
            pbVar11 = (byte *)plVar10[3];
            goto LAB_0107fe34;
          }
LAB_0107fe58:
          lVar8 = *(long *)(this + 8);
        }
        goto LAB_0107fd30;
      }
      pvVar6 = memchr(pbVar9,param_2 & 0xff,__n);
      sVar1 = (long)pvVar6 - (long)pbVar9;
      if (pvVar6 == (void *)0x0) {
        sVar1 = __n;
      }
      plVar10[2] = (long)(pbVar9 + sVar1);
      lVar8 = lVar8 + sVar1;
      *(long *)(this + 8) = lVar8;
      if (pbVar11 <= pbVar9 + sVar1) {
LAB_0107fe48:
                    /* try { // try from 0107fe54 to 0107fe57 has its CatchHandler @ 0107ff24 */
        uVar5 = (**(code **)(*plVar10 + 0x48))(plVar10);
        goto LAB_0107fe58;
      }
      bVar2 = pbVar9[sVar1];
      uVar5 = (uint)bVar2;
      uVar4 = (uint)bVar2;
      if (param_2 == (uint)bVar2 || bVar2 == 0xffffffff) goto LAB_0107fdc0;
    }
    if (param_1 != 0x7fffffffffffffff) goto LAB_0107fdc0;
    *(undefined8 *)(this + 8) = 0x8000000000000000;
    lVar8 = -0x8000000000000000;
    bVar3 = true;
  } while( true );
}

