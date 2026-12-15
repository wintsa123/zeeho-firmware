// 功能：功能未能确认；可见对 openlog、ioctl 的调用。
// rea decompile_all
// name: FUN_0041d4c8
// address: 0x41d4c8
// body: available
// range: 0x41d4c8-0x41d6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41d548 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041d4c8(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  char *__s2;
  long *local_48;
  char *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  char local_28 [40];
  
  local_48 = (long *)0x0;
  local_40 = "/etc/mactab";
  uVar4 = FUN_0047c67c(param_2,&DAT_0049f6d4);
  if ((uVar4 & 1) != 0) {
    openlog(DAT_004be028,0,0x80);
    DAT_004bdd40 = DAT_004bdd40 | 2;
  }
  plVar7 = (long *)(param_2 + (long)optind * 8);
  if (*(long *)(param_2 + (long)optind * 8) == 0) {
    uVar6 = FUN_00481658(local_40);
    while (iVar2 = FUN_00481698(uVar6,&local_38,0x470202,&DAT_0049ad20), iVar2 != 0) {
      FUN_0041d400(&local_48,local_38,uStack_30);
    }
    FUN_00481664(uVar6);
  }
  else {
    do {
      if (plVar7[1] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004077fc();
      }
      FUN_0041d400(&local_48,*plVar7);
      plVar7 = plVar7 + 2;
    } while (*plVar7 != 0);
  }
  iVar2 = FUN_00409210(2,2,0);
  lVar5 = FUN_0048162c("/proc/net/dev",FUN_004860dc);
  do {
    do {
      if ((local_48 == (long *)0x0) ||
         (iVar3 = FUN_00481698(lVar5,&local_38,0x470202,""), iVar3 == 0)) {
        return 0;
      }
    } while (*(int *)(lVar5 + 0x30) < 3);
    local_28[0] = '\0';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = '\0';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    local_28[8] = '\0';
    local_28[9] = '\0';
    local_28[10] = '\0';
    local_28[0xb] = '\0';
    local_28[0xc] = '\0';
    local_28[0xd] = '\0';
    local_28[0xe] = '\0';
    local_28[0xf] = '\0';
    local_28[0x10] = '\0';
    local_28[0x11] = '\0';
    local_28[0x12] = '\0';
    local_28[0x13] = '\0';
    local_28[0x14] = '\0';
    local_28[0x15] = '\0';
    local_28[0x16] = '\0';
    local_28[0x17] = '\0';
    local_28[0x18] = '\0';
    local_28[0x19] = '\0';
    local_28[0x1a] = '\0';
    local_28[0x1b] = '\0';
    local_28[0x1c] = '\0';
    local_28[0x1d] = '\0';
    local_28[0x1e] = '\0';
    local_28[0x1f] = '\0';
    local_28[0x20] = '\0';
    local_28[0x21] = '\0';
    local_28[0x22] = '\0';
    local_28[0x23] = '\0';
    local_28[0x24] = '\0';
    local_28[0x25] = '\0';
    local_28[0x26] = '\0';
    local_28[0x27] = '\0';
    FUN_00408544(local_28,local_38);
    ioctl(iVar2,0x8927,local_28);
    for (plVar7 = local_48; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
      if (((void *)plVar7[3] == (void *)0x0) ||
         (iVar3 = memcmp((void *)plVar7[3],local_28 + 0x12,6), iVar3 == 0)) {
        __s2 = (char *)plVar7[2];
        iVar3 = strcmp(local_28,__s2);
        if (iVar3 != 0) {
          strcpy(local_28 + 0x10,__s2);
          FUN_004092e4(iVar2,0x8923,local_28,"can\'t change ifname %s to %s",local_28,plVar7[2]);
        }
        puVar1 = (undefined8 *)plVar7[1];
        if (puVar1 == (undefined8 *)0x0) {
          local_48 = (long *)*plVar7;
        }
        else {
          *puVar1 = (long *)*plVar7;
        }
        if (*plVar7 != 0) {
          *(undefined8 **)(*plVar7 + 8) = puVar1;
        }
        break;
      }
    }
  } while( true );
}

