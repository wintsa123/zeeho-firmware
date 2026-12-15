// 功能：功能未能确认；可见对 sendmsg、setsockopt 的调用。
// rea decompile_all
// name: FUN_0015c384
// address: 0x15c384
// body: available
// range: 0x15c384-0x15c58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0015c384(int *param_1,iovec *param_2,int param_3)

{
  int __fd;
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 local_3c;
  msghdr local_38;
  
  local_38.msg_iovlen = (size_t)param_3;
  __fd = *param_1;
  local_38.msg_name = (sockaddr *)0x0;
  local_38.msg_namelen = 0;
  local_38._12_4_ = 0;
  local_38.msg_control = (void *)0x0;
  local_38.msg_controllen = 0;
  local_38.msg_flags = 0;
  local_38._52_4_ = 0;
  local_38.msg_iov = param_2;
  if (param_1[0x24] == 0) {
    sVar2 = sendmsg(__fd,&local_38,param_1[1]);
    return sVar2;
  }
  if ((char)param_1[2] == '\0') {
    local_3c = 1;
    iVar1 = setsockopt(__fd,6,0x17,&local_3c,4);
    if ((iVar1 == -1) && (1 < _gnutls_log_level)) {
      _gnutls_log(2,"Failed to set socket option FASTOPEN\n");
    }
    local_38.msg_namelen = param_1[0x24];
    local_38.msg_name = (sockaddr *)(param_1 + 4);
    sVar2 = sendmsg(__fd,&local_38,param_1[1] | 0x20000000);
    iVar1 = (int)sVar2;
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 == 0x73) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","system/fastopen.c","tfo_writev",0x6d);
        }
        *piVar3 = 0xb;
      }
      else if (*piVar3 == 0x5f) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"Fallback from TCP Fast Open... TFO is not enabled at system level\n");
        }
        *(undefined1 *)(param_1 + 2) = 1;
        goto LAB_0015c508;
      }
    }
    else if (iVar1 == 0) goto LAB_0015c588;
LAB_0015c4bc:
    piVar3 = __errno_location();
    if (*piVar3 == 0xb) goto LAB_0015c4cc;
  }
  else {
LAB_0015c508:
    iVar1 = connect(__fd,(sockaddr *)(param_1 + 4),param_1[0x24]);
    piVar3 = __errno_location();
    if (*piVar3 == 0x6b || *piVar3 == 0x73) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","system/fastopen.c","tfo_writev",0x7a);
      }
      *piVar3 = 0xb;
    }
    if (iVar1 != 0) goto LAB_0015c4bc;
    *(undefined1 *)(param_1 + 2) = 0;
  }
LAB_0015c588:
  param_1[0x24] = 0;
LAB_0015c4cc:
  return (long)iVar1;
}

