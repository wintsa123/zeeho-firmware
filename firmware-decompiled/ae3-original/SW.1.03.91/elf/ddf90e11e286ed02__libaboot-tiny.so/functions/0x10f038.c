// 功能：功能未能确认；可见对 strncmp、strdup 的调用。
// rea decompile_all
// name: FUN_0010f038
// address: 0x10f038
// body: available
// range: 0x10f038-0x10f303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010f038(long param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  char *local_38;
  long *local_30;
  int local_24;
  long local_20;
  int local_14;
  char *local_10;
  long local_8;
  
  local_20 = *(long *)(param_1 + 0x38);
  local_14 = 1;
  if ((param_2 == (char *)0x0) || (iVar1 = strncmp(param_2,"usb",3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    local_38 = strdup(param_2);
    if (local_38 == (char *)0x0) {
      uVar2 = 0xfffffff5;
    }
    else {
      local_10 = strrchr(local_38,0x2e);
      if ((local_10 != (char *)0x0) || (local_10 = strrchr(local_38,0x2d), local_10 != (char *)0x0))
      {
        iVar1 = atoi(local_10 + 1);
        *(char *)(param_1 + 0x49) = (char)iVar1;
        *local_10 = '\0';
        pcVar3 = strchr(local_38,0x2d);
        if (pcVar3 == (char *)0x0) {
          local_10 = local_38;
          local_24 = asprintf(&local_38,"usb%s",local_38);
          free(local_10);
          if (local_24 < 0) {
            return 0xfffffff5;
          }
        }
        do {
          FUN_00124dfc(local_20 + 0x28);
          lVar4 = *(long *)(local_20 + 0x20);
          while (local_8 = lVar4 + -0x50, lVar4 != local_20 + 0x18) {
            local_30 = (long *)FUN_00123f7c(local_8);
            if ((*local_30 != 0) && (iVar1 = strcmp((char *)*local_30,local_38), iVar1 == 0)) {
              uVar2 = FUN_0010e664(local_8);
              *(undefined8 *)(param_1 + 0x40) = uVar2;
              break;
            }
            lVar4 = *(long *)(local_8 + 0x58);
          }
          FUN_0012508c(local_20 + 0x28);
          if ((*(long *)(param_1 + 0x40) != 0) || (local_14 == 0)) {
            FUN_00124b84(0,4,"linux_get_parent_info","dev %p (%s) has parent %p (%s) port %u",
                         param_1,param_2,*(undefined8 *)(param_1 + 0x40),local_38,
                         *(undefined1 *)(param_1 + 0x49));
            free(local_38);
            return 0;
          }
          FUN_00124b84(0,4,"linux_get_parent_info",
                       "parent_dev %s not enumerated yet, enumerating now",local_38);
          FUN_0011af28(local_20,local_38);
          local_14 = 0;
        } while( true );
      }
      FUN_00124b84(local_20,2,"linux_get_parent_info","Can not parse sysfs_dir: %s, no parent info",
                   local_38);
      free(local_38);
      uVar2 = 0;
    }
  }
  return uVar2;
}

