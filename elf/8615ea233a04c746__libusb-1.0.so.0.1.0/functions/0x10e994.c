// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010e994
// address: 0x10e994
// body: available
// range: 0x10e994-0x10ec63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010e994(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 local_14;
  sockaddr local_10;
  
  local_10.sa_family = 0x10;
  local_14 = 1;
  local_10.sa_data[0] = '\0';
  local_10.sa_data[1] = '\0';
  local_10.sa_data[2] = '\0';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  local_10.sa_data[6] = '\x01';
  local_10.sa_data[7] = '\0';
  local_10.sa_data[8] = '\0';
  local_10.sa_data[9] = '\0';
  DAT_0012335c = socket(0x10,0x80803,0xf);
  if ((DAT_0012335c == -1) && (piVar6 = __errno_location(), *piVar6 == 0x16)) {
    FUN_0010480c(0,4,"linux_netlink_start_event_monitor",
                 "failed to create netlink socket of type %d, attempting SOCK_RAW",0x80803);
    bVar2 = false;
    bVar1 = false;
    DAT_0012335c = socket(0x10,3,0xf);
  }
  else {
    bVar2 = true;
    bVar1 = true;
  }
  iVar5 = DAT_0012335c;
  if (DAT_0012335c == -1) {
    piVar6 = __errno_location();
    FUN_0010480c(0,1,"linux_netlink_start_event_monitor","failed to create netlink socket (%d)",
                 *piVar6);
    return 0xffffff9d;
  }
  if (bVar1) {
LAB_0010eb08:
    if (!bVar2) {
      uVar3 = fcntl(iVar5,3);
      if (uVar3 == 0xffffffff) {
        piVar6 = __errno_location();
        iVar5 = *piVar6;
        pcVar8 = "failed to get netlink fd status flags (%d)";
      }
      else {
        iVar5 = fcntl(iVar5,4,(ulong)(uVar3 | 0x800));
        if (iVar5 != -1) goto LAB_0010eb60;
        piVar6 = __errno_location();
        iVar5 = *piVar6;
        pcVar8 = "failed to set netlink fd status flags (%d)";
      }
      goto LAB_0010eab0;
    }
LAB_0010eb60:
    iVar5 = DAT_0012335c;
    iVar4 = bind(DAT_0012335c,&local_10,0xc);
    if (iVar4 == -1) {
      piVar6 = __errno_location();
      iVar5 = *piVar6;
      pcVar8 = "failed to bind netlink socket (%d)";
    }
    else {
      iVar5 = setsockopt(iVar5,1,0x10,&local_14,4);
      if (iVar5 != -1) {
        iVar5 = FUN_0010a340(&DAT_00123360);
        if (iVar5 == 0) {
          iVar5 = pthread_create(&DAT_00123480,(pthread_attr_t *)0x0,FUN_0010e874,(void *)0x0);
          if (iVar5 == 0) {
            return 0;
          }
          FUN_0010480c(0,1,"linux_netlink_start_event_monitor",
                       "failed to create netlink event thread (%d)",iVar5);
          close(DAT_00123360);
          close(_DAT_00123364);
          _DAT_00123360 = 0xffffffffffffffff;
        }
        else {
          FUN_0010480c(0,1,"linux_netlink_start_event_monitor",
                       "failed to create netlink control pipe");
        }
        goto LAB_0010eac8;
      }
      piVar6 = __errno_location();
      iVar5 = *piVar6;
      pcVar8 = "failed to set netlink socket SO_PASSCRED option (%d)";
    }
    pcVar7 = "linux_netlink_start_event_monitor";
  }
  else {
    uVar3 = fcntl(DAT_0012335c,1);
    if (uVar3 == 0xffffffff) {
      piVar6 = __errno_location();
      iVar5 = *piVar6;
      pcVar8 = "failed to get netlink fd flags (%d)";
    }
    else {
      iVar4 = fcntl(iVar5,2,(ulong)(uVar3 | 1));
      if (iVar4 != -1) goto LAB_0010eb08;
      piVar6 = __errno_location();
      iVar5 = *piVar6;
      pcVar8 = "failed to set netlink fd flags (%d)";
    }
LAB_0010eab0:
    pcVar7 = "set_fd_cloexec_nb";
  }
  FUN_0010480c(0,1,pcVar7,pcVar8,iVar5);
LAB_0010eac8:
  close(DAT_0012335c);
  DAT_0012335c = 0xffffffff;
  return 0xffffff9d;
}

