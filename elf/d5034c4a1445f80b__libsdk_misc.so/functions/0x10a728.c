// 功能：功能未能确认；可见对 mq_open、__errno_location 的调用。
// rea decompile_all
// name: msgQCreate
// address: 0x10a728
// body: available
// range: 0x10a728-0x10a85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int msgQCreate(msgQ_t *dwOSMsgQID,char *name,int maxcnt,int maxsize,int block)

{
  int *piVar1;
  char *pcVar2;
  int block_local;
  int maxsize_local;
  int maxcnt_local;
  char *name_local;
  msgQ_t *dwOSMsgQID_local;
  mq_attr_t attr;
  int omode;
  mqd_t mqID;
  
  attr.mq_maxmsg = (__syscall_slong_t)maxcnt;
  attr.mq_msgsize = (__syscall_slong_t)maxsize;
  omode = 0;
  if (0 < block) {
    omode = 0x800;
  }
  mqID = mq_open(name,omode | 0xc2,0x1b6,&attr);
  if (mqID < 0) {
    piVar1 = __errno_location();
    if (*piVar1 != 0x11) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      printf("-----open message queue error...%s",(char *)((ulong)pcVar2 & 0xffffffff));
      return -1;
    }
    mq_unlink(name);
    mqID = mq_open(name,omode | 0x42,0x1b6,&attr);
    if (mqID < 0) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      printf("open message queue error...%s",(char *)((ulong)pcVar2 & 0xffffffff));
      return -1;
    }
  }
  else {
    printf("-----open message queue ok...%d",mqID);
  }
  *dwOSMsgQID = mqID;
  return 0;
}

