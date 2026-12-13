// 功能：功能未能确认；可见对 wcslen、getenv 的调用。
// rea decompile_all
// name: FUN_0047e444
// address: 0x47e444
// body: available
// range: 0x47e444-0x47ed53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47e898 to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47e8d0 to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47ed44 to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0047e444(uint param_1,wchar_t *param_2,ulong param_3,ulong param_4,char param_5,uint param_6)

{
  wchar_t wVar1;
  undefined1 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  wchar_t *pwVar7;
  long lVar8;
  undefined1 auStack_140 [128];
  long *local_80;
  long *local_78;
  ulong local_70;
  long local_68;
  ulong local_60;
  long **local_58;
  ulong local_50;
  long local_48;
  ulong local_40;
  size_t local_38;
  long *local_30;
  ulong local_28;
  wchar_t *local_20;
  long **local_18;
  long local_10;
  wchar_t *local_8;
  
  puVar2 = auStack_140 + 0x80;
  local_80 = (long *)0x0;
  local_18 = &local_80;
  local_38 = wcslen(param_2);
  local_10 = 0;
  local_20 = param_2 + 1;
  local_8 = local_20;
  do {
    if (*local_20 == L'\0') {
      return 0xffffffff;
    }
    if (*local_20 == L'[') {
      if (DAT_004d348c == 0) {
        pcVar6 = getenv("POSIXLY_CORRECT");
        if (pcVar6 == (char *)0x0) {
          DAT_004d348c = -1;
        }
        else {
          DAT_004d348c = 1;
        }
      }
      pwVar7 = local_20 + 1;
      if ((*pwVar7 == L'!') || ((DAT_004d348c < 0 && (*pwVar7 == L'^')))) {
        pwVar7 = local_20 + 2;
      }
      local_20 = pwVar7;
      if (*local_20 == L']') {
        local_20 = local_20 + 1;
      }
      while (*local_20 != L']') {
        wVar1 = *local_20;
        local_20 = local_20 + 1;
        if (wVar1 == L'\0') {
          return 0xffffffff;
        }
      }
    }
    else if (((((*local_20 == L'?') || (*local_20 == L'*')) || (*local_20 == L'+')) ||
             ((*local_20 == L'@' || (*local_20 == L'!')))) && (local_20[1] == L'(')) {
      local_10 = local_10 + 1;
    }
    else if (*local_20 == L')') {
      lVar8 = local_10 + -1;
      bVar3 = local_10 == 0;
      local_10 = lVar8;
      if (bVar3) {
        if ((param_1 == 0x3f) || (param_1 == 0x40)) {
          local_60 = local_38;
        }
        else {
          local_60 = ((long)local_20 - (long)local_8 >> 2) + 1;
        }
        local_68 = local_60 * 4;
        local_70 = local_68 + 0xfU & 0xfffffffffffffff8;
        if (((0x3fffffffffffffff < local_60) || (local_70 < 8)) || (7999 < local_70)) {
          return 0xffffffff;
        }
        lVar8 = -(local_70 + 0x1e & 0xfffffffffffffff0);
        local_78 = (long *)(puVar2 + lVar8);
        pwVar7 = wmempcpy((wchar_t *)(puVar2 + lVar8 + 8),local_8,
                          (long)local_20 - (long)local_8 >> 2);
        *pwVar7 = L'\0';
        *local_78 = 0;
        *local_18 = local_78;
        local_18 = (long **)local_78;
        if (local_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("list != NULL",
                        "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/fnmatch_loop.c"
                        ,0x454,"ext_wmatch");
        }
        if (local_20[-1] != L')') {
                    /* WARNING: Subroutine does not return */
          __assert_fail("p[-1] == L_(\')\')",
                        "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/fnmatch_loop.c"
                        ,0x455,"ext_wmatch");
        }
        if (param_1 == 0x2b) goto LAB_0047e938;
        if (param_1 < 0x2c) {
          if (param_1 == 0x21) {
            local_28 = param_3;
            do {
              if (param_4 < local_28) {
                return 1;
              }
              for (local_30 = local_80; local_30 != (long *)0x0; local_30 = (long *)*local_30) {
                if ((param_6 & 1) == 0) {
                  uVar5 = param_6 & 0xfffffffb;
                }
                else {
                  uVar5 = param_6;
                }
                iVar4 = FUN_0047d538(local_30 + 1,param_3,local_28,param_5,uVar5);
                if (iVar4 == 0) break;
              }
              if (local_30 == (long *)0x0) {
                if (local_28 == param_3) {
                  bVar3 = param_5 != '\0';
                }
                else if ((*(int *)(local_28 - 4) == 0x2f) && ((param_6 & 5) == 5)) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
                if ((param_6 & 1) == 0) {
                  uVar5 = param_6 & 0xfffffffb;
                }
                else {
                  uVar5 = param_6;
                }
                iVar4 = FUN_0047d538(local_20,local_28,param_4,bVar3,uVar5);
                if (iVar4 == 0) {
                  return 0;
                }
              }
              local_28 = local_28 + 4;
            } while( true );
          }
          if (param_1 == 0x2a) {
            iVar4 = FUN_0047d538(local_20,param_3,param_4,param_5,param_6);
            if (iVar4 == 0) {
              return 0;
            }
LAB_0047e938:
            do {
              for (local_28 = param_3; local_28 <= param_4; local_28 = local_28 + 4) {
                if ((param_6 & 1) == 0) {
                  uVar5 = param_6 & 0xfffffffb;
                }
                else {
                  uVar5 = param_6;
                }
                iVar4 = FUN_0047d538(local_80 + 1,param_3,local_28,param_5,uVar5);
                if (iVar4 == 0) {
                  if (local_28 == param_3) {
                    bVar3 = param_5 != '\0';
                  }
                  else if ((*(int *)(local_28 - 4) == 0x2f) && ((param_6 & 5) == 5)) {
                    bVar3 = true;
                  }
                  else {
                    bVar3 = false;
                  }
                  if ((param_6 & 1) == 0) {
                    uVar5 = param_6 & 0xfffffffb;
                  }
                  else {
                    uVar5 = param_6;
                  }
                  iVar4 = FUN_0047d538(local_20,local_28,param_4,bVar3,uVar5);
                  if (iVar4 == 0) {
                    return 0;
                  }
                  if (local_28 != param_3) {
                    if (local_28 == param_3) {
                      bVar3 = param_5 != '\0';
                    }
                    else if ((*(int *)(local_28 - 4) == 0x2f) && ((param_6 & 5) == 5)) {
                      bVar3 = true;
                    }
                    else {
                      bVar3 = false;
                    }
                    if ((param_6 & 1) == 0) {
                      uVar5 = param_6 & 0xfffffffb;
                    }
                    else {
                      uVar5 = param_6;
                    }
                    iVar4 = FUN_0047d538(param_2 + -1,local_28,param_4,bVar3,uVar5);
                    if (iVar4 == 0) {
                      return 0;
                    }
                  }
                }
              }
              local_80 = (long *)*local_80;
              if (local_80 == (long *)0x0) {
                return 1;
              }
            } while( true );
          }
        }
        else {
          if (param_1 == 0x3f) {
            iVar4 = FUN_0047d538(local_20,param_3,param_4,param_5,param_6);
            if (iVar4 == 0) {
              return 0;
            }
LAB_0047eb50:
            while( true ) {
              pwVar7 = wcscat((wchar_t *)(local_80 + 1),local_20);
              if ((param_6 & 1) == 0) {
                uVar5 = param_6 & 0xfffffffb;
              }
              else {
                uVar5 = param_6;
              }
              iVar4 = FUN_0047d538(pwVar7,param_3,param_4,param_5,uVar5);
              if (iVar4 == 0) break;
              local_80 = (long *)*local_80;
              if (local_80 == (long *)0x0) {
                return 1;
              }
            }
            return 0;
          }
          if (param_1 == 0x40) goto LAB_0047eb50;
        }
                    /* WARNING: Subroutine does not return */
        __assert_fail("! \"Invalid extended matching operator\"",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/fnmatch_loop.c"
                      ,0x4af,"ext_wmatch");
      }
    }
    else if ((*local_20 == L'|') && (local_10 == 0)) {
      if ((param_1 == 0x3f) || (param_1 == 0x40)) {
        local_40 = local_38;
      }
      else {
        local_40 = ((long)local_20 - (long)local_8 >> 2) + 1;
      }
      local_48 = local_40 * 4;
      local_50 = local_48 + 0xfU & 0xfffffffffffffff8;
      if (((0x3fffffffffffffff < local_40) || (local_50 < 8)) || (7999 < local_50)) {
        return 0xffffffff;
      }
      lVar8 = -(local_50 + 0x1e & 0xfffffffffffffff0);
      local_58 = (long **)(puVar2 + lVar8);
      pwVar7 = wmempcpy((wchar_t *)(puVar2 + lVar8 + 8),local_8,(long)local_20 - (long)local_8 >> 2)
      ;
      *pwVar7 = L'\0';
      *local_58 = (long *)0x0;
      *local_18 = (long *)local_58;
      local_18 = local_58;
      local_8 = local_20 + 1;
      puVar2 = puVar2 + lVar8;
    }
    local_20 = local_20 + 1;
  } while( true );
}

