// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: FUN_004744a8
// address: 0x4744a8
// body: available
// range: 0x4744a8-0x47482b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004744a8(undefined8 param_1,undefined4 *param_2,ulong *param_3,ulong *param_4)

{
  int iVar1;
  char *pcVar2;
  char *__s2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  
  uVar4 = 0;
  uVar3 = 0;
  uVar5 = 0;
  reset_internal_getopt();
LAB_004744fc:
  iVar1 = internal_getopt(param_1,"abcdefgjko:prsuvA:G:W:P:S:X:F:C:DE");
  pcVar2 = list_optarg;
  if (iVar1 == -1) {
    *param_3 = uVar3;
    *param_4 = uVar4;
    return uVar5 ^ 1;
  }
  if (iVar1 == 0x62) {
    uVar3 = uVar3 | 8;
  }
  else if (iVar1 < 99) {
    if (iVar1 == 0x46) {
      DAT_004b2ac8 = list_optarg;
    }
    else if (iVar1 < 0x47) {
      if (iVar1 == 0x43) {
        DAT_004b2ac0 = list_optarg;
      }
      else {
        if (iVar1 < 0x44) {
          if (iVar1 == -99) {
            builtin_help();
            return 0x102;
          }
          if (iVar1 == 0x41) {
            lVar6 = 0;
            do {
              __s2 = (&PTR_s_alias_00491b1a_2_004948e8)[lVar6 * 2];
              if (__s2 == (char *)0x0) {
                builtin_error("%s: invalid action name",pcVar2);
                return 0x102;
              }
              if (*pcVar2 == *__s2) {
                iVar1 = strcmp(pcVar2,__s2);
                if (iVar1 == 0) goto LAB_0047481c;
              }
              lVar6 = lVar6 + 1;
            } while( true );
          }
          goto LAB_0047456c;
        }
        if (iVar1 == 0x44) {
          if (param_2 == (undefined4 *)0x0) {
            pcVar2 = "-D";
LAB_00474698:
            sh_invalidopt(pcVar2);
LAB_0047456c:
            builtin_usage();
            return 0x102;
          }
          param_2[2] = 1;
        }
        else {
          if (iVar1 != 0x45) goto LAB_0047456c;
          if (param_2 == (undefined4 *)0x0) {
            pcVar2 = "-E";
            goto LAB_00474698;
          }
          param_2[3] = 1;
        }
      }
    }
    else if (iVar1 == 0x53) {
      DAT_004b2ae0 = list_optarg;
    }
    else if (iVar1 < 0x54) {
      if (iVar1 == 0x47) {
        DAT_004b2ad0 = list_optarg;
      }
      else {
        if (iVar1 != 0x50) goto LAB_0047456c;
        DAT_004b2ad8 = list_optarg;
      }
    }
    else if (iVar1 == 0x58) {
      DAT_004b2af0 = list_optarg;
    }
    else if (iVar1 == 0x61) {
      uVar3 = uVar3 | 1;
    }
    else {
      if (iVar1 != 0x57) goto LAB_0047456c;
      DAT_004b2ae8 = list_optarg;
    }
  }
  else if (iVar1 == 0x6b) {
    uVar3 = uVar3 | 0x8000;
  }
  else if (iVar1 < 0x6c) {
    if (iVar1 == 0x65) {
      uVar3 = uVar3 | 0x100;
    }
    else if (iVar1 < 0x66) {
      if (iVar1 == 99) {
        uVar3 = uVar3 | 0x10;
      }
      else {
        if (iVar1 != 100) goto LAB_0047456c;
        uVar3 = uVar3 | 0x20;
      }
    }
    else if (iVar1 == 0x67) {
      uVar3 = uVar3 | 0x800;
    }
    else if (iVar1 < 0x67) {
      uVar3 = uVar3 | 0x200;
    }
    else {
      if (iVar1 != 0x6a) goto LAB_0047456c;
      uVar3 = uVar3 | 0x4000;
    }
  }
  else if (iVar1 == 0x72) {
    if (param_2 == (undefined4 *)0x0) {
      pcVar2 = "-r";
      goto LAB_00474698;
    }
    param_2[1] = 1;
  }
  else if (iVar1 < 0x73) {
    if (iVar1 == 0x6f) {
      iVar1 = FUN_00473eb8(list_optarg);
      if (iVar1 < 0) {
        sh_invalidoptname(pcVar2);
        return 0x102;
      }
      uVar4 = uVar4 | (long)*(int *)(&DAT_00494860 + (long)iVar1 * 0x10);
    }
    else {
      if (iVar1 != 0x70) goto LAB_0047456c;
      if (param_2 == (undefined4 *)0x0) {
        pcVar2 = "-p";
        goto LAB_00474698;
      }
      *param_2 = 1;
    }
  }
  else if (iVar1 == 0x75) {
    uVar3 = uVar3 | 0x400000;
  }
  else if (iVar1 == 0x76) {
    uVar3 = uVar3 | 0x800000;
  }
  else {
    if (iVar1 != 0x73) goto LAB_0047456c;
    uVar3 = uVar3 | 0x20000;
  }
  goto LAB_00474688;
LAB_0047481c:
  uVar3 = uVar3 | (long)*(int *)(&DAT_004948f0 + (long)(int)lVar6 * 0x10);
LAB_00474688:
  uVar5 = 1;
  goto LAB_004744fc;
}

