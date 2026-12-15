// 功能：功能未能确认；可见对 perror、strcmp 的调用。
// rea decompile_all
// name: FUN_0040361c
// address: 0x40361c
// body: available
// range: 0x40361c-0x403893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x403644 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040361c(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  uint local_c [3];
  
  iVar2 = *(int *)(param_1 + 0x38);
  lVar5 = *(long *)(param_1 + 0x40);
  if (iVar2 == 0) {
LAB_00403644:
                    /* WARNING: Subroutine does not return */
    FUN_00401b98();
  }
  local_c[0] = 0;
  uVar7 = 0;
  do {
    if (iVar2 <= (int)uVar7) {
      local_c[1] = 0x34;
      local_c[2] = local_c[0];
      fprintf(stdout,"ETHTOOL_RESET 0x%x\n",local_c[0]);
      iVar2 = FUN_00402b30(param_1,local_c + 1);
      if (iVar2 == 0) {
        fprintf(stdout,"Components reset:     0x%x\n",local_c[0] & (local_c[2] ^ 0xffffffff));
        uVar4 = 0;
        if (local_c[2] != 0) {
          fprintf(stdout,"Components not reset: 0x%x\n",local_c[2]);
        }
      }
      else {
        uVar4 = 1;
        perror("Cannot issue ETHTOOL_RESET");
      }
      return uVar4;
    }
    uVar6 = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    pcVar8 = *(char **)(lVar5 + uVar6);
    iVar3 = strcmp(pcVar8,"flags");
    if (iVar3 == 0) {
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar1;
      if (iVar2 <= (int)uVar1) goto LAB_00403644;
      uVar6 = strtoul(*(char **)(lVar5 + uVar6 + 8),(char **)0x0,0);
      if ((uint)uVar6 == 0) goto LAB_00403644;
      local_c[0] = local_c[0] | (uint)uVar6;
    }
    else {
      iVar3 = FUN_00401ac0(&DAT_0041ad78,1,pcVar8,local_c);
      if ((((((iVar3 == 0) &&
             (iVar3 = FUN_00401ac0("irq",2,*(undefined8 *)(lVar5 + uVar6),local_c), iVar3 == 0)) &&
            (iVar3 = FUN_00401ac0(&DAT_0041ad7d,4,*(undefined8 *)(lVar5 + uVar6),local_c),
            iVar3 == 0)) &&
           ((iVar3 = FUN_00401ac0("filter",8,*(undefined8 *)(lVar5 + uVar6),local_c), iVar3 == 0 &&
            (iVar3 = FUN_00401ac0("offload",0x10,*(undefined8 *)(lVar5 + uVar6),local_c), iVar3 == 0
            )))) && ((iVar3 = FUN_00401ac0("mac",0x20,*(undefined8 *)(lVar5 + uVar6),local_c),
                     iVar3 == 0 &&
                     ((iVar3 = FUN_00401ac0(&DAT_0041ad81,0x40,*(undefined8 *)(lVar5 + uVar6),
                                            local_c), iVar3 == 0 &&
                      (iVar3 = FUN_00401ac0(&DAT_0041ad85,0x80,*(undefined8 *)(lVar5 + uVar6),
                                            local_c), iVar3 == 0)))))) &&
         (iVar3 = FUN_00401ac0(&DAT_0041ad89,0x100,*(undefined8 *)(lVar5 + uVar6),local_c),
         iVar3 == 0)) {
        pcVar8 = *(char **)(lVar5 + uVar6);
        iVar3 = strcmp(pcVar8,"dedicated");
        if (iVar3 == 0) {
          local_c[0] = local_c[0] | 0xffff;
        }
        else {
          iVar3 = strcmp(pcVar8,"all");
          if (iVar3 != 0) goto LAB_00403644;
          local_c[0] = 0xffffffff;
        }
      }
    }
    uVar7 = (ulong)((int)uVar7 + 1);
  } while( true );
}

