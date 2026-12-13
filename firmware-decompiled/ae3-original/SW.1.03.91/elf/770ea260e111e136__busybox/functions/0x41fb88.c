// 功能：功能未能确认；可见对 fscanf、inet_ntoa 的调用。
// rea decompile_all
// name: FUN_0041fb88
// address: 0x41fb88
// body: available
// range: 0x41fb88-0x41fd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41fbfc to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041fb88(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  FILE *__stream;
  char *pcVar5;
  char *param2;
  char *param3;
  uint local_94;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint local_84;
  uint uStack_80;
  uint local_7c;
  ulong local_78;
  ulong local_70;
  in_addr local_68 [2];
  char local_60 [16];
  undefined2 local_50;
  undefined8 local_4e;
  undefined4 local_46;
  undefined2 local_42;
  char acStack_40 [64];
  
  __stream = (FILE *)FUN_004860dc("/proc/net/route");
  pcVar5 = "  MSS Window  irtt";
  if (param_2 == 0) {
    pcVar5 = "Metric Ref    Use";
  }
  printf("Kernel IP routing table\nDestination     Gateway         Genmask         Flags %s Iface\n"
         ,pcVar5);
  iVar4 = fscanf(__stream,"%*[^\n]\n");
  if (-1 < iVar4) {
    while (iVar4 = fscanf(__stream,"%63s%lx%lx%X%d%d%d%lx%d%d%d\n",acStack_40,&local_78,&local_70,
                          &local_94,(int *)&local_90,(int *)&uStack_8c,(int *)&local_88,
                          (ulong *)local_68,(int *)&local_84,(int *)&uStack_80,(int *)&local_7c),
          iVar4 == 0xb) {
      if ((local_94 & 1) != 0) {
        FUN_0041f328(local_60,local_94 & 0x3f);
        if ((local_94 >> 9 & 1) != 0) {
          local_60[0] = '!';
        }
        local_50 = 2;
        local_4e = (local_78 & 0xffffffff) << 0x10;
        local_46 = 0;
        local_42 = 0;
        pcVar5 = (char *)FUN_0047dc30(&local_50,param_1 | 0x8000,local_68[0].s_addr);
        local_4e._0_6_ = CONCAT42((int)local_70,(undefined2)local_4e);
        param2 = (char *)FUN_0047dc30(&local_50,param_1 | 0x4000,local_68[0].s_addr);
        param3 = inet_ntoa(local_68[0]);
        printf("%-15.15s %-15.15s %-16s%-6s",pcVar5,param2,param3,local_60);
        free(pcVar5);
        free(param2);
        if (param_2 == 0) {
          pcVar5 = "%-6d %-2d %7d %s\n";
          uVar1 = local_88;
          uVar2 = local_90;
          uVar3 = uStack_8c;
        }
        else {
          pcVar5 = "%5d %-5d %6d %s\n";
          uVar1 = local_84;
          uVar2 = uStack_80;
          uVar3 = local_7c;
        }
        printf(pcVar5,(ulong)uVar1,(ulong)uVar2,(ulong)uVar3,acStack_40);
      }
    }
    if (-1 < iVar4) goto LAB_0041fbf4;
  }
  iVar4 = feof_unlocked(__stream);
  if (iVar4 != 0) {
    iVar4 = fclose(__stream);
    return iVar4;
  }
LAB_0041fbf4:
                    /* WARNING: Subroutine does not return */
  FUN_004080b8("read error");
}

