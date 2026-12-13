// 功能：功能未能确认；可见对 strcmp、strchr 的调用。
// rea decompile_all
// name: FUN_004672b4
// address: 0x4672b4
// body: available
// range: 0x4672b4-0x4674eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4673ec to 0x406cf0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004672b4(long param_1)

{
  long *plVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *__s1;
  long lVar7;
  
  __s1 = *(char **)(param_1 + 0x18);
  iVar3 = strcmp(__s1,"auto");
  if (iVar3 == 0) {
    if (((_DAT_004be0b0 != (char *)0x0) &&
        (((*_DAT_004be0b0 != 'n' || (_DAT_004be0b0[1] != 'o')) &&
         (lVar7 = FUN_00407d64(_DAT_004be0b0,"opts="), lVar7 == 0)))) &&
       (lVar7 = FUN_00407d64(_DAT_004be0b0,&DAT_0049f5cf), __s1 = _DAT_004be0b0, lVar7 == 0)) {
      pcVar6 = strchr(_DAT_004be0b0,0x2c);
      if (pcVar6 == (char *)0x0) {
        if (DAT_004be070._4_4_ < 3) goto LAB_0046730c;
        pcVar6 = "from -t";
        goto LAB_004672fc;
      }
    }
    __s1 = "auto";
    if (DAT_004be070._4_4_ < 3) goto LAB_0046730c;
    pcVar6 = "(default)";
  }
  else {
    if (DAT_004be070._4_4_ < 3) goto LAB_0046730c;
    pcVar6 = "from fstab";
  }
LAB_004672fc:
  printf("using filesystem type \'%s\' %s\n",__s1,pcVar6);
LAB_0046730c:
  puVar5 = DAT_004be068;
  _DAT_004be0a4 = _DAT_004be0a4 + 1;
  pcVar2 = *(char **)(param_1 + 8);
  pcVar6 = *(char **)(param_1 + 0x10);
  uVar4 = FUN_00408f08("fsck.%s",__s1);
  *puVar5 = uVar4;
  DAT_004be068[(long)(int)DAT_004be070 + -2] = pcVar2;
  if ((DAT_004be070._4_4_ != 0) || (DAT_004be088._4_4_ != 0)) {
    if (pcVar6 == (char *)0x0) {
      pcVar6 = pcVar2;
    }
    lVar7 = 0;
    printf("[%s (%d) -- %s]",(char *)*DAT_004be068,_DAT_004be0a4,pcVar6);
    while( true ) {
      plVar1 = (long *)((long)DAT_004be068 + lVar7);
      lVar7 = lVar7 + 8;
      if (*plVar1 == 0) break;
      printf(" %s");
    }
    putchar_unlocked(10);
  }
  if (DAT_004be088._4_4_ == 0) {
    iVar3 = FUN_00485ed4(DAT_004be068);
    if (iVar3 < 0) {
      FUN_00408150(*DAT_004be068);
    }
    else if (iVar3 != 0) {
      puVar5 = (undefined8 *)FUN_00408b94(0x28);
      *(int *)(puVar5 + 1) = iVar3;
      puVar5[2] = *DAT_004be068;
      uVar4 = FUN_00408bb4(pcVar2);
      puVar5[3] = uVar4;
      uVar4 = FUN_00467138(pcVar2);
      puVar5[4] = uVar4;
      *puVar5 = _DAT_004be0c8;
      _DAT_004be0c8 = puVar5;
      return;
    }
  }
  free((void *)*DAT_004be068);
  return;
}

