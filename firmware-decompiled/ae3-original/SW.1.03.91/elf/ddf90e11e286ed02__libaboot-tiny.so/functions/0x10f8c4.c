// 功能：功能未能确认；可见对 recvmsg、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010f8c4
// address: 0x10f8c4
// body: available
// range: 0x10f8c4-0x10fbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010f8c4(void)

{
  int *piVar1;
  undefined *puVar2;
  msghdr local_8a8;
  iovec local_870;
  undefined1 auStack_860 [4];
  int local_85c;
  int local_858;
  int local_850;
  undefined1 local_84a;
  undefined1 local_849;
  undefined8 local_848;
  undefined1 auStack_840 [2048];
  undefined1 auStack_40 [36];
  int local_1c;
  undefined1 *local_18;
  undefined1 *local_10;
  ssize_t local_8;
  
  local_848 = 0;
  local_870.iov_base = auStack_840;
  local_870.iov_len = 0x800;
  local_8a8._48_8_ = 0;
  local_8a8.msg_name = auStack_860;
  local_8a8.msg_namelen = 0xc;
  local_8a8._12_4_ = 0;
  local_8a8.msg_iov = &local_870;
  local_8a8.msg_iovlen = 1;
  local_8a8.msg_control = auStack_40;
  local_8a8.msg_controllen = 0x20;
  local_8 = recvmsg(DAT_0013bdd0,&local_8a8,0);
  if (local_8 == -1) {
    piVar1 = __errno_location();
    if ((*piVar1 != 0xb) && (piVar1 = __errno_location(), *piVar1 != 4)) {
      piVar1 = __errno_location();
      FUN_00124b84(0,1,"linux_netlink_read_message","error receiving message from netlink, errno=%d"
                   ,*piVar1);
    }
    local_1c = -1;
  }
  else if ((local_8 < 0x20) || (((ulong)(uint)local_8a8.msg_flags & 0x20) != 0)) {
    FUN_00124b84(0,1,"linux_netlink_read_message","invalid netlink message length");
    local_1c = -1;
  }
  else if ((local_858 == 1) && (local_85c == 0)) {
    if (local_8a8.msg_controllen < 0x10) {
      local_10 = (undefined1 *)0x0;
    }
    else {
      local_10 = local_8a8.msg_control;
    }
    if ((local_10 == (undefined1 *)0x0) || (*(int *)(local_10 + 0xc) != 2)) {
      FUN_00124b84(0,4,"linux_netlink_read_message",
                   "ignoring netlink message with no sender credentials");
      local_1c = -1;
    }
    else {
      local_18 = local_10 + 0x10;
      if (*(int *)(local_10 + 0x14) == 0) {
        local_1c = FUN_0010f528(auStack_840,local_8,&local_850,&local_848,&local_849,&local_84a);
        if (local_1c == 0) {
          if (local_850 == 0) {
            puVar2 = &DAT_00129f08;
          }
          else {
            puVar2 = &DAT_00129f00;
          }
          FUN_00124b84(0,4,"linux_netlink_read_message",
                       "netlink hotplug found device busnum: %hhu, devaddr: %hhu, sys_name: %s, removed: %s"
                       ,local_849,local_84a,local_848,puVar2);
          if (local_850 == 0) {
            FUN_0010f304(local_849,local_84a,local_848);
          }
          else {
            FUN_0010eb38(local_849,local_84a);
          }
          local_1c = 0;
        }
      }
      else {
        FUN_00124b84(0,4,"linux_netlink_read_message",
                     "ignoring netlink message with non-zero sender UID %u",
                     *(undefined4 *)(local_10 + 0x14));
        local_1c = -1;
      }
    }
  }
  else {
    FUN_00124b84(0,4,"linux_netlink_read_message",
                 "ignoring netlink message from unknown group/PID (%u/%u)",local_858,local_85c);
    local_1c = -1;
  }
  return local_1c;
}

