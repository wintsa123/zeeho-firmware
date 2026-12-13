// 功能：功能未能确认；可见对 sendmsg、recvmsg 的调用。
// rea decompile_all
// name: FUN_004298fc
// address: 0x4298fc
// body: available
// range: 0x4298fc-0x429b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x429a54 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004298fc(int *param_1,uint *param_2,void *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *__ptr;
  ssize_t sVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  uint *__src;
  int iVar8;
  undefined2 local_58;
  undefined8 local_56;
  undefined2 local_4e;
  iovec local_48;
  msghdr local_38;
  
  local_48.iov_len = (size_t)*param_2;
  local_48.iov_base = param_2;
  __ptr = (uint *)FUN_00408b4c(0x2000);
  local_38.msg_namelen = 0xc;
  local_38.msg_name = &local_58;
  uVar1 = param_1[7] + 1;
  local_38.msg_iov = &local_48;
  param_1[7] = uVar1;
  local_56 = 0;
  local_4e = 0;
  param_2[2] = uVar1;
  local_58 = 0x10;
  local_38.msg_iovlen = 1;
  local_38.msg_control = (void *)0x0;
  local_38.msg_controllen = 0;
  local_38.msg_flags = 0;
  if (param_3 == (void *)0x0) {
    *(ushort *)((long)param_2 + 6) = *(ushort *)((long)param_2 + 6) | 4;
  }
  sVar3 = sendmsg(*param_1,&local_38,0);
  if (-1 < (int)sVar3) {
    local_48.iov_base = __ptr;
LAB_004299c0:
    while( true ) {
      local_48.iov_len = 0x2000;
      uVar5 = recvmsg(*param_1,&local_38,0);
      if (-1 < (int)uVar5) break;
      if (*DAT_004be030 != 4) {
        FUN_0040801c("OVERRUN");
      }
    }
    if ((int)uVar5 != 0) goto LAB_00429a40;
    pcVar4 = "EOF on netlink";
    goto LAB_00429a14;
  }
  pcVar4 = "can\'t talk to rtnetlink";
LAB_004299a4:
  FUN_0040801c(pcVar4);
LAB_00429a18:
  uVar7 = 0xffffffff;
LAB_00429a1c:
  free(__ptr);
  return uVar7;
LAB_00429a40:
  uVar6 = (ulong)local_38.msg_namelen;
  if (local_38.msg_namelen != 0xc) {
    pcVar4 = "sender address length == %d";
LAB_00429a54:
                    /* WARNING: Subroutine does not return */
    FUN_004083a8(pcVar4,uVar6);
  }
  __src = __ptr;
  uVar6 = uVar5 & 0xffffffff;
  while( true ) {
    do {
      do {
        iVar8 = (int)uVar6;
        if (iVar8 < 0x10) {
          if (((uint)local_38.msg_flags >> 5 & 1) != 0) {
            FUN_00408420("message truncated");
            goto LAB_004299c0;
          }
          if (iVar8 == 0) goto LAB_004299c0;
          pcVar4 = "remnant of size %d!";
          goto LAB_00429a54;
        }
        uVar2 = *__src;
        if ((int)(uVar2 - 0x10) < 0 || iVar8 < (int)uVar2) {
          if (((uint)local_38.msg_flags >> 5 & 1) != 0) {
            pcVar4 = "truncated message";
            goto LAB_00429a14;
          }
          pcVar4 = "malformed message: len=%d!";
          uVar6 = (ulong)uVar2;
          goto LAB_00429a54;
        }
      } while (local_56._2_4_ != 0);
    } while ((__src[3] != param_1[2]) || (uVar1 != __src[2]));
    if ((short)__src[1] == 2) break;
    if (param_3 != (void *)0x0) {
      uVar7 = 0;
      memcpy(param_3,__src,(ulong)uVar2);
      goto LAB_00429a1c;
    }
    uVar2 = uVar2 + 3 & 0xfffffffc;
    FUN_00408420("unexpected reply!");
    uVar6 = (ulong)(iVar8 - uVar2);
    __src = (uint *)((long)__src + (ulong)uVar2);
  }
  if ((int)(uVar2 - 0x10) < 0x14) {
    pcVar4 = "ERROR truncated";
LAB_00429a14:
    FUN_00408420(pcVar4);
    goto LAB_00429a18;
  }
  uVar1 = __src[4];
  *DAT_004be030 = -uVar1;
  if (uVar1 == 0) {
    uVar7 = 0;
    if (param_3 != (void *)0x0) {
      memcpy(param_3,__src,(ulong)*__src);
    }
    goto LAB_00429a1c;
  }
  pcVar4 = "RTNETLINK answers";
  goto LAB_004299a4;
}

