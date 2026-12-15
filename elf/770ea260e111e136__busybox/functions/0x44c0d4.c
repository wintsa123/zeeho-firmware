// 功能：功能未能确认；可见对 setmntent、getmntent_r 的调用。
// rea decompile_all
// name: FUN_0044c0d4
// address: 0x44c0d4
// body: available
// range: 0x44c0d4-0x44c34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44c150 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44c220 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044c0d4(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  char *__s1;
  long lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar1 = FUN_0047c67c(param_2,&DAT_004a7700);
  lVar5 = (long)optind;
  plVar10 = (long *)(param_2 + lVar5 * 8);
  lVar3 = setmntent("/proc/mounts",&DAT_004aac4f);
  if (lVar3 == 0) {
    if ((uVar1 >> 5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("can\'t open \'%s\'","/proc/mounts");
    }
    puVar8 = (undefined8 *)0x0;
  }
  else {
    puVar8 = (undefined8 *)0x0;
    while (lVar4 = getmntent_r(lVar3,&local_28,&DAT_004be068,0x400), lVar4 != 0) {
      iVar2 = FUN_00481230(local_18,0);
      if (iVar2 != 0) {
        puVar6 = (undefined8 *)FUN_00408b94(0x18);
        puVar6[2] = puVar8;
        uVar9 = FUN_00408bb4(local_28);
        puVar6[1] = uVar9;
        uVar9 = FUN_00408bb4(local_20);
        *puVar6 = uVar9;
        puVar8 = puVar6;
      }
    }
    endmntent(lVar3);
  }
  if ((uVar1 >> 5 & 1) == 0) {
    if (*(long *)(param_2 + lVar5 * 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
    puVar6 = (undefined8 *)0x0;
  }
  else {
    puVar6 = puVar8;
  }
  uVar9 = 0;
  do {
    pcVar7 = (char *)*plVar10;
    if (puVar6 == (undefined8 *)0x0) {
      if (((uVar1 & 0x20) != 0) || (pcVar7 == (char *)0x0)) {
        return uVar9;
      }
      plVar10 = plVar10 + 1;
      __s1 = (char *)FUN_0040970c(pcVar7);
      if (__s1 != (char *)0x0) {
        for (puVar6 = puVar8; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)puVar6[2]) {
          iVar2 = strcmp(__s1,(char *)*puVar6);
          if ((iVar2 == 0) || (iVar2 = strcmp(__s1,(char *)puVar6[1]), iVar2 == 0))
          goto LAB_0044c1f4;
        }
      }
    }
    else {
      __s1 = (char *)FUN_00408bb4(*puVar6);
LAB_0044c1f4:
      pcVar7 = (char *)*puVar6;
    }
    iVar2 = umount2(pcVar7,uVar1 & 3);
    if (iVar2 == 0) {
      if ((uVar1 & 4) == 0) goto LAB_0044c308;
      if (puVar6 != (undefined8 *)0x0) {
        FUN_00480da8(puVar6[1]);
        goto LAB_0044c298;
      }
    }
    else {
      if ((((uVar1 >> 4 & 1) == 0) || (*DAT_004be030 != 0x10)) || (puVar6 == (undefined8 *)0x0)) {
        uVar9 = 1;
        FUN_0040801c("can\'t unmount %s",pcVar7);
LAB_0044c308:
        if (puVar6 == (undefined8 *)0x0) goto LAB_0044c30c;
      }
      else {
        iVar2 = mount((char *)puVar6[1],pcVar7,(char *)0x0,0x21,(void *)0x0);
        if (iVar2 == 0) {
          pcVar7 = "%s busy - remounted read-only";
        }
        else {
          pcVar7 = "can\'t remount %s read-only";
          uVar9 = 1;
        }
        FUN_00408420(pcVar7,puVar6[1]);
      }
LAB_0044c298:
      do {
        puVar6 = (undefined8 *)puVar6[2];
        if ((puVar6 == (undefined8 *)0x0) || ((uVar1 & 0x20) != 0)) break;
        iVar2 = strcmp(__s1,(char *)puVar6[1]);
      } while (iVar2 != 0);
    }
LAB_0044c30c:
    free(__s1);
  } while( true );
}

