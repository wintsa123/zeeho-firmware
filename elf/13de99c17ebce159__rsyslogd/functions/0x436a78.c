// 功能：功能未能确认；可见对 getenv、socket 的调用。
// rea decompile_all
// name: sd_notify
// address: 0x436a78
// body: available
// range: 0x436a78-0x436bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sd_notify(int param_1,char *param_2)

{
  int __fd;
  char *__src;
  int *piVar1;
  char *__dest;
  size_t sVar2;
  ssize_t sVar3;
  uint uVar4;
  int iVar5;
  iovec local_c8;
  msghdr mStack_b8;
  undefined2 local_80;
  char local_7e [126];
  
  if (param_2 == (char *)0x0) {
LAB_00436be4:
    iVar5 = -0x16;
    __fd = -1;
LAB_00436af0:
    if (param_1 == 0) {
      return iVar5;
    }
  }
  else {
    __src = getenv("NOTIFY_SOCKET");
    if (__src == (char *)0x0) {
      return 0;
    }
    if ((*__src != '@' && *__src != '/') || (__src[1] == '\0')) goto LAB_00436be4;
    __fd = socket(1,0x80002,0);
    if (__fd < 0) {
      piVar1 = __errno_location();
      iVar5 = -*piVar1;
      goto LAB_00436af0;
    }
    __dest = memset(local_7e,0,0x7e);
    local_80 = 1;
    strncpy(__dest,__src,0x6c);
    if (local_7e[0] == '@') {
      local_7e[0] = '\0';
    }
    local_c8.iov_len = 0;
    local_c8.iov_base = param_2;
    local_c8.iov_len = strlen(param_2);
    mStack_b8.msg_namelen = 0;
    mStack_b8._12_4_ = 0;
    mStack_b8.msg_iov = (iovec *)0x0;
    mStack_b8.msg_iovlen = 0;
    mStack_b8.msg_control = (void *)0x0;
    mStack_b8.msg_controllen = 0;
    mStack_b8.msg_flags = 0;
    mStack_b8._52_4_ = 0;
    mStack_b8.msg_name = &local_80;
    sVar2 = strlen(__src);
    uVar4 = (int)sVar2 + 2;
    iVar5 = 1;
    if (0x6e < uVar4) {
      uVar4 = 0x6e;
    }
    mStack_b8.msg_namelen = uVar4;
    mStack_b8.msg_iov = &local_c8;
    mStack_b8.msg_iovlen = 1;
    sVar3 = sendmsg(__fd,&mStack_b8,0x4000);
    if (sVar3 < 0) {
      piVar1 = __errno_location();
      iVar5 = -*piVar1;
    }
    if (param_1 == 0) goto LAB_00436bbc;
  }
  unsetenv("NOTIFY_SOCKET");
  if (__fd < 0) {
    return iVar5;
  }
LAB_00436bbc:
  close(__fd);
  return iVar5;
}

