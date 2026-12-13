// 功能：功能未能确认；可见对 statfs 的调用。
// rea decompile_all
// name: FUN_001132fc
// address: 0x1132fc
// body: available
// range: 0x1132fc-0x113633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001132fc(undefined8 param_1)

{
  int iVar1;
  statfs local_98;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  long local_10;
  int local_4;
  
  iVar1 = FUN_00109814(param_1,&local_20);
  if (iVar1 < 0) {
    local_4 = -99;
  }
  else {
    iVar1 = FUN_0010ca9c(&local_20,2,6,0x20);
    if (iVar1 == 0) {
      if (local_18 == -1) {
        local_18 = 0;
      }
      FUN_00124b84(param_1,1,"op_init","kernel version is too old (reported as %d.%d.%d)",local_20,
                   local_1c,local_18);
      local_4 = -0xc;
    }
    else {
      local_10 = FUN_001095c8();
      if (local_10 == 0) {
        FUN_00124b84(param_1,1,"op_init","could not find usbfs");
        local_4 = -99;
      }
      else {
        FUN_00124b84(0,4,"op_init","found usbfs at %s",local_10);
        if (DAT_00147ef4 == 0) {
          iVar1 = FUN_0010ca9c(&local_20,5,2,0);
          if (iVar1 == 0) {
            iVar1 = FUN_0010ca9c(&local_20,3,10,0);
            if (iVar1 == 0) {
              DAT_00147ef4 = 0x2000;
            }
            else {
              DAT_00147ef4 = 0xc000;
            }
          }
          else {
            DAT_00147ef4 = 0x18000;
          }
        }
        FUN_00124b84(0,4,"op_init","max iso packet length is (likely) %u bytes",DAT_00147ef4);
        if (DAT_0013c15c == -1) {
          local_4 = statfs("/sys",&local_98);
          if ((local_4 == 0) && (local_98.f_type == 0x62656572)) {
            FUN_00124b84(0,4,"op_init","sysfs is available");
            DAT_0013c15c = 1;
          }
          else {
            FUN_00124b84(param_1,2,"op_init","sysfs not mounted");
            DAT_0013c15c = 0;
          }
        }
        FUN_00124e6c(&DAT_00147d60);
        local_4 = 0;
        if (DAT_00147d00 == 0) {
          local_4 = FUN_0010ffec();
        }
        if (local_4 == 0) {
          local_4 = FUN_0010ffb0(param_1);
          if (local_4 == 0) {
            DAT_00147d00 = DAT_00147d00 + 1;
          }
          else if (DAT_00147d00 == 0) {
            FUN_00110000();
          }
        }
        else {
          FUN_00124b84(param_1,1,"op_init","error starting hotplug event monitor");
        }
        FUN_00124f14(&DAT_00147d60);
      }
    }
  }
  return local_4;
}

