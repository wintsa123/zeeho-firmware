// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::push_back 的调用。
// rea decompile_all
// name: FUN_00412e50
// address: 0x412e50
// body: available
// range: 0x412e50-0x412fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00412e50(string *param_1,long *param_2,char param_3)

{
  string sVar1;
  char cVar2;
  char cVar3;
  ulong uVar4;
  string *psVar5;
  char cVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  *(string **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
                    /* try { // try from 00412e88 to 00412fef has its CatchHandler @ 00413000 */
  std::__cxx11::string::reserve(param_1,param_2[1]);
  uVar4 = param_2[1];
  if (uVar4 != 0) {
    uVar9 = 0;
    do {
      while( true ) {
        sVar1 = *(string *)(*param_2 + uVar9);
        if (sVar1 == (string)0x25) break;
        if (sVar1 == (string)0x2b && param_3 != '\0') {
          std::__cxx11::string::push_back(param_1,' ');
        }
        else {
LAB_00412ea8:
          psVar5 = *(string **)param_1;
          uVar8 = *(ulong *)(param_1 + 8);
          uVar7 = 0xf;
          uVar4 = uVar8 + 1;
          if (param_1 + 0x10 != psVar5) {
            uVar7 = *(ulong *)(param_1 + 0x10);
          }
          if (uVar7 < uVar4) {
            std::__cxx11::string::_M_mutate(param_1,uVar8,0,(char *)0x0,1);
            psVar5 = *(string **)param_1;
          }
          psVar5[uVar8] = sVar1;
          *(ulong *)(param_1 + 8) = uVar4;
          *(undefined1 *)(*(long *)param_1 + uVar4) = 0;
        }
LAB_00412edc:
        uVar9 = uVar9 + 1;
        uVar4 = param_2[1];
        if (uVar4 <= uVar9) {
          return param_1;
        }
      }
      if (uVar4 <= uVar9 + 2) goto LAB_00412ea8;
      uVar8 = uVar9 + 1;
      if (uVar4 <= uVar8) {
LAB_00412fb0:
        std::__cxx11::string::push_back(param_1,'%');
        goto LAB_00412edc;
      }
      uVar7 = uVar9 + 3;
      cVar6 = '\0';
      do {
        while( true ) {
          cVar2 = *(char *)(*param_2 + uVar8);
          if (cVar2 == '\0') goto LAB_00412fb0;
          cVar3 = cVar2 + -0x30;
          if (9 < (byte)(cVar2 - 0x30U)) break;
LAB_00412f20:
          uVar8 = uVar8 + 1;
          cVar6 = cVar3 + cVar6 * '\x10';
          if (uVar8 == uVar7) goto LAB_00412f80;
        }
        if ((byte)(cVar2 + 0xbfU) < 6) {
          cVar3 = cVar2 + -0x37;
          goto LAB_00412f20;
        }
        if (5 < (byte)(cVar2 + 0x9fU)) goto LAB_00412fb0;
        uVar8 = uVar8 + 1;
        cVar6 = cVar2 + -0x57 + cVar6 * '\x10';
      } while (uVar8 != uVar7);
LAB_00412f80:
      std::__cxx11::string::push_back(param_1,cVar6);
      uVar4 = param_2[1];
      uVar9 = uVar7;
    } while (uVar7 < uVar4);
  }
  return param_1;
}

