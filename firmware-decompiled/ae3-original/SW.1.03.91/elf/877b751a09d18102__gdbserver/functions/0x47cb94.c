// 功能：功能未能确认；可见对 strlen、getenv 的调用。
// rea decompile_all
// name: FUN_0047cb94
// address: 0x47cb94
// body: available
// range: 0x47cb94-0x47d46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47cfb0 to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47cfe8 to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47d45c to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0047cb94(int param_1,char *param_2,ulong param_3,ulong param_4,char param_5,uint param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_140 [128];
  long *local_80;
  long *local_78;
  ulong local_70;
  char *local_68;
  char *local_60;
  long **local_58;
  ulong local_50;
  char *local_48;
  char *local_40;
  char *local_38;
  long *local_30;
  ulong local_28;
  char *local_20;
  long **local_18;
  long local_10;
  char *local_8;
  
  puVar6 = auStack_140 + 0x80;
  local_80 = (long *)0x0;
  local_18 = &local_80;
  local_38 = (char *)strlen(param_2);
  local_10 = 0;
  local_20 = param_2 + 1;
  local_8 = local_20;
  do {
    if (*local_20 == '\0') {
      return 0xffffffff;
    }
    if (*local_20 == '[') {
      if (DAT_004d348c == 0) {
        pcVar5 = getenv("POSIXLY_CORRECT");
        if (pcVar5 == (char *)0x0) {
          DAT_004d348c = -1;
        }
        else {
          DAT_004d348c = 1;
        }
      }
      pcVar5 = local_20 + 1;
      if ((*pcVar5 == '!') || ((DAT_004d348c < 0 && (*pcVar5 == '^')))) {
        pcVar5 = local_20 + 2;
      }
      local_20 = pcVar5;
      if (*local_20 == ']') {
        local_20 = local_20 + 1;
      }
      while (*local_20 != ']') {
        cVar1 = *local_20;
        local_20 = local_20 + 1;
        if (cVar1 == '\0') {
          return 0xffffffff;
        }
      }
    }
    else if (((((*local_20 == '?') || (*local_20 == '*')) || (*local_20 == '+')) ||
             ((*local_20 == '@' || (*local_20 == '!')))) && (local_20[1] == '(')) {
      local_10 = local_10 + 1;
    }
    else if (*local_20 == ')') {
      lVar8 = local_10 + -1;
      bVar2 = local_10 == 0;
      local_10 = lVar8;
      if (bVar2) {
        if ((param_1 == 0x3f) || (param_1 == 0x40)) {
          local_68 = local_38;
        }
        else {
          local_68 = local_20 + (1 - (long)local_8);
        }
        local_70 = (ulong)(local_68 + 0xf) & 0xfffffffffffffff8;
        if ((local_70 < 8) || (7999 < local_70)) {
          return 0xffffffff;
        }
        lVar8 = -(local_70 + 0x1e & 0xfffffffffffffff0);
        local_78 = (long *)(puVar6 + lVar8);
        local_60 = local_68;
        puVar6 = mempcpy(puVar6 + lVar8 + 8,local_8,(long)local_20 - (long)local_8);
        *puVar6 = 0;
        *local_78 = 0;
        *local_18 = local_78;
        local_18 = (long **)local_78;
        if (local_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("list != NULL",
                        "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/fnmatch_loop.c"
                        ,0x454,"ext_match");
        }
        if (local_20[-1] != ')') {
                    /* WARNING: Subroutine does not return */
          __assert_fail("p[-1] == L_(\')\')",
                        "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/fnmatch_loop.c"
                        ,0x455,"ext_match");
        }
        if (param_1 == 0x2b) goto LAB_0047d050;
        if (param_1 < 0x2c) {
          if (param_1 == 0x21) {
            local_28 = param_3;
            do {
              if (param_4 < local_28) {
                return 1;
              }
              for (local_30 = local_80; local_30 != (long *)0x0; local_30 = (long *)*local_30) {
                if ((param_6 & 1) == 0) {
                  uVar4 = param_6 & 0xfffffffb;
                }
                else {
                  uVar4 = param_6;
                }
                iVar3 = FUN_0047bc70(local_30 + 1,param_3,local_28,param_5,uVar4);
                if (iVar3 == 0) break;
              }
              if (local_30 == (long *)0x0) {
                if (local_28 == param_3) {
                  bVar2 = param_5 != '\0';
                }
                else if ((*(char *)(local_28 - 1) == '/') && ((param_6 & 5) == 5)) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                if ((param_6 & 1) == 0) {
                  uVar4 = param_6 & 0xfffffffb;
                }
                else {
                  uVar4 = param_6;
                }
                iVar3 = FUN_0047bc70(local_20,local_28,param_4,bVar2,uVar4);
                if (iVar3 == 0) {
                  return 0;
                }
              }
              local_28 = local_28 + 1;
            } while( true );
          }
          if (param_1 == 0x2a) {
            iVar3 = FUN_0047bc70(local_20,param_3,param_4,param_5,param_6);
            if (iVar3 == 0) {
              return 0;
            }
LAB_0047d050:
            do {
              for (local_28 = param_3; local_28 <= param_4; local_28 = local_28 + 1) {
                if ((param_6 & 1) == 0) {
                  uVar4 = param_6 & 0xfffffffb;
                }
                else {
                  uVar4 = param_6;
                }
                iVar3 = FUN_0047bc70(local_80 + 1,param_3,local_28,param_5,uVar4);
                if (iVar3 == 0) {
                  if (local_28 == param_3) {
                    bVar2 = param_5 != '\0';
                  }
                  else if ((*(char *)(local_28 - 1) == '/') && ((param_6 & 5) == 5)) {
                    bVar2 = true;
                  }
                  else {
                    bVar2 = false;
                  }
                  if ((param_6 & 1) == 0) {
                    uVar4 = param_6 & 0xfffffffb;
                  }
                  else {
                    uVar4 = param_6;
                  }
                  iVar3 = FUN_0047bc70(local_20,local_28,param_4,bVar2,uVar4);
                  if (iVar3 == 0) {
                    return 0;
                  }
                  if (local_28 != param_3) {
                    if (local_28 == param_3) {
                      bVar2 = param_5 != '\0';
                    }
                    else if ((*(char *)(local_28 - 1) == '/') && ((param_6 & 5) == 5)) {
                      bVar2 = true;
                    }
                    else {
                      bVar2 = false;
                    }
                    if ((param_6 & 1) == 0) {
                      uVar4 = param_6 & 0xfffffffb;
                    }
                    else {
                      uVar4 = param_6;
                    }
                    iVar3 = FUN_0047bc70(param_2 + -1,local_28,param_4,bVar2,uVar4);
                    if (iVar3 == 0) {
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
            iVar3 = FUN_0047bc70(local_20,param_3,param_4,param_5,param_6);
            if (iVar3 == 0) {
              return 0;
            }
LAB_0047d268:
            while( true ) {
              pcVar5 = strcat((char *)(local_80 + 1),local_20);
              if ((param_6 & 1) == 0) {
                uVar4 = param_6 & 0xfffffffb;
              }
              else {
                uVar4 = param_6;
              }
              iVar3 = FUN_0047bc70(pcVar5,param_3,param_4,param_5,uVar4);
              if (iVar3 == 0) break;
              local_80 = (long *)*local_80;
              if (local_80 == (long *)0x0) {
                return 1;
              }
            }
            return 0;
          }
          if (param_1 == 0x40) goto LAB_0047d268;
        }
                    /* WARNING: Subroutine does not return */
        __assert_fail("! \"Invalid extended matching operator\"",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/fnmatch_loop.c"
                      ,0x4af,"ext_match");
      }
    }
    else if ((*local_20 == '|') && (local_10 == 0)) {
      if ((param_1 == 0x3f) || (param_1 == 0x40)) {
        local_48 = local_38;
      }
      else {
        local_48 = local_20 + (1 - (long)local_8);
      }
      local_50 = (ulong)(local_48 + 0xf) & 0xfffffffffffffff8;
      if ((local_50 < 8) || (7999 < local_50)) {
        return 0xffffffff;
      }
      lVar8 = -(local_50 + 0x1e & 0xfffffffffffffff0);
      local_58 = (long **)(puVar6 + lVar8);
      local_40 = local_48;
      puVar7 = mempcpy(puVar6 + lVar8 + 8,local_8,(long)local_20 - (long)local_8);
      *puVar7 = 0;
      *local_58 = (long *)0x0;
      *local_18 = (long *)local_58;
      local_18 = local_58;
      local_8 = local_20 + 1;
      puVar6 = puVar6 + lVar8;
    }
    local_20 = local_20 + 1;
  } while( true );
}

