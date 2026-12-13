// 功能：功能未能确认；可见对 strchr、strrchr 的调用。
// rea decompile_all
// name: FUN_00486908
// address: 0x486908
// body: available
// range: 0x486908-0x486b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x486998 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00486908(char *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  sockaddr *__src;
  uint *puVar6;
  addrinfo *paVar7;
  undefined1 auStack_100 [128];
  addrinfo *local_38;
  addrinfo local_30;
  
  param_3 = param_3 & 0xffff;
  local_38 = (addrinfo *)0x0;
  if (*param_1 == '[') {
    pcVar3 = strchr(param_1 + 1,0x5d);
    if ((pcVar3 == (char *)0x0) || (pcVar5 = param_1 + 1, pcVar3[1] != ':' && pcVar3[1] != '\0')) {
      pcVar3 = "bad address \'%s\'";
    }
    else {
LAB_004869c4:
      pcVar5 = (char *)FUN_00484bb8(auStack_100 +
                                    (0x80 - ((long)(((int)pcVar3 - (int)pcVar5) + 1) + 0x1eU &
                                            0xfffffffffffffff0)),pcVar5);
      if (*pcVar3 != ':') {
        if (pcVar3[1] == '\0') goto LAB_00486a4c;
        pcVar3 = pcVar3 + 1;
      }
      param_2 = FUN_0040a420(pcVar3 + 1,0,10);
      if ((*DAT_004be030 == 0) && (param_2 < 0x10000)) goto LAB_00486a4c;
      pcVar3 = "bad port spec \'%s\'";
    }
    FUN_00408420(pcVar3,param_1);
    if ((param_4 >> 1 & 1) == 0) {
      return (uint *)0x0;
    }
    goto LAB_00486998;
  }
  pcVar3 = strrchr(param_1,0x3a);
  pcVar5 = param_1;
  if (pcVar3 != (char *)0x0) {
    pcVar4 = strchr(param_1,0x3a);
    if (pcVar3 == pcVar4) goto LAB_004869c4;
  }
LAB_00486a4c:
  if (param_3 == 10) {
LAB_00486a54:
    iVar2 = inet_pton(10,pcVar5,&local_30);
    if (iVar2 < 1) {
LAB_00486a6c:
      local_30.ai_next._4_4_ = 0;
      local_30.ai_protocol = 0;
      local_30.ai_addrlen = 0;
      local_30._20_8_ = 0;
      local_30._28_8_ = 0;
      local_30._36_8_ = 0;
      local_30.ai_socktype = 1;
      local_30.ai_flags = param_4 & 0xfffffffd;
      local_30.ai_family = param_3;
      iVar2 = getaddrinfo(pcVar5,(char *)0x0,&local_30,&local_38);
      if ((iVar2 != 0) || (local_38 == (addrinfo *)0x0)) {
        FUN_00408420("bad address \'%s\'",param_1);
        if ((param_4 >> 1 & 1) != 0) {
LAB_00486998:
                    /* WARNING: Subroutine does not return */
          FUN_004084a0();
        }
        puVar6 = (uint *)0x0;
        goto LAB_00486ac4;
      }
      paVar7 = local_38;
      do {
        if (paVar7->ai_family == 2) goto LAB_00486b70;
        paVar7 = paVar7->ai_next;
      } while (paVar7 != (addrinfo *)0x0);
      paVar7 = local_38;
LAB_00486b70:
      puVar6 = (uint *)FUN_00408b4c(paVar7->ai_addrlen + 4);
      __src = paVar7->ai_addr;
      uVar1 = paVar7->ai_addrlen;
      *puVar6 = uVar1;
      memcpy(puVar6 + 1,__src,(ulong)uVar1);
    }
    else {
      puVar6 = (uint *)FUN_00408b94(0x20);
      *puVar6 = 0x1c;
      *(undefined2 *)(puVar6 + 1) = 10;
      *(ulong *)(puVar6 + 3) = CONCAT44(local_30.ai_family,local_30.ai_flags);
      *(ulong *)(puVar6 + 5) = CONCAT44(local_30.ai_protocol,local_30.ai_socktype);
    }
  }
  else {
    iVar2 = inet_aton(pcVar5,(in_addr *)&local_30);
    if (iVar2 == 0) {
      if (param_3 != 2) goto LAB_00486a54;
      goto LAB_00486a6c;
    }
    puVar6 = (uint *)FUN_00408b94(0x14);
    *puVar6 = 0x10;
    *(undefined2 *)(puVar6 + 1) = 2;
    puVar6[2] = local_30.ai_flags;
  }
  FUN_004868e8(puVar6 + 1,((param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8) & 0xffff);
LAB_00486ac4:
  if (local_38 != (addrinfo *)0x0) {
    freeaddrinfo(local_38);
  }
  return puVar6;
}

