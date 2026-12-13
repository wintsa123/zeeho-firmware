// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_00413020
// address: 0x413020
// body: available
// range: 0x413020-0x41336b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x413368 to 0x409330 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00413020(string *param_1,long *param_2)

{
  string sVar1;
  char cVar2;
  byte bVar3;
  ulong uVar4;
  string *psVar5;
  char cVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  
  *(string **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
                    /* try { // try from 00413054 to 0041336b has its CatchHandler @ 0041336c */
  std::__cxx11::string::reserve(param_1,param_2[1]);
  uVar4 = param_2[1];
  if (uVar4 != 0) {
    uVar12 = 0;
    do {
      while( true ) {
        lVar9 = *param_2;
        sVar1 = *(string *)(lVar9 + uVar12);
        if ((sVar1 == (string)0x25) && (uVar13 = uVar12 + 1, uVar13 < uVar4)) break;
        psVar5 = *(string **)param_1;
        uVar13 = *(ulong *)(param_1 + 8);
        uVar7 = 0xf;
        uVar4 = uVar13 + 1;
        if (param_1 + 0x10 != psVar5) {
          uVar7 = *(ulong *)(param_1 + 0x10);
        }
        if (uVar7 < uVar4) {
          std::__cxx11::string::_M_mutate(param_1,uVar13,0,(char *)0x0,1);
          psVar5 = *(string **)param_1;
        }
        psVar5[uVar13] = sVar1;
        uVar13 = uVar12 + 1;
        *(ulong *)(param_1 + 8) = uVar4;
        *(undefined1 *)(*(long *)param_1 + uVar4) = 0;
        uVar4 = param_2[1];
LAB_00413138:
        uVar12 = uVar13;
        if (uVar4 <= uVar13) {
          return param_1;
        }
      }
      cVar2 = *(char *)(lVar9 + uVar13);
      if (cVar2 == 'u') {
        if (uVar12 + 2 < uVar4) {
          uVar11 = 0;
          uVar7 = uVar12 + 2;
          do {
            while( true ) {
              uVar14 = uVar7;
              bVar3 = *(byte *)(lVar9 + uVar14);
              if (bVar3 == 0) goto LAB_00413288;
              uVar8 = bVar3 - 0x30;
              if (9 < (uVar8 & 0xff)) break;
LAB_004131e0:
              uVar11 = (ulong)(uVar8 + (int)uVar11 * 0x10);
              uVar7 = uVar14 + 1;
              if (uVar14 + 1 == uVar12 + 6) goto LAB_00413240;
            }
            uVar8 = (uint)bVar3;
            if ((uVar8 - 0x41 & 0xff) < 6) {
              uVar8 = uVar8 - 0x37;
              goto LAB_004131e0;
            }
            if (5 < (uVar8 - 0x61 & 0xff)) goto LAB_00413288;
            uVar11 = (ulong)((uVar8 - 0x57) + (int)uVar11 * 0x10);
            uVar7 = uVar14 + 1;
          } while (uVar14 + 1 != uVar12 + 6);
LAB_00413240:
          uVar13 = uVar14 + 1;
          iVar10 = (int)uVar11;
          bVar3 = (byte)uVar11;
          if (iVar10 < 0x80) {
            uVar4 = 1;
            local_8 = bVar3;
          }
          else if (iVar10 < 0x800) {
            local_7 = bVar3 & 0x3f | 0x80;
            uVar4 = 2;
            local_8 = (byte)(iVar10 >> 6) | 0xc0;
          }
          else {
            if (0xd7ff < iVar10) {
              if (0xdfff < iVar10) {
                if (iVar10 < 0x10000) goto LAB_00413334;
                if (iVar10 < 0x110000) {
                  local_7 = (byte)(uVar11 >> 0xc) & 0x3f | 0x80;
                  local_6 = (byte)(uVar11 >> 6) & 0x3f | 0x80;
                  local_5 = bVar3 & 0x3f | 0x80;
                  uVar4 = 4;
                  local_8 = (byte)(iVar10 >> 0x12) | 0xf0;
                  goto LAB_004132b0;
                }
              }
              goto LAB_00413138;
            }
LAB_00413334:
            local_7 = (byte)(uVar11 >> 6) & 0x3f | 0x80;
            local_6 = bVar3 & 0x3f | 0x80;
            uVar4 = 3;
            local_8 = (byte)(iVar10 >> 0xc) | 0xe0;
          }
LAB_004132b0:
          if (0x7fffffffffffffffU - *(long *)(param_1 + 8) < uVar4) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append(param_1,(char *)&local_8,uVar4);
          uVar4 = param_2[1];
        }
        else {
LAB_00413288:
          std::__cxx11::string::push_back(param_1,'%');
          uVar4 = param_2[1];
        }
        goto LAB_00413138;
      }
      cVar6 = '\0';
      uVar4 = uVar13;
      while (cVar2 != '\0') {
        bVar3 = cVar2 - 0x30;
        if (bVar3 < 10) {
LAB_004130b0:
          cVar6 = bVar3 + cVar6 * '\x10';
        }
        else {
          if ((byte)(cVar2 + 0xbfU) < 6) {
            bVar3 = cVar2 - 0x37;
            goto LAB_004130b0;
          }
          if (5 < (byte)(cVar2 + 0x9fU)) break;
          cVar6 = cVar2 + -0x57 + cVar6 * '\x10';
        }
        if (uVar4 + 1 == uVar12 + 3) {
          uVar13 = uVar4 + 1;
          std::__cxx11::string::push_back(param_1,cVar6);
          uVar4 = param_2[1];
          goto LAB_00413138;
        }
        uVar4 = uVar4 + 1;
        cVar2 = *(char *)(lVar9 + uVar4);
      }
      std::__cxx11::string::push_back(param_1,'%');
      uVar4 = param_2[1];
      uVar12 = uVar13;
    } while (uVar13 < uVar4);
  }
  return param_1;
}

