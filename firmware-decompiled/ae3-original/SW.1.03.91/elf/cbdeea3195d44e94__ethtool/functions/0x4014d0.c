// 功能：功能未能确认；可见对 strcspn、strncmp 的调用。
// rea decompile_all
// name: FUN_004014d0
// address: 0x4014d0
// body: available
// range: 0x4014d0-0x4016f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4015c8 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004014d0(int param_1,long param_2)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong extraout_x8;
  char *__s;
  int iVar9;
  char *pcVar10;
  char *local_48;
  int local_40;
  char local_38 [40];
  int local_10;
  undefined8 *local_8;
  
  FUN_004019f4(&DAT_0044d648);
  FUN_004019f4(&DAT_0044d844);
  pcVar6 = FUN_00419000;
  puVar8 = &DAT_0041a5e0;
  puVar5 = &DAT_0044d844;
  lVar7 = 0;
  do {
    FUN_004017f4(puVar8[lVar7],&DAT_0044d648);
    FUN_004017f4(extraout_x8 & 0xffffffff,puVar5);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x28);
  lVar7 = 0;
  pcVar6 = pcVar6 + 0x1680;
  do {
    FUN_004017f4(*(undefined4 *)(pcVar6 + lVar7 * 4),puVar5);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0xc);
  iVar9 = param_1 + -1;
  if (iVar9 != 0) {
    pcVar10 = *(char **)(param_2 + 8);
    lVar7 = 0;
    while( true ) {
      __s = (&PTR_s__s___change_00419760)[lVar7 * 5];
      if (__s == (char *)0x0) break;
      while( true ) {
        sVar2 = strcspn(__s,"|");
        iVar1 = strncmp(pcVar10,__s,sVar2);
        if ((iVar1 == 0) && (pcVar10[sVar2] == '\0')) {
          puVar4 = (undefined8 *)(param_2 + 0x10);
          iVar9 = param_1 + -2;
          pcVar6 = (code *)(&DAT_00419770)[(long)(int)lVar7 * 5];
          if ((&DAT_00419768)[(long)(int)lVar7 * 10] != 0) goto LAB_00401630;
          local_40 = -1;
          goto LAB_004016e0;
        }
        if (__s[sVar2] == '\0') break;
        __s = __s + sVar2 + 1;
      }
      lVar7 = lVar7 + 1;
    }
    if (*pcVar10 != '-') {
      pcVar6 = FUN_00402d28;
      puVar4 = (undefined8 *)(param_2 + 8);
LAB_00401630:
      pcVar10 = (char *)*puVar4;
      puVar4 = puVar4 + 1;
      iVar9 = iVar9 + -1;
      local_48 = pcVar10;
      if ((pcVar10 != (char *)0x0) && (sVar2 = strlen(pcVar10), sVar2 < 0x10)) {
        local_38[0] = '\0';
        local_38[1] = '\0';
        local_38[2] = '\0';
        local_38[3] = '\0';
        local_38[4] = '\0';
        local_38[5] = '\0';
        local_38[6] = '\0';
        local_38[7] = '\0';
        local_38[8] = '\0';
        local_38[9] = '\0';
        local_38[10] = '\0';
        local_38[0xb] = '\0';
        local_38[0xc] = '\0';
        local_38[0xd] = '\0';
        local_38[0xe] = '\0';
        local_38[0xf] = '\0';
        local_38[0x10] = '\0';
        local_38[0x11] = '\0';
        local_38[0x12] = '\0';
        local_38[0x13] = '\0';
        local_38[0x14] = '\0';
        local_38[0x15] = '\0';
        local_38[0x16] = '\0';
        local_38[0x17] = '\0';
        local_38[0x18] = '\0';
        local_38[0x19] = '\0';
        local_38[0x1a] = '\0';
        local_38[0x1b] = '\0';
        local_38[0x1c] = '\0';
        local_38[0x1d] = '\0';
        local_38[0x1e] = '\0';
        local_38[0x1f] = '\0';
        local_38[0x20] = '\0';
        local_38[0x21] = '\0';
        local_38[0x22] = '\0';
        local_38[0x23] = '\0';
        local_38[0x24] = '\0';
        local_38[0x25] = '\0';
        local_38[0x26] = '\0';
        local_38[0x27] = '\0';
        strcpy(local_38,pcVar10);
        local_40 = socket(2,2,0);
        if (local_40 < 0) {
          local_40 = socket(0x10,3,0x10);
        }
        if (local_40 < 0) {
          perror("Cannot get control socket");
          uVar3 = 0x46;
        }
        else {
LAB_004016e0:
          local_10 = iVar9;
          local_8 = puVar4;
          uVar3 = (*pcVar6)(&local_48);
        }
        return uVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00401b98();
}

