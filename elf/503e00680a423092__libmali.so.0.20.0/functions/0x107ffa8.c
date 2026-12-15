// 功能：功能未能确认；可见对 istream::sentry::sentry、ios::clear 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x107ffa8
// body: available
// range: 0x107ffa8-0x1080133 inclusive
// range: 0x1080160-0x1080267 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, char*) */

istream * std::operator>>(istream *param_1,char *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ctype *pcVar5;
  ulong uVar6;
  byte *pbVar7;
  void *__src;
  byte *pbVar8;
  long lVar9;
  long lVar10;
  size_t __n;
  long *plVar11;
  long lVar12;
  char *__dest;
  long lVar13;
  sentry local_10 [8];
  locale alStack_8 [8];
  
  istream::sentry::sentry(local_10,param_1,false);
  if (local_10[0] == (sentry)0x0) {
    lVar13 = *(long *)param_1;
    uVar3 = 4;
LAB_01080168:
    ios::clear((ios *)(param_1 + *(long *)(lVar13 + -0x18)),
               uVar3 | *(uint *)((ios *)(param_1 + *(long *)(lVar13 + -0x18)) + 0x20));
    return param_1;
  }
  lVar13 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
  if (lVar13 < 1) {
    lVar13 = 0x7fffffffffffffff;
  }
  locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 01080010 to 01080013 has its CatchHandler @ 0108029c */
  pcVar5 = use_facet<std::ctype<char>>(alStack_8);
  locale::~locale(alStack_8);
  plVar11 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
  if ((byte *)plVar11[2] < (byte *)plVar11[3]) {
    uVar6 = (ulong)*(byte *)plVar11[2];
  }
  else {
                    /* try { // try from 01080260 to 01080263 has its CatchHandler @ 01080268 */
    uVar6 = (**(code **)(*plVar11 + 0x48))(plVar11);
  }
  lVar12 = 0;
LAB_0108004c:
  uVar3 = (uint)uVar6;
  __dest = param_2;
  if (lVar12 < lVar13 + -1) {
    do {
      uVar3 = (uint)uVar6;
      param_2 = __dest;
      if (uVar3 == 0xffffffff) break;
      lVar10 = *(long *)(pcVar5 + 0x30);
      if ((*(ushort *)(lVar10 + (uVar6 & 0xff) * 2) >> 0xd & 1) != 0) goto LAB_0108019c;
      __src = (void *)plVar11[2];
      lVar9 = (lVar13 - lVar12) + -1;
      if (plVar11[3] - (long)__src < lVar9) {
        lVar9 = plVar11[3] - (long)__src;
      }
      if (lVar9 < 2) {
        *__dest = (char)uVar6;
        param_2 = __dest + 1;
        lVar12 = lVar12 + 1;
        pbVar8 = (byte *)plVar11[3];
        if ((byte *)plVar11[2] < pbVar8) {
          pbVar7 = (byte *)plVar11[2] + 1;
          plVar11[2] = (long)pbVar7;
        }
        else {
          iVar4 = (**(code **)(*plVar11 + 0x50))(plVar11);
          uVar6 = 0xffffffff;
          if (iVar4 == -1) goto LAB_0108004c;
          pbVar7 = (byte *)plVar11[2];
          pbVar8 = (byte *)plVar11[3];
        }
        if (pbVar7 < pbVar8) {
          uVar6 = (ulong)*pbVar7;
        }
        else {
          uVar6 = (**(code **)(*plVar11 + 0x48))(plVar11);
        }
        goto LAB_0108004c;
      }
      pbVar8 = (byte *)((long)__src + 1);
      pbVar7 = (byte *)((long)__src + lVar9);
      if (pbVar8 < pbVar7) {
        uVar2 = *(ushort *)(lVar10 + (ulong)*(byte *)((long)__src + 1) * 2);
        while ((uVar2 >> 0xd & 1) == 0) {
          pbVar8 = pbVar8 + 1;
          if (pbVar8 == pbVar7) goto LAB_010800c8;
          uVar2 = *(ushort *)(lVar10 + (ulong)*pbVar8 * 2);
        }
      }
      pbVar7 = pbVar8;
LAB_010800c8:
      __n = (long)pbVar7 - (long)__src;
      param_2 = __dest + __n;
      lVar12 = lVar12 + __n;
      memcpy(__dest,__src,__n);
      lVar10 = plVar11[2];
      uVar6 = lVar10 + __n;
      plVar11[2] = uVar6;
      if ((ulong)plVar11[3] <= uVar6) goto LAB_010801fc;
      bVar1 = *(byte *)(lVar10 + __n);
      uVar6 = (ulong)bVar1;
      uVar3 = (uint)bVar1;
      __dest = param_2;
      if (lVar13 + -1 <= lVar12) break;
    } while( true );
  }
  if (uVar3 == 0xffffffff) {
    *param_2 = '\0';
    lVar13 = *(long *)param_1;
    uVar3 = 6;
    if (lVar12 != 0) {
      uVar3 = 2;
    }
    *(undefined8 *)(param_1 + *(long *)(lVar13 + -0x18) + 0x10) = 0;
  }
  else {
LAB_0108019c:
    *param_2 = '\0';
    lVar13 = *(long *)param_1;
    *(undefined8 *)(param_1 + *(long *)(lVar13 + -0x18) + 0x10) = 0;
    if (lVar12 != 0) {
      return param_1;
    }
    uVar3 = 4;
  }
  goto LAB_01080168;
LAB_010801fc:
                    /* try { // try from 01080208 to 0108024b has its CatchHandler @ 010802bc */
  uVar6 = (**(code **)(*plVar11 + 0x48))(plVar11);
  goto LAB_0108004c;
}

