// 功能：功能未能确认；可见对 recvmsg 的调用。
// rea decompile_all
// name: FUN_004296f8
// address: 0x4296f8
// body: available
// range: 0x4296f8-0x4298fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4297c8 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4297e0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004296f8(int *param_1,code *param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  uint *__ptr;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 auStack_58 [4];
  int local_54;
  iovec local_48;
  msghdr local_38;
  
  __ptr = (uint *)FUN_00408b4c(0x2000);
  local_48.iov_len = 0x2000;
  local_48.iov_base = __ptr;
  do {
    while( true ) {
      local_38.msg_namelen = 0xc;
      local_38.msg_iovlen = 1;
      local_38.msg_control = (void *)0x0;
      local_38.msg_controllen = 0;
      local_38.msg_flags = 0;
      local_38.msg_name = auStack_58;
      local_38.msg_iov = &local_48;
      uVar3 = recvmsg(*param_1,&local_38,0);
      if (-1 < (int)uVar3) break;
      if (*DAT_004be030 != 4) {
        FUN_0040801c("OVERRUN");
      }
    }
    if ((int)uVar3 == 0) {
      pcVar4 = "EOF on netlink";
LAB_004297ac:
      FUN_00408420(pcVar4);
LAB_004297b0:
      iVar2 = -1;
LAB_004297b4:
      free(__ptr);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("dump terminated");
      }
      return 0;
    }
    uVar5 = (ulong)local_38.msg_namelen;
    if (local_38.msg_namelen != 0xc) {
      pcVar4 = "sender address length == %d";
      goto LAB_004297e0;
    }
    uVar5 = uVar3 & 0xffffffff;
    for (puVar6 = __ptr;
        ((uVar7 = (uint)uVar5, 0xf < (int)uVar7 && (uVar1 = *puVar6, 0xf < uVar1)) &&
        (uVar1 <= uVar7)); puVar6 = (uint *)((long)puVar6 + (ulong)uVar1)) {
      if (((local_54 == 0) && (puVar6[3] == param_1[2])) && (puVar6[2] == param_1[8])) {
        if ((short)puVar6[1] == 3) {
          iVar2 = 0;
          goto LAB_004297b4;
        }
        if ((short)puVar6[1] == 2) {
          if (0x23 < uVar1) {
            *DAT_004be030 = -puVar6[4];
            FUN_0040801c("RTNETLINK answers");
            goto LAB_004297b0;
          }
          pcVar4 = "ERROR truncated";
          goto LAB_004297ac;
        }
        iVar2 = (*param_2)(auStack_58,puVar6,param_3);
        if (iVar2 < 0) goto LAB_004297b4;
      }
      uVar1 = *puVar6 + 3 & 0xfffffffc;
      uVar5 = (ulong)(uVar7 - uVar1);
    }
    if (((uint)local_38.msg_flags >> 5 & 1) == 0) {
      if (uVar7 != 0) {
        pcVar4 = "remnant of size %d!";
LAB_004297e0:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar4,uVar5);
      }
    }
    else {
      FUN_00408420("message truncated");
    }
  } while( true );
}

