// 功能：功能未能确认；可见对 mpg123_resize_string、mpg123_free_string 的调用。
// rea decompile_all
// name: FUN_0040b4e8
// address: 0x40b4e8
// body: available
// range: 0x40b4e8-0x40b5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b550 to 0x403860 <EXTERNAL>::mpg123_strlen (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040b4e8(long *param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  ulong uVar7;
  long lVar8;
  
  if (param_2 == (long *)0x0) {
    return 0;
  }
  if (DAT_00427118 == 0) {
    lVar3 = 0;
    for (lVar8 = 0; lVar8 != param_2[2]; lVar8 = lVar8 + 1) {
      if ((*(byte *)(*param_2 + lVar8) & 0xc0) != 0x80) {
        lVar3 = lVar3 + 1;
      }
    }
    iVar1 = mpg123_resize_string(param_1,lVar3);
    if (iVar1 == 0) {
      mpg123_free_string(param_1);
    }
    else {
      pbVar4 = (byte *)*param_1;
      for (uVar7 = 0; uVar7 < (ulong)param_2[2]; uVar7 = uVar7 + 1) {
        bVar6 = *(byte *)(*param_2 + uVar7);
        pbVar5 = pbVar4;
        if ((bVar6 & 0xc0) != 0x80) {
          if ((bVar6 & 0x80) != 0) {
            bVar6 = 0x2a;
          }
          pbVar5 = pbVar4 + 1;
          *pbVar4 = bVar6;
        }
        pbVar4 = pbVar5;
      }
      if (param_1[1] != 0) {
        *(undefined1 *)(*param_1 + param_1[1] + -1) = 0;
      }
      param_1[2] = param_1[1];
    }
  }
  else {
    mpg123_copy_string(param_2,param_1);
  }
  uVar2 = mpg123_strlen(param_1,DAT_00427118);
  return uVar2;
}

