// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// rea decompile_all
// name: std::istream::getline
// address: 0x107f97c
// body: available
// range: 0x107f97c-0x107fadb inclusive
// range: 0x107fb04-0x107fc33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::getline(char*, long, char) */

istream * __thiscall std::istream::getline(istream *this,char *param_1,long param_2,char param_3)

{
  size_t __n;
  byte bVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  byte *pbVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  size_t __n_00;
  long *plVar11;
  void *__s;
  char *__dest;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
LAB_0107fb04:
    uVar6 = 0;
LAB_0107fb08:
    if (0 < param_2) {
      *param_1 = '\0';
    }
    if (*(long *)(this + 8) == 0) {
      uVar6 = uVar6 | 4;
    }
    else if (uVar6 == 0) {
      return this;
    }
    ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
               uVar6 | *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
    return this;
  }
  plVar11 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((byte *)plVar11[2] < (byte *)plVar11[3]) {
    uVar2 = (uint)*(byte *)plVar11[2];
  }
  else {
                    /* try { // try from 0107fc04 to 0107fc07 has its CatchHandler @ 0107fc64 */
    uVar2 = (**(code **)(*plVar11 + 0x48))(plVar11);
  }
LAB_0107f9e4:
  lVar8 = *(long *)(this + 8);
  do {
    lVar7 = lVar8 + 1;
    __dest = param_1;
    uVar6 = uVar2;
    if (uVar2 == (byte)param_3 || uVar2 == 0xffffffff) {
LAB_0107faa4:
      if (uVar2 == 0xffffffff) {
        uVar6 = 2;
        goto LAB_0107fb08;
      }
      uVar6 = 4;
      if ((byte)param_3 != uVar2) goto LAB_0107fb08;
      uVar4 = plVar11[2];
      uVar10 = plVar11[3];
      *(long *)(this + 8) = lVar7;
      if (uVar4 < uVar10) {
        uVar6 = 0;
        plVar11[2] = uVar4 + 1;
        goto LAB_0107fb08;
      }
                    /* try { // try from 0107fc2c to 0107fc2f has its CatchHandler @ 0107fc80 */
      (**(code **)(*plVar11 + 0x50))(plVar11);
      goto LAB_0107fb04;
    }
    while( true ) {
      uVar2 = uVar6;
      param_1 = __dest;
      if (param_2 <= lVar7) goto LAB_0107faa4;
      __s = (void *)plVar11[2];
      __n_00 = (param_2 - lVar8) - 1;
      if (plVar11[3] - (long)__s < (long)__n_00) {
        __n_00 = plVar11[3] - (long)__s;
      }
      if ((long)__n_00 < 2) break;
      pvVar3 = memchr(__s,(uint)(byte)param_3,__n_00);
      __n = (long)pvVar3 - (long)__s;
      if (pvVar3 == (void *)0x0) {
        __n = __n_00;
      }
      param_1 = __dest + __n;
      memcpy(__dest,__s,__n);
      lVar7 = plVar11[2];
      lVar8 = *(long *)(this + 8);
      uVar10 = plVar11[3];
      uVar4 = lVar7 + __n;
      plVar11[2] = uVar4;
      lVar8 = __n + lVar8;
      *(long *)(this + 8) = lVar8;
      if (uVar10 <= uVar4) {
                    /* try { // try from 0107fbcc to 0107fbcf has its CatchHandler @ 0107fc34 */
        uVar2 = (**(code **)(*plVar11 + 0x48))(plVar11);
        goto LAB_0107f9e4;
      }
      bVar1 = *(byte *)(lVar7 + __n);
      uVar2 = (uint)bVar1;
      lVar7 = lVar8 + 1;
      __dest = param_1;
      uVar6 = (uint)bVar1;
      if ((uint)bVar1 == (uint)(byte)param_3 || bVar1 == 0xffffffff) goto LAB_0107faa4;
    }
    *__dest = (char)uVar2;
    param_1 = __dest + 1;
    pbVar5 = (byte *)plVar11[2];
    pbVar9 = (byte *)plVar11[3];
    *(long *)(this + 8) = *(long *)(this + 8) + 1;
    if (pbVar5 < pbVar9) {
      pbVar5 = pbVar5 + 1;
      plVar11[2] = (long)pbVar5;
    }
    else {
                    /* try { // try from 0107fbe0 to 0107fbe3 has its CatchHandler @ 0107fc7c */
      uVar2 = (**(code **)(*plVar11 + 0x50))(plVar11);
      if (uVar2 == 0xffffffff) goto LAB_0107f9e4;
      pbVar5 = (byte *)plVar11[2];
      pbVar9 = (byte *)plVar11[3];
    }
    if (pbVar9 <= pbVar5) break;
    uVar2 = (uint)*pbVar5;
    lVar8 = *(long *)(this + 8);
  } while( true );
                    /* try { // try from 0107fc18 to 0107fc1b has its CatchHandler @ 0107fc7c */
  uVar2 = (**(code **)(*plVar11 + 0x48))(plVar11);
  goto LAB_0107f9e4;
}

