// 功能：功能未能确认；可见对 strchr、strrchr 的调用。
// rea decompile_all
// name: FUN_00451d8c
// address: 0x451d8c
// body: available
// range: 0x451d8c-0x4520cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x451ec0 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x451ef8 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x451fa4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00451d8c(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 *puVar9;
  char *pcVar10;
  timeval local_80;
  __time_t local_70;
  undefined8 uStack_68;
  long local_28;
  
  puVar9 = *(undefined8 **)(param_1 + 10);
  if (((*(uint *)(puVar9 + 4) & 0xf000) == 0x8000) && (puVar9[2] == 0)) {
    pcVar10 = (char *)puVar9[1];
  }
  else {
    pcVar10 = (char *)0x0;
  }
  pcVar8 = (char *)*puVar9;
  for (uVar5 = param_1[0x16]; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar8 = strchr(pcVar8,0x2f);
    if ((pcVar8 == (char *)0x0) || (pcVar8[1] == '\0')) goto LAB_00451de0;
    pcVar8 = pcVar8 + 1;
    pcVar7 = (char *)0x0;
    if (pcVar10 != (char *)0x0) {
      pcVar7 = strchr(pcVar10,0x2f);
      if ((pcVar7 == (char *)0x0) || (pcVar7[1] == '\0')) goto LAB_00451de0;
      pcVar7 = pcVar7 + 1;
    }
    pcVar10 = pcVar7;
  }
  if (((*param_1 >> 1 & 1) != 0) && (pcVar7 = strrchr(pcVar8,0x2f), pcVar7 != (char *)0x0)) {
    *pcVar7 = '\0';
    FUN_0048107c(pcVar8,0xffffffffffffffff,4);
    *pcVar7 = '/';
  }
  if ((*param_1 >> 2 & 1) == 0) {
    if ((*param_1 >> 3 & 1) != 0) {
      iVar3 = FUN_004076d0(pcVar8,&local_80);
      if (iVar3 == -1) {
        if (*DAT_004be030 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004080b8("can\'t stat old file");
        }
      }
      else {
        if ((long)puVar9[5] <= local_28) {
          if ((*(uint *)(puVar9 + 4) & 0xf000) != 0x4000) {
            FUN_00408420("%s not created: newer or same age file exists",pcVar8);
          }
LAB_00451de0:
          uVar6 = FUN_004522c8(param_1);
          return uVar6;
        }
        iVar3 = unlink(pcVar8);
        if (iVar3 == -1) {
          bVar2 = *DAT_004be030 == 0x15;
          goto LAB_00451eb0;
        }
      }
    }
LAB_00451f54:
    if (pcVar10 != (char *)0x0) {
LAB_00451f58:
      uVar6 = FUN_00458500(param_1 + 0xc,pcVar10,pcVar8,1);
      return uVar6;
    }
    uVar5 = *(uint *)(puVar9 + 4);
    uVar1 = uVar5 & 0xf000;
    if (uVar1 != 0x6000) {
      if (uVar1 < 0x6001) {
        if (uVar1 != 0x2000) {
          if (uVar1 == 0x4000) goto LAB_00452094;
          if (uVar1 != 0x1000) goto LAB_00451f9c;
        }
      }
      else {
        if (uVar1 == 0xa000) {
          FUN_00458500(param_1 + 0xc,puVar9[1],pcVar8,0);
          goto LAB_00451ffc;
        }
        if (uVar1 != 0xc000) {
          if (uVar1 != 0x8000) {
LAB_00451f9c:
                    /* WARNING: Subroutine does not return */
            FUN_004083a8("unrecognized file type");
          }
          uVar4 = 0x241;
          if ((*param_1 & 0x80) == 0) {
            uVar4 = 0xc1;
          }
          iVar3 = FUN_00408c7c(pcVar8,uVar4,uVar5);
          FUN_00409910(param_1[1],iVar3,puVar9[2]);
          close(iVar3);
          goto LAB_00451ffc;
        }
      }
    }
    iVar3 = FUN_004076e0(pcVar8,uVar5,puVar9[6]);
    if (iVar3 == 0) goto LAB_00451ffc;
    pcVar10 = "can\'t create node %s";
  }
  else {
    uVar5 = *(uint *)(puVar9 + 4);
    if ((uVar5 & 0xf000) != 0x4000) {
      if (pcVar10 != (char *)0x0) {
        iVar3 = strcmp(pcVar10,pcVar8);
        if (iVar3 == 0) {
          return 0;
        }
      }
      iVar3 = unlink(pcVar8);
      if (iVar3 == -1) {
        bVar2 = *DAT_004be030 == 2;
LAB_00451eb0:
        if (!bVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_004080b8("can\'t remove old file %s",pcVar8);
        }
      }
      goto LAB_00451f54;
    }
    if (pcVar10 != (char *)0x0) goto LAB_00451f58;
LAB_00452094:
    iVar3 = mkdir(pcVar8,uVar5);
    if ((iVar3 == 0) || ((*DAT_004be030 & 0xfffffffb) == 0x11)) goto LAB_00451ffc;
    pcVar10 = "can\'t make dir %s";
  }
  FUN_0040801c(pcVar10,pcVar8);
LAB_00451ffc:
  uVar6 = (ulong)(*(uint *)(puVar9 + 4) & 0xf000);
  if ((*(uint *)(puVar9 + 4) & 0xf000) != 0xa000) {
    if ((*param_1 >> 4 & 1) == 0) {
      chown(pcVar8,*(__uid_t *)(puVar9 + 3),*(__gid_t *)((long)puVar9 + 0x1c));
    }
    if ((*param_1 >> 5 & 1) == 0) {
      chmod(pcVar8,*(__mode_t *)(puVar9 + 4));
    }
    uVar6 = (ulong)*param_1;
    if ((*param_1 & 1) != 0) {
      local_80.tv_sec = puVar9[5];
      local_80.tv_usec = 0;
      uStack_68 = 0;
      local_70 = local_80.tv_sec;
      uVar5 = utimes(pcVar8,&local_80);
      uVar6 = (ulong)uVar5;
    }
  }
  return uVar6;
}

