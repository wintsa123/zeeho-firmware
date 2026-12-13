// 功能：功能未能确认；可见对 istream::sentry::sentry、locale::locale 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x1a9740
// body: available
// range: 0x1a9740-0x1a9abf inclusive
// range: 0x1a9b0c-0x1a9b2f inclusive
// range: 0x1a9b58-0x1a9b73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a9abc to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::__cxx11::string&) */

istream * std::operator>>(istream *param_1,string *param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ctype *pcVar9;
  byte *pbVar10;
  string *psVar11;
  byte *pbVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  sentry local_10 [8];
  locale alStack_8 [8];
  
  istream::sentry::sentry(local_10,param_1,false);
  if (local_10[0] == (sentry)0x0) {
    lVar8 = *(long *)param_1;
    uVar6 = 4;
  }
  else {
    *(undefined8 *)(param_2 + 8) = 0;
    **(undefined1 **)param_2 = 0;
    uVar18 = *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
    if ((long)uVar18 < 1) {
      uVar18 = 0x7fffffffffffffff;
    }
    locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 001a97e8 to 001a97eb has its CatchHandler @ 001a9b30 */
    pcVar9 = use_facet<std::ctype<char>>(alStack_8);
    locale::~locale(alStack_8);
    plVar14 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((byte *)plVar14[2] < (byte *)plVar14[3]) {
      uVar6 = (uint)*(byte *)plVar14[2];
    }
    else {
                    /* try { // try from 001a9a74 to 001a9a77 has its CatchHandler @ 001a9b74 */
      uVar6 = (**(code **)(*plVar14 + 0x48))(plVar14);
      if (uVar6 == 0xffffffff) {
        lVar8 = *(long *)param_1;
        uVar6 = 6;
        *(undefined8 *)(param_1 + *(long *)(lVar8 + -0x18) + 0x10) = 0;
        goto LAB_001a9778;
      }
    }
    uVar15 = (ulong)(uVar6 & 0xff);
    lVar8 = *(long *)(pcVar9 + 0x30);
    uVar16 = 0;
    if ((*(ushort *)(lVar8 + uVar15 * 2) >> 0xd & 1) == 0) {
      do {
        pcVar3 = (char *)plVar14[2];
        uVar17 = *(ulong *)(param_2 + 8);
        lVar2 = plVar14[3] - (long)pcVar3;
        if ((long)(uVar18 - uVar16) < plVar14[3] - (long)pcVar3) {
          lVar2 = uVar18 - uVar16;
        }
        if (lVar2 < 2) {
          psVar11 = *(string **)param_2;
          uVar1 = uVar17 + 1;
          uVar13 = 0xf;
          if (psVar11 != param_2 + 0x10) {
            uVar13 = *(ulong *)(param_2 + 0x10);
          }
          if (uVar13 < uVar1) {
            __cxx11::string::_M_mutate(param_2,uVar17,0,(char *)0x0,1);
            psVar11 = *(string **)param_2;
          }
          psVar11[uVar17] = SUB81(uVar15,0);
          uVar16 = uVar16 + 1;
          *(ulong *)(param_2 + 8) = uVar1;
          *(undefined1 *)(*(long *)param_2 + uVar1) = 0;
          pbVar10 = (byte *)plVar14[3];
          if ((byte *)plVar14[2] < pbVar10) {
            pbVar12 = (byte *)plVar14[2] + 1;
            plVar14[2] = (long)pbVar12;
LAB_001a9978:
            if (pbVar10 <= pbVar12) goto LAB_001a99ec;
            bVar4 = *pbVar12;
            goto joined_r0x001a9988;
          }
          iVar7 = (**(code **)(*plVar14 + 0x50))(plVar14);
          if (iVar7 != -1) {
            pbVar12 = (byte *)plVar14[2];
            pbVar10 = (byte *)plVar14[3];
            goto LAB_001a9978;
          }
LAB_001a9a3c:
          lVar8 = *(long *)param_1;
          uVar6 = 2;
LAB_001a9a44:
          *(undefined8 *)(param_1 + *(long *)(lVar8 + -0x18) + 0x10) = 0;
          goto LAB_001a9778;
        }
        pbVar10 = (byte *)(pcVar3 + 1);
        if (pbVar10 < pcVar3 + lVar2) {
          uVar5 = *(ushort *)(lVar8 + (ulong)(byte)pcVar3[1] * 2);
          while (((uVar5 >> 0xd & 1) == 0 && (pbVar10 = pbVar10 + 1, pbVar10 < pcVar3 + lVar2))) {
            uVar5 = *(ushort *)(lVar8 + (ulong)*pbVar10 * 2);
          }
        }
        uVar15 = (long)pbVar10 - (long)pcVar3;
        if (0x7fffffffffffffff - uVar17 < uVar15) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a9abc to 001a9abf has its CatchHandler @ 001a9ac0 */
          __throw_length_error("basic_string::append");
        }
                    /* try { // try from 001a98c0 to 001a9a33 has its CatchHandler @ 001a9ac0 */
        __cxx11::string::_M_append(param_2,pcVar3,uVar15);
        lVar8 = plVar14[2];
        uVar16 = uVar16 + uVar15;
        uVar17 = lVar8 + uVar15;
        plVar14[2] = uVar17;
        if ((ulong)plVar14[3] <= uVar17) {
LAB_001a99ec:
          uVar6 = (**(code **)(*plVar14 + 0x48))(plVar14);
          if (uVar18 <= uVar16) goto LAB_001a998c;
          if (uVar6 != 0xffffffff) goto LAB_001a98e8;
          lVar8 = *(long *)param_1;
          uVar6 = 6;
          if (uVar16 != 0) {
            uVar6 = 2;
          }
          goto LAB_001a9a44;
        }
        bVar4 = *(byte *)(lVar8 + uVar15);
joined_r0x001a9988:
        uVar6 = (uint)bVar4;
        if (uVar18 <= uVar16) {
LAB_001a998c:
          if (uVar6 != 0xffffffff) {
            *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = 0;
            return param_1;
          }
          goto LAB_001a9a3c;
        }
LAB_001a98e8:
        uVar15 = (ulong)(uVar6 & 0xff);
        lVar8 = *(long *)(pcVar9 + 0x30);
      } while ((*(ushort *)(lVar8 + uVar15 * 2) >> 0xd & 1) == 0);
      lVar8 = *(long *)param_1;
      uVar6 = 4;
      *(undefined8 *)(param_1 + *(long *)(lVar8 + -0x18) + 0x10) = 0;
      if (uVar16 != 0) {
        return param_1;
      }
    }
    else {
      lVar8 = *(long *)param_1;
      uVar6 = 4;
      *(undefined8 *)(param_1 + *(long *)(lVar8 + -0x18) + 0x10) = 0;
    }
  }
LAB_001a9778:
  ios::clear((ios *)(param_1 + *(long *)(lVar8 + -0x18)),
             uVar6 | *(uint *)((ios *)(param_1 + *(long *)(lVar8 + -0x18)) + 0x20));
  return param_1;
}

