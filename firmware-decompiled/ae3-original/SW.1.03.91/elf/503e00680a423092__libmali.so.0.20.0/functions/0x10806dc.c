// 功能：功能未能确认；可见对 istream::sentry::sentry、string::_M_mutate 的调用。
// rea decompile_all
// name: std::getline<char,std::char_traits<char>,std::allocator<char>>
// address: 0x10806dc
// body: available
// range: 0x10806dc-0x108099b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  long lVar9;
  long lVar10;
  byte *pbVar11;
  long *plVar12;
  char *__s;
  ulong uVar13;
  sentry local_8 [8];
  
  istream::sentry::sentry(local_8,param_1,true);
  if (local_8[0] != (sentry)0x0) {
                    /* try { // try from 01080770 to 01080773 has its CatchHandler @ 0108099c */
    string::_M_mutate(param_2,0,*(ulong *)(*(long *)param_2 + -0x18),0);
    plVar12 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((byte *)plVar12[2] < (byte *)plVar12[3]) {
      uVar3 = (uint)*(byte *)plVar12[2];
    }
    else {
                    /* try { // try from 0108097c to 0108097f has its CatchHandler @ 01080a18 */
      uVar3 = (**(code **)(*plVar12 + 0x48))(plVar12);
    }
    uVar13 = 0;
    do {
      while( true ) {
        uVar4 = uVar3;
        if ((uVar4 == 0xffffffff) || ((byte)param_3 == uVar4)) {
          if (uVar4 != 0xffffffff) goto LAB_0108083c;
          uVar3 = 6;
          if (uVar13 != 0) {
            uVar3 = 2;
          }
          goto LAB_01080720;
        }
        __s = (char *)plVar12[2];
        __n = 0x3ffffffffffffff9 - uVar13;
        if (plVar12[3] - (long)__s < (long)(0x3ffffffffffffff9 - uVar13)) {
          __n = plVar12[3] - (long)__s;
        }
        if ((long)__n < 2) break;
        pvVar6 = memchr(__s,(uint)(byte)param_3,__n);
        uVar1 = (long)pvVar6 - (long)__s;
        if (pvVar6 == (void *)0x0) {
          uVar1 = __n;
        }
                    /* try { // try from 01080800 to 01080923 has its CatchHandler @ 010809d0 */
        string::append(param_2,__s,uVar1);
        lVar9 = plVar12[2];
        uVar13 = uVar13 + uVar1;
        uVar2 = lVar9 + uVar1;
        plVar12[2] = uVar2;
        if (uVar2 < (ulong)plVar12[3]) {
          uVar4 = (uint)*(byte *)(lVar9 + uVar1);
        }
        else {
LAB_01080900:
          uVar4 = (**(code **)(*plVar12 + 0x48))(plVar12);
        }
LAB_01080824:
        uVar3 = uVar4;
        if (0x3ffffffffffffff8 < uVar13) goto LAB_010808f0;
      }
      lVar10 = *(long *)param_2;
      lVar9 = *(long *)(lVar10 + -0x18);
      uVar1 = lVar9 + 1;
      if ((*(ulong *)(lVar10 + -0x10) < uVar1) || (0 < *(int *)(lVar10 + -8))) {
        string::reserve(param_2,uVar1);
        lVar10 = *(long *)param_2;
        lVar9 = *(long *)(lVar10 + -0x18);
      }
      *(char *)(lVar10 + lVar9) = (char)uVar4;
      puVar7 = *(undefined1 **)param_2;
      if (puVar7 != &DAT_0140e830) {
        *(undefined4 *)(puVar7 + -8) = 0;
        *(ulong *)(puVar7 + -0x18) = uVar1;
        puVar7[uVar1] = 0;
      }
      uVar13 = uVar13 + 1;
      pbVar11 = (byte *)plVar12[3];
      if ((byte *)plVar12[2] < pbVar11) {
        pbVar8 = (byte *)plVar12[2] + 1;
        plVar12[2] = (long)pbVar8;
      }
      else {
        iVar5 = (**(code **)(*plVar12 + 0x50))(plVar12);
        uVar4 = 0xffffffff;
        if (iVar5 == -1) goto LAB_01080824;
        pbVar8 = (byte *)plVar12[2];
        pbVar11 = (byte *)plVar12[3];
      }
      if (pbVar11 <= pbVar8) goto LAB_01080900;
      uVar4 = (uint)*pbVar8;
      uVar3 = (uint)*pbVar8;
    } while (uVar13 < 0x3ffffffffffffff9);
LAB_010808f0:
    if (uVar4 == 0xffffffff) {
      uVar3 = 2;
      goto LAB_01080720;
    }
LAB_0108083c:
    if ((byte)param_3 != uVar4) {
      uVar3 = 4;
      goto LAB_01080720;
    }
    if ((ulong)plVar12[2] < (ulong)plVar12[3]) {
      plVar12[2] = plVar12[2] + 1;
    }
    else {
                    /* try { // try from 01080990 to 01080993 has its CatchHandler @ 010809d0 */
      (**(code **)(*plVar12 + 0x50))(plVar12);
    }
    if (uVar13 != 0xffffffffffffffff) {
      return param_1;
    }
  }
  uVar3 = 4;
LAB_01080720:
  ios::clear((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
             uVar3 | *(uint *)((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20));
  return param_1;
}

