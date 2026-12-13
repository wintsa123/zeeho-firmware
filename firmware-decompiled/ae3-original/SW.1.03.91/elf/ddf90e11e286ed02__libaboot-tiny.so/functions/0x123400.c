// 功能：功能未能确认；可见对 sprintf、opendir 的调用。
// rea decompile_all
// name: FUN_00123400
// address: 0x123400
// body: available
// range: 0x123400-0x123597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00123400(undefined8 param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 local_31;
  char acStack_30 [24];
  dirent *local_18;
  DIR *local_10;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  sprintf(acStack_30,"/dev/bus/usb/%03u",(uint)param_2);
  FUN_00124b84(0,4,"usbfs_scan_busdir",&DAT_00128c68,acStack_30);
  local_10 = opendir(acStack_30);
  if (local_10 == (DIR *)0x0) {
    piVar2 = __errno_location();
    FUN_00124b84(param_1,1,"usbfs_scan_busdir","opendir \'%s\' failed, errno=%d",acStack_30,*piVar2)
    ;
  }
  else {
    while( true ) {
      local_18 = readdir(local_10);
      if (local_18 == (dirent *)0x0) break;
      if (local_18->d_name[0] != '.') {
        iVar1 = FUN_001143c8(local_18->d_name,&local_31);
        if (iVar1 == 0) {
          FUN_00124b84(0,4,"usbfs_scan_busdir","unknown dir entry %s",local_18->d_name);
        }
        else {
          iVar1 = FUN_0010ec1c(param_1,param_2,local_31,0);
          if (iVar1 == 0) {
            local_4 = 0;
          }
          else {
            FUN_00124b84(0,4,"usbfs_scan_busdir","failed to enumerate dir entry %s",local_18->d_name
                        );
          }
        }
      }
    }
    closedir(local_10);
  }
  return local_4;
}

