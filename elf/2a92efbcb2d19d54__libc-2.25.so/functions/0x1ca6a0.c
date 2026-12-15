// 功能：功能未能确认。
// rea decompile_all
// name: __cmsg_nxthdr
// address: 0x1ca6a0
// body: available
// range: 0x1ca6a0-0x1ca6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cmsghdr * __cmsg_nxthdr(msghdr *__mhdr,cmsghdr *__cmsg)

{
  cmsghdr *pcVar1;
  cmsghdr *pcVar2;
  ulong uVar3;
  
  if (0xf < __cmsg->cmsg_len) {
    uVar3 = __cmsg->cmsg_len + 7 & 0xfffffffffffffff8;
    pcVar2 = (cmsghdr *)((long)&__cmsg->cmsg_len + uVar3);
    pcVar1 = (cmsghdr *)((long)__mhdr->msg_control + __mhdr->msg_controllen);
    if (pcVar2 + 1 <= pcVar1) {
      if (pcVar1 < (cmsghdr *)
                   ((long)&pcVar2->cmsg_len +
                   (*(long *)((long)&__cmsg->cmsg_len + uVar3) + 7U & 0xfffffffffffffff8))) {
        pcVar2 = (cmsghdr *)0x0;
      }
      return pcVar2;
    }
  }
  return (cmsghdr *)0x0;
}

