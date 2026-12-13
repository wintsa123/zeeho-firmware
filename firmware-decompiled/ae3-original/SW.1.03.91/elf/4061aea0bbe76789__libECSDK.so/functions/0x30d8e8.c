// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::reserve 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::UnescapeText[abi:cxx11]
// address: 0x30d8e8
// body: available
// range: 0x30d8e8-0x30dd27 inclusive
// range: 0x30dd4c-0x30dd57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x30dd24 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x30dd54 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::UnescapeText[abi:cxx11](ECSDK_MARKUP::MCD_CSTR, int, int) */

string * __thiscall
ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_
          (string *param_1,CMarkup *this,int param_3,uint param_4)

{
  string *psVar1;
  CMarkup *pCVar2;
  byte *pbVar3;
  CMarkup CVar4;
  uint uVar5;
  CMarkup CVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  byte *pbVar11;
  string *psVar12;
  CMarkup *pCVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint local_40;
  int local_1c;
  char acStack_18 [7];
  CMarkup aCStack_11 [2];
  char local_f;
  
  psVar1 = param_1 + 0x10;
  *(string **)param_1 = psVar1;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
  if (param_3 == -1) {
    sVar10 = strlen((char *)this);
    param_3 = (int)sVar10;
  }
                    /* try { // try from 0030d93c to 0030dd27 has its CatchHandler @ 0030dd28 */
  std::__cxx11::string::reserve(param_1,(long)param_3);
  local_40 = param_4 >> 9 & 1;
  iVar18 = 0;
  iVar21 = -1;
  if (param_3 < 1) {
    return param_1;
  }
  pCVar2 = aCStack_11 + 1;
LAB_0030d984:
  uVar19 = (uint)(byte)this[iVar18];
  pCVar13 = this + iVar18;
  if (this[iVar18] == (CMarkup)0x26) goto LAB_0030da98;
  do {
    if ((param_4 & 0x300) != 0) {
      if (((uVar19 - 9 & 0xff) < 0x18) && ((&DAT_00423c28)[(int)(uVar19 - 9)] != '\0')) break;
      iVar21 = 0;
    }
    local_1c = 1;
    if (*(long *)(param_1 + 8) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(param_1,(char *)pCVar13,1);
    iVar18 = iVar18 + local_1c;
    while( true ) {
      if (param_3 <= iVar18) goto LAB_0030da20;
      uVar19 = (uint)(byte)this[iVar18];
      pCVar13 = this + iVar18;
      if (uVar19 != 0x26) break;
LAB_0030da98:
      CVar6 = pCVar13[1];
      if ((param_4 & 0x300) != 0) {
        iVar21 = 0;
      }
      if ((char)CVar6 < '\0') {
LAB_0030db08:
        psVar12 = *(string **)param_1;
        uVar16 = 0xf;
        if (psVar1 != psVar12) {
          uVar16 = *(ulong *)(param_1 + 0x10);
        }
        uVar17 = *(ulong *)(param_1 + 8);
        uVar14 = uVar17 + 1;
        if (uVar16 < uVar14) {
          std::__cxx11::string::_M_mutate(param_1,uVar17,0,(char *)0x0,1);
          psVar12 = *(string **)param_1;
        }
        psVar12[uVar17] = (string)0x26;
        *(ulong *)(param_1 + 8) = uVar14;
        iVar18 = iVar18 + 1;
        *(undefined1 *)(*(long *)param_1 + uVar14) = 0;
      }
      else {
        if (CVar6 == (CMarkup)0x3b) {
          iVar20 = 0;
        }
        else {
          lVar15 = 1;
          do {
            CVar4 = (CMarkup)((char)CVar6 + 0x20);
            if (0x19 < (byte)((char)CVar6 + 0xbfU)) {
              CVar4 = CVar6;
            }
            iVar20 = (int)lVar15;
            aCStack_11[lVar15] = CVar4;
            CVar6 = this[lVar15 + (iVar18 + 1)];
            if (((byte)CVar6 & 0x80) != 0 || 8 < iVar20) {
              if (CVar6 != (CMarkup)0x3b) goto LAB_0030db08;
              break;
            }
            lVar15 = lVar15 + 1;
          } while (CVar6 != (CMarkup)0x3b);
        }
        pCVar2[iVar20] = (CMarkup)0x0;
        if (aCStack_11[1] != (CMarkup)0x23) {
          iVar8 = x_Hash((char *)pCVar2,0x82);
          pbVar11 = (&PredefEntityTable)[iVar8];
          bVar7 = *pbVar11;
          while (bVar7 != 0) {
            iVar8 = bVar7 - 0x30;
            pbVar3 = pbVar11 + 5;
            if ((iVar8 == iVar20) &&
               (iVar9 = x_StrNCmp((char *)pCVar2,(char *)pbVar3,iVar20,0), iVar9 == 0)) {
              lVar15 = strtol((char *)(pbVar11 + 1),(char **)0x0,10);
              iVar8 = (int)lVar15;
              if (iVar8 != 0) goto LAB_0030dbbc;
              break;
            }
            pbVar11 = pbVar3 + iVar8;
            bVar7 = pbVar3[iVar8];
          }
          goto LAB_0030db08;
        }
        lVar15 = 2;
        if (local_f != 'x') {
          lVar15 = 1;
        }
        iVar8 = 0x10;
        if (local_f != 'x') {
          iVar8 = 10;
        }
        lVar15 = strtol((char *)(pCVar2 + lVar15),(char **)0x0,iVar8);
        iVar8 = (int)lVar15;
        if (iVar8 == 0) goto LAB_0030db08;
LAB_0030dbbc:
        local_1c = 0;
        EncodeCharUTF8(iVar8,acStack_18,&local_1c);
        if (0x7fffffffffffffffU - *(long *)(param_1 + 8) < (ulong)(long)local_1c) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0030dd54 to 0030dd57 has its CatchHandler @ 0030dd28 */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append(param_1,acStack_18,(long)local_1c);
        iVar18 = iVar18 + iVar20 + 2;
      }
    }
  } while( true );
  if (iVar21 == 0 && local_40 != 0) {
    psVar12 = *(string **)param_1;
    uVar14 = *(ulong *)(param_1 + 8);
    uVar17 = 0xf;
    iVar21 = (int)uVar14;
    uVar16 = uVar14 + 1;
    if (psVar1 != psVar12) {
      uVar17 = *(ulong *)(param_1 + 0x10);
    }
    if (uVar17 < uVar16) {
      std::__cxx11::string::_M_mutate(param_1,uVar14,0,(char *)0x0,1);
      psVar12 = *(string **)param_1;
    }
    psVar12[uVar14] = (string)0x20;
    *(ulong *)(param_1 + 8) = uVar16;
    *(undefined1 *)(*(long *)param_1 + uVar16) = 0;
  }
  else {
    uVar5 = local_40 ^ 1;
    if (iVar21 == -1) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      psVar12 = *(string **)param_1;
      uVar16 = *(ulong *)(param_1 + 8);
      uVar14 = 0xf;
      if (iVar21 == 0) {
        iVar21 = (int)uVar16;
      }
      uVar17 = uVar16 + 1;
      if (psVar1 != psVar12) {
        uVar14 = *(ulong *)(param_1 + 0x10);
      }
      if (uVar14 < uVar17) {
        std::__cxx11::string::_M_mutate(param_1,uVar16,0,(char *)0x0,1);
        psVar12 = *(string **)param_1;
      }
      psVar12[uVar16] = SUB41(uVar19,0);
      *(ulong *)(param_1 + 8) = uVar17;
      *(undefined1 *)(*(long *)param_1 + uVar17) = 0;
    }
  }
  iVar18 = iVar18 + 1;
  if (param_3 <= iVar18) {
LAB_0030da20:
    if (iVar21 < 1 || (param_4 & 0x300) == 0) {
      return param_1;
    }
    std::__cxx11::string::resize(param_1,(long)iVar21,'\0');
    return param_1;
  }
  goto LAB_0030d984;
}

