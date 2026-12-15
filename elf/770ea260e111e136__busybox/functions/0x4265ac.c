// 功能：功能未能确认；可见对 memcpy、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_004265ac
// address: 0x4265ac
// body: available
// range: 0x4265ac-0x42695b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4265e0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4265f4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004265ac(undefined8 param_1,uint *param_2)

{
  short sVar1;
  ushort uVar2;
  uint param3;
  uint param1;
  uint param2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  char *pcVar6;
  uchar param1_00;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined1 auStack_58 [8];
  ushort *local_50;
  ushort *local_48;
  long local_40;
  long local_38;
  
  sVar1 = (short)param_2[1];
  if (1 < (ushort)(sVar1 - 0x1cU)) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("not RTM_NEWNEIGH: %08x %08x %08x",*param_2,sVar1,
                 *(undefined2 *)((long)param_2 + 6));
  }
  iVar3 = *param_2 - 0x1c;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("BUG: wrong nlmsg len %d");
  }
  if (((((_DAT_004be090 == 0) || (sVar1 == 0x1c)) &&
       (((uint)DAT_004be068 == 0 || ((uint)DAT_004be068 == (byte)param_2[4])))) &&
      ((DAT_004be068._4_4_ == 0 || (DAT_004be068._4_4_ == param_2[5])))) &&
     ((((ushort)param_2[6] & (uint)DAT_004be070) != 0 ||
      (((*(byte *)((long)param_2 + 0x1a) >> 3 & 1) != 0 ||
       ((((ushort)param_2[6] == 0 && (((uint)DAT_004be070 >> 8 & 1) != 0)) ||
        ((char)param_2[4] == '\f')))))))) {
    FUN_00429c8c(auStack_58,10,param_2 + 7,iVar3);
    if ((local_50 != (ushort *)0x0) && ((char)DAT_004be078 != '\0')) {
      uStack_90 = 0;
      local_98 = (ulong)(byte)param_2[4];
      local_88 = 0;
      memcpy((void *)((long)&local_98 + 4),local_50 + 2,(ulong)*local_50 - 4);
      iVar3 = FUN_0042af08(&local_98,&DAT_004be078,(long)DAT_004be078._2_2_);
      if (iVar3 != 0) {
        return 0;
      }
    }
    if (((DAT_004be070._4_4_ == 0) || (local_40 == 0)) || (*(int *)(local_40 + 0x10) == 0)) {
      if (_DAT_004be090 != 0) {
        if ((DAT_004be09c < (DAT_004be098 + 3U & 0xfffffffc) + *param_2) &&
           (iVar3 = FUN_00426230(), iVar3 != 0)) {
          return 0xffffffff;
        }
        pvVar5 = memcpy((void *)(_DAT_004be090 + ((ulong)(DAT_004be098 + 3) & 0xfffffffc)),param_2,
                        (ulong)*param_2);
        *(undefined4 *)((long)pvVar5 + 4) = 0x1001d;
        iVar3 = *(int *)(_DAT_004be0a0 + 0x1c) + 1;
        *(int *)(_DAT_004be0a0 + 0x1c) = iVar3;
        *(int *)((long)pvVar5 + 8) = iVar3;
        DAT_004be098 = ((int)pvVar5 + *param_2) - (int)_DAT_004be090;
        DAT_004be088._4_4_ = DAT_004be088._4_4_ + 1;
      }
      if (local_50 != (ushort *)0x0) {
        pcVar6 = (char *)FUN_0042af8c((char)param_2[4],local_50 + 2);
        printf("%s ",pcVar6);
      }
      if ((DAT_004be068._4_4_ == 0) && (param_2[5] != 0)) {
        pcVar6 = (char *)FUN_0042a050();
        printf("dev %s ",pcVar6);
      }
      if (local_48 != (ushort *)0x0) {
        pcVar6 = (char *)FUN_00429d24(local_48 + 2,*local_48 - 4,1,&local_98,0x40);
        printf("lladdr %s",pcVar6);
      }
      if (*(char *)((long)param_2 + 0x1a) < '\0') {
        printf(" router");
      }
      uVar4 = (uint)*(byte *)((long)param_2 + 0x1a);
      if ((*(byte *)((long)param_2 + 0x1a) >> 3 & 1) != 0) {
        uVar4 = printf(" proxy");
      }
      if (local_40 != 0) {
        uVar4 = FUN_0042a9d4(uVar4);
        if (*(int *)(local_40 + 0x10) != 0) {
          printf(" ref %d",*(int *)(local_40 + 0x10));
        }
        param3 = 0;
        if (uVar4 != 0) {
          param3 = *(uint *)(local_40 + 0xc) / uVar4;
        }
        param1 = 0;
        if (uVar4 != 0) {
          param1 = *(uint *)(local_40 + 8) / uVar4;
        }
        param2 = 0;
        if (uVar4 != 0) {
          param2 = *(uint *)(local_40 + 4) / uVar4;
        }
        printf(" used %d/%d/%d",param1,param2,param3);
      }
      if (local_38 != 0) {
        printf(" probes %u",*(uint *)(local_38 + 4));
      }
      uVar2 = (ushort)param_2[6];
      param1_00 = ' ';
      if ((uVar2 & 1) != 0) {
        printf("%cINCOMPLETE",' ');
        param1_00 = ',';
      }
      if ((uVar2 >> 1 & 1) != 0) {
        printf("%cREACHABLE",param1_00);
        param1_00 = ',';
      }
      if ((uVar2 >> 2 & 1) != 0) {
        printf("%cSTALE",param1_00);
        param1_00 = ',';
      }
      if ((uVar2 >> 3 & 1) != 0) {
        printf("%cDELAY",param1_00);
        param1_00 = ',';
      }
      if ((uVar2 >> 4 & 1) != 0) {
        printf("%cPROBE",param1_00);
        param1_00 = ',';
      }
      if ((uVar2 >> 5 & 1) != 0) {
        printf("%cFAILED",param1_00);
        param1_00 = ',';
      }
      if ((uVar2 >> 6 & 1) != 0) {
        printf("%cNOARP",param1_00);
        param1_00 = ',';
      }
      if ((uVar2 >> 7 & 1) != 0) {
        printf("%cPERMANENT",param1_00);
      }
      putchar_unlocked(10);
    }
  }
  return 0;
}

