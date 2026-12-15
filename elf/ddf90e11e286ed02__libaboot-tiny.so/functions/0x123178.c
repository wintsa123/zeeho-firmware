// 功能：功能未能确认；可见对 opendir、__errno_location 的调用。
// rea decompile_all
// name: FUN_00123178
// address: 0x123178
// body: available
// range: 0x123178-0x12334b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00123178(undefined8 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_1a;
  undefined1 local_19;
  dirent *local_18;
  int local_c;
  DIR *local_8;
  
  local_c = 0;
  if (DAT_00151998 == 0) {
    local_8 = opendir("/dev/bus/usb");
  }
  else {
    local_8 = opendir("/dev");
  }
  if (local_8 == (DIR *)0x0) {
    piVar2 = __errno_location();
    FUN_00124b84(param_1,1,"usbfs_get_device_list","opendir buses failed, errno=%d",*piVar2);
    local_c = -1;
  }
  else {
    do {
      while( true ) {
        while( true ) {
          do {
            local_18 = readdir(local_8);
            if (local_18 == (dirent *)0x0) goto LAB_00123338;
          } while (local_18->d_name[0] == '.');
          if (DAT_00151998 == 0) break;
          iVar1 = FUN_0010c908(local_18->d_name,&local_19,&local_1a);
          if ((iVar1 != 0) && (local_c = FUN_0010ec1c(param_1,local_19,local_1a,0), local_c < 0)) {
            FUN_00124b84(0,4,"usbfs_get_device_list","failed to enumerate dir entry %s",
                         local_18->d_name);
          }
        }
        iVar1 = FUN_001143c8(local_18->d_name,&local_19);
        if (iVar1 != 0) break;
        FUN_00124b84(0,4,"usbfs_get_device_list","unknown dir entry %s",local_18->d_name);
      }
      local_c = FUN_00123400(param_1,local_19);
    } while (-1 < local_c);
LAB_00123338:
    closedir(local_8);
  }
  return local_c;
}

