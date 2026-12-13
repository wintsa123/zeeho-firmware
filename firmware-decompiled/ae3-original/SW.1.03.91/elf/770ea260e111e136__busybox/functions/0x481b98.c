// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00481b98
// address: 0x481b98
// body: available
// range: 0x481b98-0x481c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00481b98(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  
  pcVar5 = param_1 + 1;
  pcVar6 = param_1;
  do {
    cVar2 = *pcVar6;
    pcVar1 = pcVar6 + 1;
    if (cVar2 == '\0') {
      pcVar5[-1] = '\0';
      return param_1;
    }
    if (cVar2 == '+' && param_2 == 0) {
      pcVar5[-1] = ' ';
      pcVar6 = pcVar1;
    }
    else if (cVar2 == '%') {
      uVar4 = (byte)pcVar6[1] - 0x30;
      if (uVar4 < 10) {
LAB_00481c1c:
        uVar7 = (byte)pcVar6[2] - 0x30;
        if ((9 < uVar7) && (uVar3 = (byte)pcVar6[2] | 0x20, uVar7 = uVar3 - 0x57, 5 < uVar3 - 0x61))
        {
          uVar7 = 0xffffffff;
        }
        uVar7 = uVar4 << 4 | uVar7;
        if (uVar7 < 0x100) {
          if ((param_2 != 0) && (uVar7 == 0x2f || uVar7 == 0)) {
            return param_1 + 1;
          }
          pcVar5[-1] = (char)uVar7;
          pcVar6 = pcVar6 + 3;
          goto LAB_00481bdc;
        }
      }
      else {
        uVar4 = (byte)pcVar6[1] | 0x20;
        if (uVar4 - 0x61 < 6) {
          uVar4 = uVar4 - 0x57;
          goto LAB_00481c1c;
        }
      }
      if (param_2 != 0) {
        return (char *)0x0;
      }
      pcVar5[-1] = '%';
      pcVar6 = pcVar1;
    }
    else {
      pcVar5[-1] = cVar2;
      pcVar6 = pcVar1;
    }
LAB_00481bdc:
    pcVar5 = pcVar5 + 1;
  } while( true );
}

