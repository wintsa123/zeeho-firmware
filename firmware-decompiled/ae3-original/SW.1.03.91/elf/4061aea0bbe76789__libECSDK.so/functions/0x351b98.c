// 功能：功能未能确认；可见对 istream::sentry::sentry、__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: std::getline<char,std::char_traits<char>,std::allocator<char>>
// address: 0x351b98
// body: available
// range: 0x351b98-0x351ed3 inclusive
// range: 0x351f10-0x351f2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x351ed0 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::__cxx11::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  string *psVar8;
  byte *pbVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  uint __c;
  sentry local_8 [8];
  
  istream::sentry::sentry(local_8,param_1,true);
  if (local_8[0] != (sentry)0x0) {
    *(undefined8 *)(param_2 + 8) = 0;
    **(undefined1 **)param_2 = 0;
    plVar10 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    pbVar14 = (byte *)plVar10[2];
    pbVar9 = (byte *)plVar10[3];
    if (pbVar14 < pbVar9) {
      uVar3 = (uint)*pbVar14;
    }
    else {
                    /* try { // try from 00351e74 to 00351e77 has its CatchHandler @ 00351f40 */
      uVar3 = (**(code **)(*plVar10 + 0x48))(plVar10);
      if (uVar3 == 0xffffffff) {
LAB_00351e0c:
        uVar3 = 6;
        goto LAB_00351bd0;
      }
      pbVar14 = (byte *)plVar10[2];
      pbVar9 = (byte *)plVar10[3];
    }
    uVar11 = 0;
    if ((byte)param_3 == uVar3) {
      if (pbVar14 < pbVar9) {
        plVar10[2] = (long)(pbVar14 + 1);
        return param_1;
      }
                    /* try { // try from 00351ec0 to 00351ec3 has its CatchHandler @ 00351f4c */
      (**(code **)(*plVar10 + 0x50))(plVar10);
      return param_1;
    }
    do {
      uVar13 = *(ulong *)(param_2 + 8);
      __n = (long)pbVar9 - (long)pbVar14;
      if ((long)(0x7fffffffffffffff - uVar11) < (long)pbVar9 - (long)pbVar14) {
        __n = 0x7fffffffffffffff - uVar11;
      }
      __c = (uint)(byte)param_3;
      if ((long)__n < 2) {
        psVar8 = *(string **)param_2;
        uVar1 = uVar13 + 1;
        uVar7 = 0xf;
        if (psVar8 != param_2 + 0x10) {
          uVar7 = *(ulong *)(param_2 + 0x10);
        }
        if (uVar7 < uVar1) {
          __cxx11::string::_M_mutate(param_2,uVar13,0,(char *)0x0,1);
          psVar8 = *(string **)param_2;
        }
        psVar8[uVar13] = SUB41(uVar3,0);
        uVar11 = uVar11 + 1;
        *(ulong *)(param_2 + 8) = uVar1;
        *(undefined1 *)(*(long *)param_2 + uVar1) = 0;
        pbVar9 = (byte *)plVar10[3];
        if ((byte *)plVar10[2] < pbVar9) {
          pbVar14 = (byte *)plVar10[2] + 1;
          plVar10[2] = (long)pbVar14;
LAB_00351d3c:
          if (pbVar14 < pbVar9) {
            bVar2 = *pbVar14;
            goto joined_r0x00351d4c;
          }
          goto LAB_00351d7c;
        }
        iVar5 = (**(code **)(*plVar10 + 0x50))(plVar10);
        if (iVar5 != -1) {
          pbVar14 = (byte *)plVar10[2];
          pbVar9 = (byte *)plVar10[3];
          goto LAB_00351d3c;
        }
LAB_00351e20:
        uVar3 = 2;
        goto LAB_00351bd0;
      }
      pvVar6 = memchr(pbVar14,__c,__n);
      uVar1 = (long)pvVar6 - (long)pbVar14;
      if (pvVar6 == (void *)0x0) {
        uVar1 = __n;
      }
      if (0x7fffffffffffffff - uVar13 < uVar1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00351ed0 to 00351ed3 has its CatchHandler @ 00351ed4 */
        __throw_length_error("basic_string::append");
      }
                    /* try { // try from 00351c98 to 00351e57 has its CatchHandler @ 00351ed4 */
      __cxx11::string::_M_append(param_2,(char *)pbVar14,uVar1);
      lVar12 = plVar10[2];
      pbVar9 = (byte *)plVar10[3];
      uVar11 = uVar11 + uVar1;
      pbVar14 = (byte *)(lVar12 + uVar1);
      plVar10[2] = (long)pbVar14;
      if (pbVar14 < pbVar9) {
        bVar2 = *(byte *)(lVar12 + uVar1);
joined_r0x00351d4c:
        uVar4 = (uint)bVar2;
        uVar3 = (uint)bVar2;
        if (0x7ffffffffffffffe < uVar11) goto LAB_00351d50;
      }
      else {
LAB_00351d7c:
        uVar4 = (**(code **)(*plVar10 + 0x48))(plVar10);
        if (0x7ffffffffffffffe < uVar11) {
LAB_00351d50:
          if (uVar4 == 0xffffffff) goto LAB_00351e20;
          uVar3 = 4;
          if (__c != uVar4) goto LAB_00351bd0;
          lVar12 = uVar11 + 1;
          if ((ulong)plVar10[3] <= (ulong)plVar10[2]) goto LAB_00351dd0;
          plVar10[2] = plVar10[2] + 1;
          goto joined_r0x00351f28;
        }
        if (uVar4 == 0xffffffff) {
          if (uVar11 != 0) goto LAB_00351e20;
          goto LAB_00351e0c;
        }
        pbVar9 = (byte *)plVar10[3];
        uVar3 = uVar4;
      }
      pbVar14 = (byte *)plVar10[2];
    } while (__c != uVar3);
    lVar12 = uVar11 + 1;
    if (pbVar14 < pbVar9) {
      plVar10[2] = (long)(pbVar14 + 1);
      return param_1;
    }
LAB_00351dd0:
    (**(code **)(*plVar10 + 0x50))(plVar10);
joined_r0x00351f28:
    if (lVar12 != 0) {
      return param_1;
    }
  }
  uVar3 = 4;
LAB_00351bd0:
  ios::clear((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
             uVar3 | *(uint *)((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20));
  return param_1;
}

