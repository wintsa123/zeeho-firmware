// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010fbd4
// address: 0x10fbd4
// body: available
// range: 0x10fbd4-0x10fed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010fbd4(void)

{
  int *piVar1;
  undefined4 local_1c;
  sockaddr local_18;
  int local_8;
  undefined4 local_4;
  
  local_18.sa_family = 0x10;
  local_18.sa_data[0] = '\0';
  local_18.sa_data[1] = '\0';
  local_18.sa_data[2] = '\0';
  local_18.sa_data[3] = '\0';
  local_18.sa_data[4] = '\0';
  local_18.sa_data[5] = '\0';
  local_18.sa_data[6] = '\x01';
  local_18.sa_data[7] = '\0';
  local_18.sa_data[8] = '\0';
  local_18.sa_data[9] = '\0';
  local_4 = 0x80803;
  local_1c = 1;
  DAT_0013bdd0 = socket(0x10,0x80803,0xf);
  if ((DAT_0013bdd0 == -1) && (piVar1 = __errno_location(), *piVar1 == 0x16)) {
    FUN_00124b84(0,4,"linux_netlink_start_event_monitor",
                 "failed to create netlink socket of type %d, attempting SOCK_RAW",local_4);
    local_4 = 3;
    DAT_0013bdd0 = socket(0x10,3,0xf);
  }
  if (DAT_0013bdd0 == -1) {
    piVar1 = __errno_location();
    FUN_00124b84(0,1,"linux_netlink_start_event_monitor","failed to create netlink socket, errno=%d"
                 ,*piVar1);
  }
  else {
    local_8 = FUN_00119004(DAT_0013bdd0,local_4);
    if (local_8 != -1) {
      local_8 = bind(DAT_0013bdd0,&local_18,0xc);
      if (local_8 == -1) {
        piVar1 = __errno_location();
        FUN_00124b84(0,1,"linux_netlink_start_event_monitor",
                     "failed to bind netlink socket, errno=%d",*piVar1);
      }
      else {
        local_8 = setsockopt(DAT_0013bdd0,1,0x10,&local_1c,4);
        if (local_8 == -1) {
          piVar1 = __errno_location();
          FUN_00124b84(0,1,"linux_netlink_start_event_monitor",
                       "failed to set netlink socket SO_PASSCRED option, errno=%d",*piVar1);
        }
        else {
          local_8 = FUN_00123b4c(&DAT_0013bde0);
          if (local_8 == 0) {
            local_8 = pthread_create(&DAT_00147d28,(pthread_attr_t *)0x0,FUN_0010f3a8,(void *)0x0);
            if (local_8 == 0) {
              return 0;
            }
            FUN_00124b84(0,1,"linux_netlink_start_event_monitor",
                         "failed to create netlink event thread (%d)",local_8);
            FUN_00123c90(&DAT_0013bde0);
            DAT_0013bde0 = 0xffffffff;
            DAT_0013bde4 = 0xffffffff;
          }
          else {
            FUN_00124b84(0,1,"linux_netlink_start_event_monitor",
                         "failed to create netlink control event");
          }
        }
      }
    }
    close(DAT_0013bdd0);
    DAT_0013bdd0 = -1;
  }
  return 0xffffff9d;
}

