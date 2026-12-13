// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0048eeb0
// address: 0x48eeb0
// body: available
// range: 0x48eeb0-0x48ef83 inclusive
// range: 0x48ef88-0x48efe3 inclusive
// range: 0x48efe8-0x48f013 inclusive
// range: 0x48f018-0x48f04b inclusive
// range: 0x48f050-0x48f07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048eeb0(char *param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  char cVar8;
  char *pcVar9;
  char acStack_b0 [128];
  
  if (param_2 == 0) {
    return 0;
  }
  if (*param_1 == ':') {
    cVar3 = param_1[1];
    param_1 = param_1 + 1;
    lVar4 = -(param_2 + 0x1fU & 0xfffffffffffffff0);
    pcVar9 = acStack_b0 + lVar4 + 0x80;
    pcVar7 = acStack_b0 + lVar4 + 0x80;
  }
  else {
    lVar4 = -(param_2 + 0x20U & 0xfffffffffffffff0);
    pcVar9 = acStack_b0 + lVar4 + 0x80;
    pcVar7 = acStack_b0 + lVar4 + 0x80;
    cVar3 = *param_1;
  }
  do {
    while( true ) {
      if (cVar3 == '\0') {
        if ((pcVar7 == pcVar9) || (pcVar7[-1] != '/')) {
          *pcVar7 = '/';
          pcVar7 = pcVar7 + 1;
        }
        if (((ulong)((long)pcVar7 - (long)pcVar9) < 5) ||
           ((iVar5 = FUN_00401540("/lib/",pcVar9,5), iVar5 != 0 &&
            (((ulong)((long)pcVar7 - (long)pcVar9) < 9 ||
             (iVar5 = FUN_00401540("/usr/lib/",pcVar9,9), iVar5 != 0)))))) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        return uVar6;
      }
      if (cVar3 == '/') break;
      cVar8 = param_1[1];
LAB_0048eef4:
      *pcVar7 = cVar3;
      param_1 = param_1 + 1;
      pcVar7 = pcVar7 + 1;
      cVar3 = cVar8;
    }
    cVar8 = param_1[1];
    if (cVar8 == '.') {
      cVar2 = param_1[2];
      if (cVar2 == '.') {
        cVar2 = param_1[3];
        if (cVar2 != '/' && cVar2 != '\0') goto LAB_0048ef94;
        if (pcVar9 < pcVar7) {
          pcVar1 = pcVar7 + -1;
          pcVar7 = pcVar7 + -1;
          cVar3 = *pcVar1;
          while (cVar3 != '/') {
            if (pcVar7 == pcVar9) {
              pcVar7 = pcVar9;
              break;
            }
            pcVar7 = pcVar7 + -1;
            cVar3 = *pcVar7;
          }
        }
        param_1 = param_1 + 3;
        cVar3 = cVar2;
      }
      else {
        if (cVar2 != '/' && cVar2 != '\0') goto LAB_0048ef94;
        param_1 = param_1 + 2;
        cVar3 = cVar2;
      }
    }
    else {
LAB_0048ef94:
      if ((pcVar7 <= pcVar9) || (pcVar7[-1] != '/')) goto LAB_0048eef4;
      param_1 = param_1 + 1;
      cVar3 = cVar8;
    }
  } while( true );
}

