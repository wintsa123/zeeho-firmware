// 功能：功能未能确认；可见对 fscanf、inet_pton 的调用。
// rea decompile_all
// name: FUN_0041f3e8
// address: 0x41f3e8
// body: available
// range: 0x41f3e8-0x41f5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41f4b8 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041f3e8(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  FILE *param0;
  char *pcVar4;
  uint uVar5;
  uint local_128;
  uint local_124;
  uint uStack_120;
  uint local_11c;
  uint local_118;
  uint uStack_114;
  char acStack_110 [16];
  char acStack_100 [16];
  undefined2 local_f0 [4];
  undefined1 auStack_e8 [24];
  char acStack_d0 [14];
  char local_c2 [25];
  undefined1 local_a9;
  char acStack_a8 [7];
  char acStack_a1 [33];
  char acStack_80 [128];
  
  param0 = (FILE *)FUN_004860dc("/proc/net/ipv6_route");
  printf("Kernel IPv6 routing table\n%-44s%-40sFlags Metric Ref    Use Iface\n","Destination",
         "Next Hop");
  while( true ) {
    iVar3 = fscanf(param0,"%32s%x%*s%x%32s%x%x%x%x%s\n",local_c2,&local_118,&uStack_114,acStack_a1,
                   &local_124,&uStack_120,&local_11c,&local_128,acStack_110);
    if (iVar3 != 9) break;
    pcVar4 = local_c2;
    uVar5 = 0;
    do {
      while( true ) {
        pcVar4 = pcVar4 + 1;
        if (pcVar4[-1] != '\0') break;
        if (uVar5 != 0x28) goto LAB_0041f4b0;
        local_a9 = 0;
      }
      acStack_d0[(int)uVar5] = pcVar4[-1];
      uVar1 = uVar5 + 1;
      uVar2 = uVar5 + 2;
      uVar5 = uVar1;
      if (uVar2 == (uVar2 / 5) * 5) {
        acStack_d0[(int)uVar1] = ':';
        uVar5 = uVar2;
      }
    } while ((int)uVar5 < 0x4b);
    FUN_0041f328(acStack_100,local_128 & 0x1250207);
    inet_pton(10,acStack_d0,auStack_e8);
    local_f0[0] = 10;
    pcVar4 = (char *)FUN_0047dde4(local_f0,0xfff);
    snprintf(acStack_80,0x80,"%s/%d",pcVar4,local_118);
    free(pcVar4);
    inet_pton(10,acStack_a8,auStack_e8);
    local_f0[0] = 10;
    pcVar4 = (char *)FUN_0047dde4(local_f0,0xfff);
    printf("%-43s %-39s %-5s %-6d %-2d %7d %-8s\n",acStack_80,pcVar4,acStack_100,local_124,
           uStack_120,local_11c,acStack_110);
    free(pcVar4);
  }
  if ((iVar3 < 0) && (iVar3 = feof_unlocked(param0), iVar3 != 0)) {
    iVar3 = fclose(param0);
    return iVar3;
  }
LAB_0041f4b0:
                    /* WARNING: Subroutine does not return */
  FUN_004080b8("read error");
}

