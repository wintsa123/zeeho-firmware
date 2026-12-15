// 功能：判断是否为 trusted_path_normalize。
// rea decompile_all
// name: is_trusted_path_normalize
// address: 0x104b08
// body: available
// range: 0x104b08-0x104cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 is_trusted_path_normalize(char *param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  char *pcVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long alStack_410 [128];
  
  if (param_2 == 0) {
    return 0;
  }
  if (*param_1 == ':') {
    lVar5 = -(param_2 + 0x1fU & 0xfffffffffffffff0);
    plVar7 = (long *)((long)alStack_410 + lVar5 + 0x400);
    plVar9 = (long *)((long)alStack_410 + lVar5 + 0x400);
    pcVar1 = param_1 + 1;
    cVar3 = param_1[1];
  }
  else {
    lVar5 = -(param_2 + 0x20U & 0xfffffffffffffff0);
    plVar7 = (long *)((long)alStack_410 + lVar5 + 0x400);
    plVar9 = (long *)((long)alStack_410 + lVar5 + 0x400);
    pcVar1 = param_1;
    cVar3 = *param_1;
  }
  do {
    while( true ) {
      cVar4 = cVar3;
      pcVar6 = pcVar1;
      if (cVar4 == '\0') {
        if ((plVar9 == plVar7) || (plVar8 = plVar9, *(char *)((long)plVar9 + -1) != '/')) {
          plVar8 = (long *)((long)plVar9 + 1);
          *(undefined1 *)plVar9 = 0x2f;
        }
        if (4 < (ulong)((long)plVar8 - (long)plVar7)) {
          if (((int)*plVar7 == 0x62696c2f) && (*(char *)((long)plVar7 + 4) == '/')) {
            return 1;
          }
          if (((8 < (ulong)((long)plVar8 - (long)plVar7)) && (*plVar7 == 0x62696c2f7273752f)) &&
             ((char)plVar7[1] == '/')) {
            return 1;
          }
        }
        return 0;
      }
      cVar2 = pcVar6[1];
      if (cVar4 == '/') break;
LAB_00104b48:
      *(char *)plVar9 = cVar4;
      plVar9 = (long *)((long)plVar9 + 1);
      pcVar1 = pcVar6 + 1;
      cVar3 = cVar2;
    }
    if (cVar2 == '.') {
      cVar3 = pcVar6[2];
      if (cVar3 == '.') {
        cVar3 = pcVar6[3];
        if (cVar3 != '/' && cVar3 != '\0') goto LAB_00104bd8;
        if (plVar7 < plVar9) {
          pcVar1 = (char *)((long)plVar9 + -1);
          plVar9 = (long *)((long)plVar9 + -1);
          cVar4 = *pcVar1;
          while (cVar4 != '/') {
            if (plVar7 == plVar9) {
              plVar9 = plVar7;
              break;
            }
            plVar9 = (long *)((long)plVar9 + -1);
            cVar4 = *(char *)plVar9;
          }
        }
        pcVar1 = pcVar6 + 3;
      }
      else {
        if (cVar3 != '/' && cVar3 != '\0') goto LAB_00104bd8;
        pcVar1 = pcVar6 + 2;
      }
    }
    else {
LAB_00104bd8:
      if ((plVar9 <= plVar7) ||
         (pcVar1 = pcVar6 + 1, cVar3 = cVar2, *(char *)((long)plVar9 + -1) != '/'))
      goto LAB_00104b48;
    }
  } while( true );
}

