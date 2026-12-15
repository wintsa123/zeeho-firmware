// 功能：CameraHardware：检查 FocusArea。
// rea decompile_all
// name: android::CameraHardware::checkFocusArea
// address: 0x13d9cc
// body: available
// range: 0x13d9cc-0x13dccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool checkFocusArea(CameraHardware * this, char * area) */

bool __thiscall android::CameraHardware::checkFocusArea(CameraHardware *this,char *area)

{
  bool bVar1;
  int iVar2;
  int32_t iVar3;
  char *area_local;
  CameraHardware *this_local;
  char temp [128];
  int32_t arr [5];
  char *seps;
  char *pval;
  int32_t i;
  
  if (area == (char *)0x0) {
    sdk_log_tag_print(1,"CameraHardware","(E) : ","checkFocusArea, area is null");
    bVar1 = false;
  }
  else {
    i = 0;
    strcpy(temp,area);
    pval = strtok(temp,"(,)");
    while (pval != (char *)0x0) {
      if (4 < i) {
        sdk_log_tag_print(1,"CameraHardware","(E) : ","checkFocusArea, i = %d",i);
        return false;
      }
      iVar2 = atoi(pval);
      arr[i] = iVar2;
      pval = strtok((char *)0x0,"(,)");
      i = i + 1;
    }
    iVar3 = arr[4];
    sdk_log_tag_print(4,"CameraHardware","(V) : ","%s : (%d, %d, %d, %d, %d)","checkFocusArea",
                      arr[0],arr[1],arr[2],arr[3],arr[4]);
    if ((((arr[0] == 0) && (arr[1] == 0)) && (arr[2] == 0)) && ((arr[3] == 0 && (arr[4] == 0)))) {
      bVar1 = true;
    }
    else if (arr[4] < 1) {
      sdk_log_tag_print(1,"CameraHardware","(E) : ","checkFocusArea, arr[4] = %d",arr[4]);
      bVar1 = false;
    }
    else {
      for (i = 0; i < 4; i = i + 1) {
        if ((arr[i] < -1000) || (1000 < arr[i])) {
          sdk_log_tag_print(1,"CameraHardware","(E) : ","checkFocusArea, i: %d arr[i] = %d",i,arr[i]
                           );
          return false;
        }
      }
      if ((arr[0] < arr[2]) && (arr[1] < arr[3])) {
        bVar1 = true;
      }
      else {
        sdk_log_tag_print(1,"CameraHardware","(E) : ","checkFocusArea : (%d, %d, %d, %d, %d)",arr[0]
                          ,arr[1],arr[2],arr[3],arr[4],iVar3);
        bVar1 = false;
      }
    }
  }
  return bVar1;
}

