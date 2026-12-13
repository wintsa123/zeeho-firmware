// 功能：功能未能确认；可见对 recvmsg、bzero 的调用。
// rea decompile_all
// name: uevent_kernel_multicast_uid_recv
// address: 0x105298
// body: available
// range: 0x105298-0x1053e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t uevent_kernel_multicast_uid_recv(int socket,void *buffer,size_t length,uid_t *user)

{
  ssize_t sVar1;
  void *pvVar2;
  int *piVar3;
  uid_t *user_local;
  size_t length_local;
  void *buffer_local;
  int socket_local;
  msghdr hdr;
  char control [32];
  sockaddr_nl addr;
  iovec iov;
  ucred *cred;
  cmsghdr *cmsg;
  ssize_t n;
  
  hdr.msg_name = &addr;
  hdr.msg_namelen = 0xc;
  hdr.msg_iov = &iov;
  hdr.msg_iovlen = 1;
  hdr.msg_control = control;
  hdr.msg_controllen = 0x20;
  hdr.msg_flags = 0;
  *user = 0xffffffff;
  iov.iov_base = buffer;
  iov.iov_len = length;
  sVar1 = recvmsg(socket,(msghdr *)&hdr,0);
  if (0 < sVar1) {
    if (hdr.msg_controllen < 0x10) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = hdr.msg_control;
    }
    if ((((pvVar2 == (void *)0x0) || (*(int *)((long)pvVar2 + 0xc) != 2)) ||
        (*user = *(uid_t *)((long)pvVar2 + 0x14), *(int *)((long)pvVar2 + 0x14) != 0)) ||
       ((addr.nl_groups == 0 || (addr.nl_pid != 0)))) {
      bzero(buffer,length);
      piVar3 = __errno_location();
      *piVar3 = 5;
      sVar1 = -1;
    }
  }
  return sVar1;
}

