// 功能：功能未能确认；可见对 recvmsg、__cmsg_nxthdr 的调用。
// rea decompile_all
// name: FUN_0042b404
// address: 0x42b404
// body: available
// range: 0x42b404-0x42b5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042b404(void *param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  ulong uVar5;
  cmsghdr *__cmsg;
  long lVar6;
  iovec local_300;
  cmsghdr acStack_2f0 [2];
  msghdr local_2c8;
  undefined8 local_290;
  undefined1 local_288;
  char local_287;
  short local_286;
  short local_27a;
  ushort local_278;
  short local_276;
  undefined1 auStack_274 [236];
  int local_188;
  
  local_300.iov_len = 0x290;
  local_2c8.msg_iov = &local_300;
  local_2c8.msg_iovlen = 1;
  local_2c8.msg_control = acStack_2f0;
  local_2c8.msg_name = (void *)0x0;
  local_2c8.msg_namelen = 0;
  local_2c8._12_4_ = 0;
  local_2c8.msg_controllen = 0x24;
  local_2c8.msg_flags = 0;
  local_2c8._52_4_ = 0;
  local_300.iov_base = &local_290;
  while( true ) {
    uVar5 = recvmsg(param_2,&local_2c8,0);
    sVar2 = local_286;
    iVar4 = (int)uVar5;
    if (-1 < iVar4) break;
    if (*DAT_004be030 != 4) {
      return uVar5 & 0xffffffff;
    }
  }
  if (0x1b < iVar4) {
    uVar1 = (uint)(local_290._2_2_ >> 8) | (local_290._2_2_ & 0xff00ff) << 8;
    if (((((int)uVar1 <= iVar4) && (local_287 == '\x11')) && ((char)local_290 == 'E')) &&
       ((local_27a == 0x4400 &&
        ((uVar1 - 0x14 & 0xffff) == ((uint)(local_278 >> 8) | (local_278 & 0xff00ff) << 8))))) {
      local_286 = 0;
      sVar3 = FUN_0047db68(&local_290,0x14);
      if (sVar2 == sVar3) {
        if (0xf < local_2c8.msg_controllen) {
          for (__cmsg = local_2c8.msg_control; __cmsg != (cmsghdr *)0x0;
              __cmsg = __cmsg_nxthdr(&local_2c8,__cmsg)) {
            lVar6._0_4_ = __cmsg->cmsg_level;
            lVar6._4_4_ = __cmsg->cmsg_type;
            if ((lVar6 == 0x800000107) && (((uint)__cmsg[1].cmsg_len >> 3 & 1) != 0))
            goto LAB_0042b53c;
          }
        }
        sVar2 = local_276;
        local_290 = (ulong)local_278 << 0x10;
        local_288 = 0;
        local_276 = 0;
        if ((sVar2 == 0) || (sVar3 = FUN_0047db68(&local_290,uVar1), sVar2 == sVar3)) {
LAB_0042b53c:
          if (local_188 == 0x63538263) {
            memcpy(param_1,auStack_274,(long)(int)(uVar1 - 0x1c));
            return (ulong)(uVar1 - 0x1c);
          }
          FUN_00408420("packet with bad magic, ignoring");
        }
      }
    }
  }
  return 0xfffffffe;
}

