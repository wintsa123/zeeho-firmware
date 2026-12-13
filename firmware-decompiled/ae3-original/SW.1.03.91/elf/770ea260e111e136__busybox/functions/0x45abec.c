// 功能：功能未能确认；可见对 getenv、setmntent 的调用。
// rea decompile_all
// name: FUN_0045abec
// address: 0x45abec
// body: available
// range: 0x45abec-0x45aeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45acf0 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045abec(undefined8 param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint param2;
  ulong uVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  statvfs64 local_70;
  
  uVar3 = FUN_0047c67c(param_2,"^kPThm");
  uVar12 = 0x100000;
  if ((uVar3 & 0x10) == 0) {
    uVar12 = 0x400;
  }
  pcVar5 = getenv("POSIXLY_CORRECT");
  if (pcVar5 != (char *)0x0) {
    uVar12 = 0x200;
  }
  if ((uVar3 >> 3 & 1) == 0) {
    uVar6 = FUN_0047d758(uVar12,0,(uVar3 & 2) != 0);
    pcVar5 = (char *)FUN_00408f08("%s-blocks",uVar6);
  }
  else {
    pcVar5 = "     Size";
    uVar12 = 0;
  }
  pcVar1 = "";
  if ((uVar3 & 4) != 0) {
    pcVar1 = "Type       ";
  }
  pcVar2 = "Use%";
  if ((uVar3 & 2) != 0) {
    pcVar2 = "Capacity";
  }
  printf("Filesystem           %s%-15sUsed Available %s Mounted on\n",pcVar1,pcVar5,pcVar2);
  plVar15 = (long *)(param_2 + (long)optind * 8);
  if (*(long *)(param_2 + (long)optind * 8) == 0) {
    lVar7 = setmntent("/proc/mounts",&DAT_004aac4f);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004080b8("/proc/mounts");
    }
  }
  else {
    lVar7 = 0;
  }
  uVar6 = 0;
  do {
    plVar13 = plVar15;
    if (lVar7 == 0) {
      while( true ) {
        plVar15 = plVar13 + 1;
        lVar14 = *plVar13;
        if (lVar14 == 0) {
          return uVar6;
        }
        puVar8 = (undefined8 *)FUN_0047b8d8(lVar14,1);
        if (puVar8 != (undefined8 *)0x0) break;
        FUN_00408420("%s: can\'t find mount point",lVar14);
        uVar6 = 1;
        plVar13 = plVar15;
      }
    }
    else {
      puVar8 = (undefined8 *)getmntent(lVar7);
      if (puVar8 == (undefined8 *)0x0) {
        endmntent(lVar7);
        return uVar6;
      }
    }
    pcVar5 = (char *)*puVar8;
    iVar4 = strcmp(pcVar5,"rootfs");
    if (iVar4 != 0) {
      pcVar1 = (char *)puVar8[1];
      pcVar2 = (char *)puVar8[2];
      iVar4 = statvfs64(pcVar1,&local_70);
      if (iVar4 == 0) {
        if (local_70.f_frsize == 0) {
          local_70.f_frsize = local_70.f_bsize;
        }
        if ((local_70.f_blocks != 0) || (lVar7 == 0)) {
          uVar9 = local_70.f_blocks - local_70.f_bfree;
          uVar11 = uVar9 + local_70.f_bavail;
          if (uVar11 == 0) {
            param2 = 0;
          }
          else {
            for (; 0x1446f85 < uVar11; uVar11 = uVar11 >> 1) {
              uVar9 = uVar9 >> 1;
            }
            param2 = 0;
            if ((uint)uVar11 != 0) {
              param2 = (((uint)(uVar11 >> 1) & 0x7fffffff) + (int)uVar9 * 100) / (uint)uVar11;
            }
          }
          iVar4 = printf("%-20s",pcVar5);
          if ((0x14 < iVar4) && ((uVar3 & 2) == 0)) {
            printf("\n%-20s",&DAT_004abdba);
          }
          if ((((uVar3 & 4) != 0) && (iVar4 = printf(" %-10s",pcVar2), 0xb < iVar4)) &&
             ((uVar3 & 2) == 0)) {
            printf("\n%-30s","");
          }
          uVar10 = FUN_0047d758(local_70.f_blocks,local_70.f_frsize,uVar12);
          printf(" %9s ",uVar10);
          uVar10 = FUN_0047d758(local_70.f_blocks - local_70.f_bfree,local_70.f_frsize,uVar12);
          printf("%9s ",uVar10);
          pcVar5 = (char *)FUN_0047d758(local_70.f_bavail,local_70.f_frsize,uVar12);
          printf("%9s %3u%% %s\n",pcVar5,param2,pcVar1);
        }
      }
      else {
        uVar6 = 1;
        FUN_00408150(pcVar1);
      }
    }
  } while( true );
}

