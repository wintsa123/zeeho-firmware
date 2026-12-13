// 功能：功能未能确认；可见对 set_content_type、get_parameter 的调用。
// rea decompile_all
// name: FUN_0042c144
// address: 0x42c144
// body: available
// range: 0x42c144-0x42c3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42c2ac to 0x446df4 StringBuffer_append (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42c3ec to 0x435e18 send_error (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c144(undefined8 param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 in_x7;
  float fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  set_content_type(param_2,"text/plain");
  lVar3 = get_parameter(param_1,"type");
  if (lVar3 == 0) {
    fVar5 = 0.0;
    fVar9 = 0.0;
    fVar8 = 0.0;
    fVar7 = 0.0;
    fVar4 = 0.0;
    for (lVar3 = servicelist; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x1f0)) {
      if (*(byte *)(lVar3 + 0x12) == 0) {
        fVar9 = fVar9 + 1.0;
      }
      else if ((*(byte *)(lVar3 + 0x12) >> 1 & 1) == 0) {
        if (*(int *)(lVar3 + 0x188) == 0) {
          fVar4 = fVar4 + 1.0;
        }
        else {
          fVar7 = fVar7 + 1.0;
        }
      }
      else {
        fVar8 = fVar8 + 1.0;
      }
      fVar5 = fVar5 + 1.0;
    }
    dVar6 = (double)fVar5;
    StringBuffer_append((double)fVar4,((double)fVar4 * 100.0) / dVar6,(double)fVar7,
                        ((double)fVar7 * 100.0) / dVar6,(double)fVar8,
                        ((double)fVar8 * 100.0) / dVar6,(double)fVar9,
                        ((double)fVar9 * 100.0) / dVar6,*(undefined8 *)(param_2 + 0x30),
                        "up:           %*.0f (%.1f%%)\ndown:         %*.0f (%.1f%%)\ninitialising: %*.0f (%.1f%%)\nunmonitored:  %*.0f (%.1f%%)\ntotal:        %*.0f services\n"
                        ,3,3,3,3,3,in_x7,dVar6);
    return;
  }
  iVar2 = Str_isEqual(lVar3,"up");
  if (iVar2 == 0) {
    iVar2 = Str_isEqual(lVar3,"down");
    if (iVar2 == 0) {
      iVar2 = Str_startsWith(lVar3,"initiali");
      if (iVar2 == 0) {
        iVar2 = Str_isEqual(lVar3,"unmonitored");
        if (iVar2 == 0) {
          iVar2 = Str_isEqual(lVar3,"total");
          if (iVar2 == 0) {
            send_error(param_1,param_2,400,"Invalid report type: \'%s\'",lVar3);
            return;
          }
          iVar2 = 0;
          for (lVar3 = servicelist; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x1f0)) {
            iVar2 = iVar2 + 1;
          }
        }
        else {
          iVar2 = 0;
          lVar3 = servicelist;
          while (lVar3 != 0) {
            pcVar1 = (char *)(lVar3 + 0x12);
            lVar3 = *(long *)(lVar3 + 0x1f0);
            if (*pcVar1 == '\0') {
              iVar2 = iVar2 + 1;
            }
          }
        }
      }
      else {
        iVar2 = 0;
        for (lVar3 = servicelist; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x1f0)) {
          iVar2 = iVar2 + (*(byte *)(lVar3 + 0x12) >> 1 & 1);
        }
      }
    }
    else {
      iVar2 = 0;
      for (lVar3 = servicelist; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x1f0)) {
        if (((*(byte *)(lVar3 + 0x12) != 0) && ((*(byte *)(lVar3 + 0x12) >> 1 & 1) == 0)) &&
           (*(int *)(lVar3 + 0x188) != 0)) {
          iVar2 = iVar2 + 1;
        }
      }
    }
  }
  else {
    iVar2 = 0;
    for (lVar3 = servicelist; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x1f0)) {
      if (((*(byte *)(lVar3 + 0x12) != 0) && ((*(byte *)(lVar3 + 0x12) >> 1 & 1) == 0)) &&
         (*(int *)(lVar3 + 0x188) == 0)) {
        iVar2 = iVar2 + 1;
      }
    }
  }
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"%d\n",iVar2);
  return;
}

