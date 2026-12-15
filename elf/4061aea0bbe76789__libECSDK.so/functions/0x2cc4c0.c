// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002cc4c0
// address: 0x2cc4c0
// body: available
// range: 0x2cc4c0-0x2cc63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cc63c to 0x1ee0d0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cc4c0(void *param_1)

{
  int iVar1;
  int *piVar2;
  apacket *paVar3;
  atransport *paVar4;
  long lVar5;
  code *pcVar6;
  undefined4 uVar7;
  
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  uVar7 = 0xffffffff;
  if (*(long *)((long)param_1 + 0x20) != 0) {
    uVar7 = *(undefined4 *)(*(long *)((long)param_1 + 0x20) + 0x58);
  }
  ecLog(2,1,"DEBUG","entered remote_socket_close RS(%d) CLOSE fd=%d peer->fd=%d",
        *(undefined4 *)((long)param_1 + 0x10),*(undefined4 *)((long)param_1 + 0x58),uVar7);
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  paVar3 = (apacket *)get_apacket();
  *(undefined4 *)(paVar3 + 0x18) = 0x45534c43;
  if (*(long *)((long)param_1 + 0x20) != 0) {
    *(undefined4 *)(paVar3 + 0x1c) = *(undefined4 *)(*(long *)((long)param_1 + 0x20) + 0x10);
    iVar1 = *piVar2;
    *(undefined8 *)(*(long *)((long)param_1 + 0x20) + 0x20) = 0;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","RS(%d) peer->close()ing peer->id=%d peer->fd=%d",
          *(undefined4 *)((long)param_1 + 0x10),
          *(undefined4 *)(*(long *)((long)param_1 + 0x20) + 0x10),
          *(undefined4 *)(*(long *)((long)param_1 + 0x20) + 0x58));
    *piVar2 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    lVar5 = *(long *)((long)param_1 + 0x20);
    pcVar6 = *(code **)(lVar5 + 0x80);
    *piVar2 = iVar1;
    (*pcVar6)(lVar5);
  }
  *(undefined4 *)(paVar3 + 0x20) = *(undefined4 *)((long)param_1 + 0x10);
  send_packet(paVar3,*(atransport **)((long)param_1 + 0x88));
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","RS(%d): closed",*(undefined4 *)((long)param_1 + 0x10));
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  paVar4 = *(atransport **)((long)param_1 + 0x88);
  *piVar2 = iVar1;
  remove_transport_disconnect(paVar4,(adisconnect *)((long)param_1 + 0xa0));
  free(param_1);
  return;
}

