// 功能：功能未能确认；可见对 prctl、strtok 的调用。
// rea decompile_all
// name: FUN_0044b28c
// address: 0x44b28c
// body: available
// range: 0x44b28c-0x44b753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44b2f0 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44b358 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44b514 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44b650 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44b678 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_0044b28c(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  uint local_54;
  uint local_50;
  __uid_t _Stack_4c;
  uint local_48;
  uint local_44;
  __gid_t _Stack_40;
  int local_3c;
  char *local_38;
  char *local_30;
  undefined1 auStack_28 [8];
  uint local_20;
  undefined1 auStack_1c [8];
  uint local_14 [5];
  
  uVar3 = FUN_0047c6f8(param_2,&DAT_004a7451,&DAT_004a741a,&local_38,&local_30);
  lVar7 = (long)optind * 8;
  if ((uVar3 & 1) == 0) {
    if (((uVar3 >> 3 & 1) != 0) && (iVar4 = prctl(0x26,1,0,0,0), iVar4 != 0)) {
      pcVar5 = "SET_NO_NEW_PRIVS";
      goto LAB_0044b350;
    }
    if ((uVar3 >> 1 & 1) != 0) {
      FUN_00479b60(auStack_28);
      pcVar5 = strtok(local_38,",");
      while (pcVar5 != (char *)0x0) {
        uVar8 = FUN_0044b25c(pcVar5);
        uVar6 = uVar8 >> 5 & 0x7ffffff;
        if (local_20 <= (uint)uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("invalid capability \'%s\'",pcVar5);
        }
        uVar2 = 1 << (ulong)((uint)uVar8 & 0x1f);
        uVar1 = uVar2 | local_14[uVar6 * 3];
        if (*pcVar5 != '+') {
          uVar1 = local_14[uVar6 * 3] & (uVar2 ^ 0xffffffff);
        }
        local_14[uVar6 * 3] = uVar1;
        pcVar5 = strtok((char *)0x0,",");
      }
      iVar4 = capset(auStack_28,auStack_1c);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004080b8("capset");
      }
    }
    if ((uVar3 >> 2 & 1) != 0) goto LAB_0044b6cc;
    while (*(long *)(param_2 + lVar7) != 0) {
      FUN_0047b69c(param_2 + lVar7);
LAB_0044b6cc:
      pcVar5 = strtok(local_30,",");
      while (pcVar5 != (char *)0x0) {
        uVar8 = FUN_0044b25c(pcVar5);
        if (*pcVar5 == '+') {
          iVar4 = prctl(0x2f,2,uVar8 & 0xffffffff,0,0);
          if (iVar4 < 0) {
            pcVar5 = "cap_ambient_raise";
LAB_0044b724:
            FUN_0040801c(pcVar5);
          }
        }
        else {
          iVar4 = prctl(0x2f,3,uVar8 & 0xffffffff,0,0);
          if (iVar4 < 0) {
            pcVar5 = "cap_ambient_lower";
            goto LAB_0044b724;
          }
        }
        pcVar5 = strtok((char *)0x0,",");
      }
    }
  }
  else if ((*(long *)(param_2 + lVar7) == 0) && (uVar3 == 1)) {
    getresuid(&local_54,&local_50,&_Stack_4c);
    getresgid(&local_48,&local_44,&_Stack_40);
    local_3c = 0;
    lVar7 = FUN_00479838(&local_3c,0);
    iVar4 = prctl(0x27,0,0,0,0);
    if (iVar4 < 0) {
      pcVar5 = "GET_NO_NEW_PRIVS";
    }
    else {
      printf("uid: %u\n",local_54);
      printf("euid: %u\n",local_50);
      printf("gid: %u\n",local_48);
      printf("egid: %u\n",local_44);
      printf("Supplementary groups: ");
      if (local_3c == 0) {
        printf("[none]");
      }
      else {
        pcVar5 = "%u";
        for (lVar9 = 0; (int)lVar9 < local_3c; lVar9 = lVar9 + 1) {
          printf(pcVar5,(ulong)*(uint *)(lVar7 + lVar9 * 4));
          pcVar5 = ",%u";
        }
      }
      printf("\nno_new_privs: %d\n",iVar4);
      FUN_00479b60(auStack_28);
      printf("Inheritable capabilities: ");
      pcVar5 = "";
      for (uVar3 = 0; uVar3 != 0x26; uVar3 = uVar3 + 1) {
        uVar1 = (int)uVar3 >> 5;
        if (local_20 <= uVar1) {
          printf("\nindex: %u u32s: %u capability: %u\n",uVar1,local_20,uVar3);
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("unsupported capability");
        }
        if ((1 << (ulong)(uVar3 & 0x1f) & local_14[(ulong)uVar1 * 3]) != 0) {
          FUN_00479b28(pcVar5,uVar3);
          pcVar5 = ",";
        }
      }
      if (*pcVar5 == '\0') {
        printf("[none]");
      }
      printf("\nAmbient capabilities: ");
      pcVar5 = "";
      for (uVar8 = 0; uVar8 != 0x26; uVar8 = uVar8 + 1) {
        iVar4 = prctl(0x2f,1,uVar8,0,0);
        if (iVar4 < 0) {
          pcVar5 = "CAP_AMBIENT_IS_SET";
          goto LAB_0044b350;
        }
        pcVar10 = pcVar5;
        if (iVar4 != 0) {
          pcVar10 = ",";
          FUN_00479b28(pcVar5,uVar8 & 0xffffffff);
        }
        pcVar5 = pcVar10;
      }
      if (*pcVar5 == '\0') {
        printf("[none]");
      }
      uVar8 = 0;
      printf("\nCapability bounding set: ");
      pcVar5 = "";
      while( true ) {
        if (uVar8 == 0x26) {
          if (*pcVar5 == '\0') {
            printf("[none]");
          }
          putchar_unlocked(10);
          return 0;
        }
        iVar4 = prctl(0x17,uVar8,0,0,0);
        if (iVar4 < 0) break;
        pcVar10 = pcVar5;
        if (iVar4 != 0) {
          pcVar10 = ",";
          FUN_00479b28(pcVar5,uVar8 & 0xffffffff);
        }
        uVar8 = uVar8 + 1;
        pcVar5 = pcVar10;
      }
      pcVar5 = "CAPBSET_READ";
    }
LAB_0044b350:
                    /* WARNING: Subroutine does not return */
    FUN_004080b8("prctl: %s",pcVar5);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
}

