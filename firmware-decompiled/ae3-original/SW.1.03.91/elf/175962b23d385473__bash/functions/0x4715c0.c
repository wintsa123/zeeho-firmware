// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: shopt_builtin
// address: 0x4715c0
// body: available
// range: 0x4715c0-0x4718e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4716ec to 0x463f8c sh_chkwrite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x471850 to 0x4714fc FUN_004714fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4718e4 to 0x471050 FUN_00471050 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong shopt_builtin(undefined8 param_1)

{
  char *param2;
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  uchar param1;
  uint uVar4;
  long *plVar5;
  undefined **ppuVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar4 = 0;
  reset_internal_getopt();
LAB_004715ec:
  do {
    uVar3 = internal_getopt(param_1,"psuoq");
    iVar1 = (int)uVar3;
    if (iVar1 == -1) break;
    if (iVar1 != 0x70) {
      if (iVar1 < 0x71) {
        if (iVar1 == -99) {
          builtin_help();
          return 0x102;
        }
        if (iVar1 == 0x6f) {
          uVar4 = uVar4 | 8;
          goto LAB_004715ec;
        }
      }
      else {
        if (iVar1 == 0x73) {
          uVar4 = uVar4 | 1;
          goto LAB_004715ec;
        }
        if (iVar1 == 0x75) {
          uVar4 = uVar4 | 2;
          goto LAB_004715ec;
        }
        if (iVar1 == 0x71) {
          uVar4 = uVar4 | 4;
          goto LAB_004715ec;
        }
      }
      builtin_usage();
      return 0x102;
    }
    uVar4 = uVar4 | 0x10;
  } while( true );
  uVar7 = uVar4 & 3;
  if (uVar7 == 3) {
    builtin_error("cannot set and unset shell options simultaneously");
    return 1;
  }
  if ((uVar4 & 0xb) == 8) {
    if (loptend != (long *)0x0) {
      uVar7 = 0;
      plVar5 = loptend;
      do {
        iVar1 = minus_o_option_value(*(undefined8 *)plVar5[1]);
        if (iVar1 == -1) {
          uVar7 = 1;
          sh_invalidoptname(*(undefined8 *)plVar5[1]);
        }
        else {
          if (iVar1 == 0) {
            uVar7 = 1;
          }
          if ((uVar4 >> 2 & 1) == 0) {
            if (uVar4 >> 4 == 0) {
              param2 = "off";
              if (iVar1 != 0) {
                param2 = "on";
              }
              printf("%-15s\t%s\n",*(char **)plVar5[1],param2);
            }
            else {
              param1 = '+';
              if (iVar1 != 0) {
                param1 = '-';
              }
              printf("set %co %s\n",param1,*(char **)plVar5[1]);
            }
          }
        }
        plVar5 = (long *)*plVar5;
      } while (plVar5 != (long *)0x0);
      goto LAB_004716d8;
    }
    if ((uVar4 >> 2 & 1) == 0) {
LAB_004716d0:
      list_minus_o_opts(uVar3,uVar4 & 0x10);
    }
  }
  else {
    if (loptend != (long *)0x0) {
      if ((uVar4 & 8) != 0) {
        uVar2 = 0x2b;
        if ((uVar4 & 1) != 0) {
          uVar2 = 0x2d;
        }
        uVar3 = 0;
        plVar5 = loptend;
        do {
          iVar1 = set_minus_o_option(uVar2,*(undefined8 *)plVar5[1]);
          plVar5 = (long *)*plVar5;
          uVar4 = (uint)uVar3;
          if (iVar1 == 1) {
            uVar4 = 1;
          }
          uVar3 = (ulong)uVar4;
        } while (plVar5 != (long *)0x0);
        set_shellopts();
        return uVar3;
      }
      plVar5 = loptend;
      if ((uVar4 & 3) != 0) {
        uVar3 = FUN_004714fc(uVar4 & 1,loptend);
        return uVar3;
      }
      do {
        uVar8 = *(undefined8 *)plVar5[1];
        iVar1 = FUN_00470eb8(uVar8);
        if (iVar1 < 0) {
          uVar7 = 1;
          builtin_error("%s: invalid shell option name",uVar8);
        }
        else {
          if (*(int *)(&PTR_autocd_00494068)[(long)iVar1 * 3] == 0) {
            uVar7 = 1;
          }
          if ((uVar4 >> 2 & 1) == 0) {
            FUN_00470f30(uVar8,*(int *)(&PTR_autocd_00494068)[(long)iVar1 * 3],uVar4);
          }
        }
        plVar5 = (long *)*plVar5;
      } while (plVar5 != (long *)0x0);
      goto LAB_004716d8;
    }
    if ((uVar4 & 8) == 0) {
      if ((uVar4 & 3) == 0) {
        uVar3 = FUN_00471050(uVar4);
        return uVar3;
      }
      ppuVar6 = &PTR_autocd_00494068;
      while( true ) {
        uVar7 = 0;
        if (ppuVar6[-1] == (undefined *)0x0) break;
        if (((uVar4 & 4) == 0) && ((uVar4 & 1) == *(uint *)*ppuVar6)) {
          FUN_00470f30(ppuVar6[-1],uVar4 & 1,uVar4);
        }
        ppuVar6 = ppuVar6 + 3;
      }
      goto LAB_004716d8;
    }
    if ((uVar4 >> 2 & 1) == 0) {
      uVar3 = (ulong)(uVar4 & 1);
      goto LAB_004716d0;
    }
  }
  uVar7 = 0;
LAB_004716d8:
  uVar3 = sh_chkwrite(uVar7);
  return uVar3;
}

