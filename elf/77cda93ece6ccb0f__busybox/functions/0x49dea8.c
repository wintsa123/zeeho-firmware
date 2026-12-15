// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_0049dea8
// address: 0x49dea8
// body: available
// range: 0x49dea8-0x49dff3 inclusive
// range: 0x49dff8-0x49e02b inclusive
// range: 0x49e030-0x49e04b inclusive
// range: 0x49e050-0x49e26b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49e268 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0049dea8(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,long *param_5,
            int param_6,int param_7)

{
  char **ppcVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  long lVar5;
  undefined1 *puVar6;
  short *psVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 auStack_110 [128];
  undefined1 local_2d [5];
  char *local_28 [5];
  
  lVar9 = *(long *)(param_5[0xd] + 8);
  if ((DAT_00529e38 >> 4 & 1) == 0) {
    lVar2 = param_5[0x2d];
  }
  else {
    pcVar4 = (char *)param_5[1];
    if ((*pcVar4 == '\0') && (pcVar4 = *(char **)PTR_PTR_00526890, pcVar4 == (char *)0x0)) {
      pcVar4 = "<main program>";
    }
    FUN_00495cd0("checking for version `%s\' in file %s [%lu] required by file %s [%lu]\n",param_4,
                 pcVar4,param_5[6],param_1,param_2);
    lVar2 = param_5[0x2d];
  }
  if (lVar2 == 0) {
    if (param_6 == 0) {
      return 0;
    }
    local_28[0] = "no version information available (required by ";
    local_28[2] = ")";
    local_28[1] = (char *)param_1;
    lVar9 = FUN_00401240(param_1);
    lVar2 = -(lVar9 + 0x4eU & 0xfffffffffffffff0);
    puVar8 = auStack_110 + lVar2 + 0x80;
    lVar9 = 1;
    uVar3 = FUN_00401b40(auStack_110 + lVar2 + 0x80,"no version information available (required by "
                        );
    do {
      ppcVar1 = local_28 + lVar9;
      lVar9 = lVar9 + 1;
      uVar3 = FUN_00401b40(uVar3,*ppcVar1);
    } while (lVar9 != 3);
    uVar3 = 0;
  }
  else {
    lVar2 = *(long *)(lVar2 + 8);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("def_offset != 0","dl-version.c",0x6b,"match_symbol");
    }
    psVar7 = (short *)(lVar2 + *param_5);
    if (*(short *)(lVar2 + *param_5) == 1) {
LAB_0049df10:
      if ((*(int *)(psVar7 + 4) == param_3) &&
         (uVar3 = FUN_00400fc0(param_4,lVar9 + (ulong)*(uint *)((long)psVar7 +
                                                               (ulong)*(uint *)(psVar7 + 6))),
         (int)uVar3 == 0)) {
        return uVar3;
      }
      if (*(uint *)(psVar7 + 8) != 0) goto code_r0x0049df24;
      if (param_7 != 0) {
        if (param_6 == 0) {
          return 0;
        }
        lVar9 = 1;
        local_28[4] = ")";
        local_28[0] = "weak version `";
        local_28[1] = (char *)param_4;
        local_28[2] = "\' not found (required by ";
        local_28[3] = (char *)param_1;
        lVar2 = 0xf;
        do {
          ppcVar1 = local_28 + lVar9;
          lVar9 = lVar9 + 1;
          lVar5 = FUN_00401240(*ppcVar1);
          lVar2 = lVar2 + lVar5;
        } while (lVar9 != 5);
        lVar2 = -(lVar2 + 0x1eU & 0xfffffffffffffff0);
        puVar8 = auStack_110 + lVar2 + 0x80;
        lVar9 = 1;
        uVar3 = FUN_00401b40(auStack_110 + lVar2 + 0x80,"weak version `");
        do {
          ppcVar1 = local_28 + lVar9;
          lVar9 = lVar9 + 1;
          uVar3 = FUN_00401b40(uVar3,*ppcVar1);
        } while (lVar9 != 5);
        uVar3 = 0;
        goto LAB_0049dfb0;
      }
      local_28[4] = ")";
      lVar9 = 0;
      lVar2 = 1;
      local_28[0] = "version `";
      local_28[1] = (char *)param_4;
      lVar5 = 9;
      local_28[2] = "\' not found (required by ";
      local_28[3] = (char *)param_1;
      while( true ) {
        lVar9 = lVar9 + 1;
        lVar2 = lVar2 + lVar5;
        if (lVar9 == 5) break;
        lVar5 = FUN_00401240(local_28[lVar9]);
      }
      pcVar4 = "version `";
      lVar9 = -(lVar2 + 0x1eU & 0xfffffffffffffff0);
      puVar8 = auStack_110 + lVar9 + 0x80;
      puVar6 = auStack_110 + lVar9 + 0x80;
      lVar9 = 0;
      while( true ) {
        lVar9 = lVar9 + 1;
        puVar6 = (undefined1 *)FUN_00401b40(puVar6,pcVar4);
        if (lVar9 == 5) break;
        pcVar4 = local_28[lVar9];
      }
      goto LAB_0049dfac;
    }
LAB_0049df34:
    local_2d[0] = 0;
    local_28[0] = "unsupported version ";
    lVar9 = 1;
    local_28[1] = (char *)FUN_0047b208(*psVar7,local_2d,10,0);
    local_28[2] = " of Verdef record";
    lVar2 = FUN_00401240();
    lVar2 = -(lVar2 + 0x44U & 0xfffffffffffffff0);
    puVar8 = auStack_110 + lVar2 + 0x80;
    uVar3 = FUN_00401b40(auStack_110 + lVar2 + 0x80,"unsupported version ");
    do {
      ppcVar1 = local_28 + lVar9;
      lVar9 = lVar9 + 1;
      uVar3 = FUN_00401b40(uVar3,*ppcVar1);
    } while (lVar9 != 3);
LAB_0049dfac:
    uVar3 = 1;
  }
LAB_0049dfb0:
  pcVar4 = (char *)param_5[1];
  if ((*pcVar4 == '\0') && (pcVar4 = *(char **)PTR_PTR_00526890, pcVar4 == (char *)0x0)) {
    pcVar4 = "<main program>";
  }
  FUN_004954b8(0,pcVar4,"version lookup error",puVar8);
  return uVar3;
code_r0x0049df24:
  psVar7 = (short *)((long)psVar7 + (ulong)*(uint *)(psVar7 + 8));
  if (*psVar7 != 1) goto LAB_0049df34;
  goto LAB_0049df10;
}

