// 功能：功能未能确认；可见对 isspace、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_00432ffc
// address: 0x432ffc
// body: available
// range: 0x432ffc-0x43321b inclusive
// range: 0x433230-0x43323f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00432ffc(string *param_1,byte *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  byte *local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 auStack_28 [24];
  undefined8 local_10;
  undefined1 *local_8;
  
  DAT_004ce35c = 0;
  local_48 = param_2;
  while (iVar2 = isspace((uint)*local_48), iVar2 != 0) {
    local_48 = local_48 + 1;
  }
  FUN_004154e8(auStack_28,local_48,0x2c);
  local_8 = auStack_28;
  local_30 = FUN_00415b84(local_8);
  local_38 = FUN_0041572c(local_8);
  do {
    cVar1 = FUN_0043bfc8(&local_30,&local_38);
    if (cVar1 == '\0') {
      std::__cxx11::string::string(param_1);
LAB_00433210:
      FUN_004156a4(auStack_28);
      return param_1;
    }
    local_10 = FUN_0043c034(&local_30);
    pcVar3 = (char *)FUN_00416314(local_10);
    iVar2 = strcmp(pcVar3,"all");
    if (iVar2 == 0) {
      DAT_004ce35c = 1;
      if (param_3 != 0) {
                    /* try { // try from 004330f4 to 004331f3 has its CatchHandler @ 0043321c */
        FUN_0042fef4("All extra debug format options enabled.\n");
      }
    }
    else {
      pcVar3 = (char *)FUN_00416314(local_10);
      iVar2 = strcmp(pcVar3,"none");
      if (iVar2 == 0) {
        DAT_004ce35c = 0;
        if (param_3 != 0) {
          FUN_0042fef4("All extra debug format options disabled.\n");
        }
      }
      else {
        pcVar3 = (char *)FUN_00416314(local_10);
        iVar2 = strcmp(pcVar3,"timestamp");
        if (iVar2 == 0) {
          DAT_004ce35c = 1;
          if (param_3 != 0) {
            FUN_0042fef4("Timestamps will be added to debug output.\n");
          }
        }
        else {
          pcVar3 = (char *)FUN_0043c04c(local_10);
          if (*pcVar3 != '\0') {
            uVar4 = FUN_00416314(local_10);
            FUN_0040c39c(param_1,"Unknown debug-format argument: \"%s\"\n",uVar4);
            goto LAB_00433210;
          }
        }
      }
    }
    FUN_0043c00c(&local_30);
  } while( true );
}

