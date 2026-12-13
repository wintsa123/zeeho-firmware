// 功能：功能未能确认；可见对 istream::sentry::sentry、string::_M_mutate 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x10802e8
// body: available
// range: 0x10802e8-0x1080627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::string&) */

istream * std::operator>>(istream *param_1,string *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ctype *pcVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  char *pcVar8;
  long lVar9;
  byte *pbVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  sentry local_10 [8];
  locale alStack_8 [8];
  
  istream::sentry::sentry(local_10,param_1,false);
  if (local_10[0] == (sentry)0x0) {
    lVar11 = *(long *)param_1;
    uVar4 = 4;
  }
  else {
                    /* try { // try from 01080378 to 0108037b has its CatchHandler @ 01080660 */
    string::_M_mutate(param_2,0,*(ulong *)(*(long *)param_2 + -0x18),0);
    uVar16 = *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
    if ((long)uVar16 < 1) {
      uVar16 = 0x3ffffffffffffff9;
    }
    locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 010803b0 to 010803b3 has its CatchHandler @ 01080664 */
    pcVar5 = use_facet<std::ctype<char>>(alStack_8);
    locale::~locale(alStack_8);
    plVar15 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((byte *)plVar15[2] < (byte *)plVar15[3]) {
      uVar4 = (uint)*(byte *)plVar15[2];
    }
    else {
                    /* try { // try from 01080614 to 01080617 has its CatchHandler @ 01080628 */
      uVar4 = (**(code **)(*plVar15 + 0x48))(plVar15);
      uVar14 = 0;
      if (uVar4 == 0xffffffff) {
LAB_01080580:
        lVar11 = *(long *)param_1;
        uVar4 = 6;
        if (uVar14 != 0) {
          uVar4 = 2;
        }
        *(undefined8 *)(param_1 + *(long *)(lVar11 + -0x18) + 0x10) = 0;
        goto LAB_0108032c;
      }
    }
    uVar12 = (ulong)(byte)uVar4;
    lVar11 = *(long *)(pcVar5 + 0x30);
    uVar14 = 0;
    uVar1 = *(ushort *)(lVar11 + uVar12 * 2);
    while ((uVar1 >> 0xd & 1) == 0) {
      pcVar8 = (char *)plVar15[2];
      lVar9 = uVar16 - uVar14;
      if (plVar15[3] - (long)pcVar8 < (long)(uVar16 - uVar14)) {
        lVar9 = plVar15[3] - (long)pcVar8;
      }
      if (lVar9 < 2) {
        lVar11 = *(long *)param_2;
        lVar9 = *(long *)(lVar11 + -0x18);
        uVar13 = lVar9 + 1;
        if ((*(ulong *)(lVar11 + -0x10) < uVar13) || (0 < *(int *)(lVar11 + -8))) {
          string::reserve(param_2,uVar13);
          lVar11 = *(long *)param_2;
          lVar9 = *(long *)(lVar11 + -0x18);
        }
        *(char *)(lVar11 + lVar9) = (char)uVar12;
        puVar6 = *(undefined1 **)param_2;
        if (puVar6 != &DAT_0140e830) {
          *(undefined4 *)(puVar6 + -8) = 0;
          *(ulong *)(puVar6 + -0x18) = uVar13;
          puVar6[uVar13] = 0;
        }
        uVar14 = uVar14 + 1;
        pbVar10 = (byte *)plVar15[3];
        if ((byte *)plVar15[2] < pbVar10) {
          pbVar7 = (byte *)plVar15[2] + 1;
          plVar15[2] = (long)pbVar7;
        }
        else {
          iVar3 = (**(code **)(*plVar15 + 0x50))(plVar15);
          if (iVar3 == -1) goto LAB_01080580;
          pbVar7 = (byte *)plVar15[2];
          pbVar10 = (byte *)plVar15[3];
        }
        if (pbVar7 < pbVar10) {
          uVar4 = (uint)*pbVar7;
          uVar2 = (uint)*pbVar7;
          if (uVar14 < uVar16) goto LAB_0108048c;
        }
        else {
LAB_01080560:
          uVar2 = (**(code **)(*plVar15 + 0x48))(plVar15);
          uVar4 = uVar2;
          if (uVar14 < uVar16) {
            if (uVar2 != 0xffffffff) goto LAB_0108048c;
            goto LAB_01080580;
          }
        }
LAB_01080540:
        if (uVar4 != 0xffffffff) {
          *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = 0;
          return param_1;
        }
        lVar11 = *(long *)param_1;
        uVar4 = 2;
        *(undefined8 *)(param_1 + *(long *)(lVar11 + -0x18) + 0x10) = 0;
        goto LAB_0108032c;
      }
      pbVar10 = (byte *)(pcVar8 + 1);
      pbVar7 = (byte *)(pcVar8 + lVar9);
      if (pbVar10 < pbVar7) {
        uVar1 = *(ushort *)(lVar11 + (ulong)(byte)pcVar8[1] * 2);
        while ((uVar1 >> 0xd & 1) == 0) {
          pbVar10 = pbVar10 + 1;
          if (pbVar10 == pbVar7) goto LAB_01080454;
          uVar1 = *(ushort *)(lVar11 + (ulong)*pbVar10 * 2);
        }
      }
      pbVar7 = pbVar10;
LAB_01080454:
      uVar13 = (long)pbVar7 - (long)pcVar8;
                    /* try { // try from 01080460 to 010805e3 has its CatchHandler @ 0108065c */
      string::append(param_2,pcVar8,uVar13);
      lVar11 = plVar15[2];
      uVar14 = uVar14 + uVar13;
      uVar12 = lVar11 + uVar13;
      plVar15[2] = uVar12;
      if ((ulong)plVar15[3] <= uVar12) goto LAB_01080560;
      uVar2 = (uint)*(byte *)(lVar11 + uVar13);
      uVar4 = uVar2;
      if (uVar16 <= uVar14) goto LAB_01080540;
LAB_0108048c:
      uVar12 = (ulong)(byte)uVar2;
      lVar11 = *(long *)(pcVar5 + 0x30);
      uVar1 = *(ushort *)(lVar11 + uVar12 * 2);
    }
    lVar11 = *(long *)param_1;
    *(undefined8 *)(param_1 + *(long *)(lVar11 + -0x18) + 0x10) = 0;
    if (uVar14 != 0) {
      return param_1;
    }
    uVar4 = 4;
  }
LAB_0108032c:
  ios::clear((ios *)(param_1 + *(long *)(lVar11 + -0x18)),
             uVar4 | *(uint *)((ios *)(param_1 + *(long *)(lVar11 + -0x18)) + 0x20));
  return param_1;
}

