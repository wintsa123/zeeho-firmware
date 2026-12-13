// 功能：功能未能确认；可见对 strchrnul、strcasecmp 的调用。
// rea decompile_all
// name: FUN_0041e7b0
// address: 0x41e7b0
// body: available
// range: 0x41e7b0-0x41ebe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41e804 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41e8a4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e7b0(undefined8 param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s2;
  byte *pbVar5;
  undefined8 uVar6;
  FILE *__stream;
  long *plVar7;
  char *pcVar8;
  long lVar9;
  uint uVar10;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  byte local_8d;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  byte local_81 [65];
  char acStack_40 [64];
  
  plVar7 = (long *)(param_2 + 8);
  DAT_004be068 = 0x200000035;
  uVar10 = 0;
  DAT_004be070._0_4_ = 5;
LAB_0041e7fc:
  pcVar8 = (char *)*plVar7;
  if (pcVar8 == (char *)0x0) goto LAB_0041e804;
  if (*pcVar8 == '-') {
    __s2 = strchrnul(pcVar8 + 1,0x3d);
    plVar7 = plVar7 + 1;
    if (*__s2 != '\0') {
      *__s2 = '\0';
      __s2 = __s2 + 1;
    }
    iVar3 = FUN_00407df0(&DAT_0049fa2c,pcVar8 + 1);
    if (iVar3 < 0) goto LAB_0041e804;
    if (iVar3 < 2) {
      lVar9 = 0;
      while (iVar3 = strcasecmp(&DAT_0049fb0d + lVar9 * 8,__s2), iVar3 != 0) {
        lVar9 = lVar9 + 1;
        if (lVar9 == 9) {
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("invalid query type \"%s\"",__s2);
        }
      }
      uVar10 = uVar10 | 1 << (ulong)((uint)lVar9 & 0x1f);
    }
    else if (iVar3 == 2) {
      uVar4 = FUN_00486514(__s2,1,0xffff);
      DAT_004be068 = CONCAT44(DAT_004be068._4_4_,uVar4);
    }
    else if (iVar3 == 3) {
      uVar4 = FUN_00486514(__s2,1,0x7fffffff);
      DAT_004be068 = CONCAT44(uVar4,(undefined4)DAT_004be068);
    }
    else if (iVar3 == 4) {
      DAT_004be484 = DAT_004be484 | 1;
    }
    else {
      DAT_004be070._0_4_ = FUN_00486514(__s2,1,0x20c49b);
    }
    goto LAB_0041e7fc;
  }
  if (uVar10 == 0) {
    iVar3 = inet_pton(10,pcVar8,&local_90);
    if (iVar3 == 0) {
      iVar3 = inet_pton(2,pcVar8,&local_90);
      if (iVar3 == 0) goto LAB_0041ea8c;
      local_81[0] = local_8d;
      local_82 = local_8e;
      local_83 = local_8f;
      local_84 = local_90;
    }
    else {
      iVar3 = memcmp(&local_90,&DAT_0049fd54,0xc);
      if (iVar3 != 0) {
        pbVar5 = local_81 + 5;
        lVar9 = 0;
        do {
          pbVar5[-3] = 0x2e;
          pbVar5[-1] = 0x2e;
          bVar2 = lVar9 != -0xf;
          bVar1 = "0123456789ABCDEF"[local_81[lVar9] >> 4];
          pbVar5[-4] = "0123456789ABCDEF"[(ulong)local_81[lVar9] & 0xf] | 0x20;
          pbVar5[-2] = bVar1 | 0x20;
          pbVar5 = pbVar5 + 4;
          lVar9 = lVar9 + -1;
        } while (bVar2);
        strcpy(acStack_40,"ip6.arpa");
        lVar9 = FUN_00408bb4(local_81 + 1);
LAB_0041e9bc:
        if (lVar9 == 0) {
LAB_0041ea8c:
          FUN_0041e03c(1,*plVar7);
          uVar6 = 0x1c;
          lVar9 = *plVar7;
        }
        else {
          uVar6 = 0xc;
        }
        FUN_0041e03c(uVar6,lVar9);
        goto LAB_0041e9cc;
      }
    }
    lVar9 = FUN_00408f08("%u.%u.%u.%u.in-addr.arpa",local_81[0],local_82,local_83,local_84);
    goto LAB_0041e9bc;
  }
  for (lVar9 = 0; lVar9 != 9; lVar9 = lVar9 + 1) {
    if ((1 << (ulong)((uint)lVar9 & 0x1f) & uVar10) != 0) {
      FUN_0041e03c((&DAT_0049fb0c)[lVar9 * 8],*plVar7);
    }
  }
LAB_0041e9cc:
  pcVar8 = (char *)plVar7[1];
  if (pcVar8 == (char *)0x0) {
    __stream = fopen64("/etc/resolv.conf","r");
    if (__stream != (FILE *)0x0) {
      while (pcVar8 = fgets_unlocked((char *)(local_81 + 1),0x80,__stream), pcVar8 != (char *)0x0) {
        pcVar8 = strtok((char *)(local_81 + 1)," \t\n");
        if (((pcVar8 != (char *)0x0) && (iVar3 = strcmp(pcVar8,"nameserver"), iVar3 == 0)) &&
           (pcVar8 = strtok((char *)0x0," \t\n"), pcVar8 != (char *)0x0)) {
          FUN_00408bb4();
          FUN_0041e0d4();
        }
      }
      fclose(__stream);
    }
    if ((uint)DAT_004be078 != 0) goto LAB_0041e9e0;
    pcVar8 = "127.0.0.1";
  }
  else if (plVar7[2] != 0) {
LAB_0041e804:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  FUN_0041e0d4(pcVar8);
LAB_0041e9e0:
  lVar9 = 0;
  while ((uVar10 = (uint)lVar9, uVar10 < (uint)DAT_004be078 &&
         (iVar3 = FUN_0041e13c(_DAT_004be080 + lVar9 * 0x18), iVar3 < 1))) {
    lVar9 = lVar9 + 1;
    if ((uint)DAT_004be078 <= uVar10 + 1) {
      printf(";; connection timed out; no servers could be reached\n\n");
      return 1;
    }
  }
  bVar2 = false;
  for (lVar9 = 0; (uint)lVar9 < DAT_004be070._4_4_; lVar9 = lVar9 + 1) {
    if (*(int *)(DAT_004be088 + lVar9 * 0x210 + 8) != 0) {
      printf("*** Can\'t find %s: No answer\n",*(char **)(DAT_004be088 + lVar9 * 0x210));
      bVar2 = true;
    }
  }
  if (!bVar2) {
    return 0;
  }
  putchar_unlocked(10);
  return 0;
}

