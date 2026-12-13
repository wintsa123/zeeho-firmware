// 功能：功能未能确认；可见对 unlink、isatty 的调用。
// rea decompile_all
// name: FUN_0044d6e0
// address: 0x44d6e0
// body: available
// range: 0x44d6e0-0x44d96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44d7b8 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44d838 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0044d6e0(long *param_1,code *param_2,code *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *param2;
  char *__name;
  timeval local_f0;
  long local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [20];
  undefined4 local_bc;
  long local_88;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  long local_50;
  
  uVar6 = 0;
  do {
    param2 = (char *)*param_1;
    if (param2 == (char *)0x0) {
LAB_0044d770:
      if ((DAT_004be484 & 0x41) == 0) {
        if (param2 == (char *)0x0) goto LAB_0044d7a8;
        __name = (char *)(*param_3)(param2,param_4);
        if (__name == (char *)0x0) {
          uVar6 = 1;
          FUN_00408420("%s: unknown suffix - ignored",param2);
          goto LAB_0044d7e8;
        }
        if ((DAT_004be484 >> 1 & 1) != 0) {
          unlink(__name);
        }
        uVar2 = FUN_00408cac(__name,0xc1,local_70);
        if (-1 < (int)uVar2) {
          FUN_00408d9c(uVar2,1);
          goto LAB_0044d81c;
        }
        uVar6 = 1;
LAB_0044d904:
        if (param2 != __name) goto LAB_0044d7e8;
      }
      else {
        if ((DAT_004be484 >> 6 & 1) != 0) {
          uVar2 = FUN_00408cac("/dev/null",1,0);
          if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004084a0();
          }
          FUN_00408d9c(uVar2,1);
        }
        param2 = (char *)0x0;
LAB_0044d7a8:
        __name = (char *)0x0;
LAB_0044d81c:
        if (((DAT_004be484 >> 1 & 1) == 0) && (iVar1 = isatty(0), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("compressed data not read from terminal, use -f to force it");
        }
        FUN_0045822c(auStack_d0);
        local_bc = 1;
        uVar3 = (*param_2)(auStack_d0);
        if ((long)uVar3 < 0) {
          uVar6 = 1;
        }
        if ((DAT_004be484 & 1) == 0) {
          FUN_00408e30(1);
        }
        if (param2 != (char *)0x0) {
          if ((long)uVar3 < 0) {
            if (__name == (char *)0x0) goto LAB_0044d7e8;
            pcVar5 = __name;
          }
          else {
            if (local_88 != 0) {
              local_f0.tv_sec = local_88;
              local_f0.tv_usec = 0;
              local_e0 = local_88;
              uStack_d8 = 0;
              utimes(__name,&local_f0);
            }
            sVar4 = strlen(__name);
            if (__name == param2) {
              __name[sVar4 & 0xffffffff] = '.';
            }
            if ((DAT_004be484 >> 3 & 1) != 0) {
              if (uVar3 == 0) {
                iVar1 = 0;
              }
              else {
                iVar1 = 0;
                if (uVar3 != 0) {
                  iVar1 = (int)((ulong)(local_50 * 100) / uVar3);
                }
              }
              fprintf(stderr,"%s: %u%% - replaced with %.*s\n",param2,100 - iVar1,(int)sVar4,__name)
              ;
            }
            if ((DAT_004be484 >> 2 & 1) != 0) goto LAB_0044d904;
            pcVar5 = param2;
          }
          FUN_00408cf4(pcVar5);
          goto LAB_0044d904;
        }
      }
    }
    else {
      if ((*param2 == '-') && (param2[1] == '\0')) {
        param2 = (char *)0x0;
        goto LAB_0044d770;
      }
      iVar1 = FUN_004076b0(param2,auStack_80);
      if (iVar1 == 0) {
        uVar2 = FUN_00408cac(param2,0,0);
        if (-1 < (int)uVar2) {
          FUN_00408d9c(uVar2,0);
          goto LAB_0044d770;
        }
      }
      else {
        FUN_00408150(param2);
      }
      uVar6 = 1;
      __name = (char *)0x0;
LAB_0044d7e8:
      free(__name);
    }
    if ((*param_1 == 0) || (param_1 = param_1 + 1, *param_1 == 0)) {
      if ((DAT_004be484 & 1) != 0) {
        FUN_00408e30(1);
      }
      return uVar6;
    }
  } while( true );
}

