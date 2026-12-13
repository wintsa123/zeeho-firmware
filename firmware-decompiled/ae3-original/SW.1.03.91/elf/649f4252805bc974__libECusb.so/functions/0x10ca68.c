// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: linux_netlink_start_event_monitor
// address: 0x10ca68
// body: available
// range: 0x10ca68-0x10cc17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 linux_netlink_start_event_monitor(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  DAT_00126450 = 1;
  DAT_00126454 = socket(0x10,0x80803,0xf);
  if ((DAT_00126454 == -1) &&
     ((piVar4 = __errno_location(), *piVar4 != 0x16 ||
      (DAT_00126454 = socket(0x10,3,0xf), DAT_00126454 == -1)))) {
    return 0xffffff9d;
  }
  iVar3 = DAT_00126454;
  uVar1 = fcntl(DAT_00126454,1);
  if (-1 < (int)uVar1) {
    if ((uVar1 & 1) == 0) {
      fcntl(iVar3,2,(ulong)(uVar1 | 1));
    }
    uVar1 = fcntl(iVar3,3);
    if (-1 < (int)uVar1) {
      if ((uVar1 >> 0xb & 1) == 0) {
        fcntl(iVar3,4,(ulong)(uVar1 | 0x800));
      }
      iVar3 = DAT_00126454;
      iVar2 = bind(DAT_00126454,(sockaddr *)&DAT_00126448,0xc);
      if (iVar2 != 0) {
        close(iVar3);
        return 0xffffff9d;
      }
      iVar3 = usbi_pipe(&DAT_00126458);
      if (iVar3 != 0) {
        usbi_log(0,1,"linux_netlink_start_event_monitor","could not create netlink control pipe");
        close(DAT_00126454);
        return 0xffffff9d;
      }
      iVar3 = pthread_create(&DAT_00126508,(pthread_attr_t *)0x0,FUN_0010c980,(void *)0x0);
      if (iVar3 == 0) {
        return 0;
      }
      close(DAT_00126458);
      close(DAT_0012645c);
      close(DAT_00126454);
      return 0xffffff9d;
    }
  }
  close(DAT_00126454);
  DAT_00126454 = 0xffffffff;
  return 0xffffff9d;
}

