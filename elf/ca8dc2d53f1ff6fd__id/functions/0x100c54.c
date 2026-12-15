// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: id_builtin
// address: 0x100c54
// body: available
// range: 0x100c54-0x1010af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e7957b768c42743da73881ec721b1425b7c5f105253baa2bd5086adc745df7c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong id_builtin(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  passwd *ppVar4;
  long lVar5;
  group *pgVar6;
  __uid_t __uid;
  long lVar7;
  char *__name;
  int local_4;
  
  DAT_001120bc = 0;
  reset_internal_getopt();
  while (iVar2 = internal_getopt(param_1,"Ggnru"), iVar2 != -1) {
    if (iVar2 == 0x6e) {
      DAT_001120bc = DAT_001120bc | 4;
    }
    else if (iVar2 < 0x6f) {
      if (iVar2 == 0x47) {
        DAT_001120bc = DAT_001120bc | 1;
      }
      else {
        if (iVar2 != 0x67) goto LAB_00100d2c;
        DAT_001120bc = DAT_001120bc | 2;
      }
    }
    else if (iVar2 == 0x72) {
      DAT_001120bc = DAT_001120bc | 8;
    }
    else {
      if (iVar2 != 0x75) goto LAB_00100d2c;
      DAT_001120bc = DAT_001120bc | 0x10;
    }
  }
  if (_loptend == (long *)0x0) {
    __name = (char *)0x0;
  }
  else {
    __name = *(char **)_loptend[1];
  }
  uVar3 = (DAT_001120bc >> 1 & 1) + (DAT_001120bc & 1) + (DAT_001120bc >> 4 & 1);
  if (((1 < uVar3) || ((uVar3 == 0 && ((DAT_001120bc & 0xc) != 0)))) ||
     ((_loptend != (long *)0x0 && (*_loptend != 0)))) {
LAB_00100d2c:
    builtin_usage();
    return 0x102;
  }
  if (__name == (char *)0x0) {
    DAT_001120c4 = _current_user;
    DAT_001120c0 = _DAT_0011304c;
    DAT_001120cc = _internal_getopt;
    DAT_001120c8 = _DAT_00113054;
  }
  else {
    ppVar4 = getpwnam(__name);
    if (ppVar4 == (passwd *)0x0) {
      builtin_error("%s: no such user",__name);
      return 1;
    }
    DAT_001120c0 = ppVar4->pw_uid;
    DAT_001120c8 = ppVar4->pw_gid;
    DAT_001120c4 = DAT_001120c0;
    DAT_001120cc = DAT_001120c8;
  }
  if ((DAT_001120bc >> 4 & 1) == 0) {
    uVar3 = DAT_001120bc & 2;
    if ((DAT_001120bc >> 1 & 1) == 0) {
      uVar1 = DAT_001120bc & 1;
      if ((DAT_001120bc & 1) == 0) {
        printf("uid=%u",DAT_001120c4);
        ppVar4 = getpwuid(DAT_001120c4);
        if (ppVar4 == (passwd *)0x0) {
          uVar3 = 1;
        }
        else {
          printf("(%s)",ppVar4->pw_name);
          uVar3 = uVar1;
        }
        printf(" gid=%u",(ulong)DAT_001120cc);
        pgVar6 = getgrgid(DAT_001120cc);
        if (pgVar6 == (group *)0x0) {
          uVar3 = 1;
        }
        else {
          printf("(%s)",pgVar6->gr_name);
        }
        if (DAT_001120c0 != DAT_001120c4) {
          printf(" euid=%u");
          ppVar4 = getpwuid(DAT_001120c0);
          if (ppVar4 == (passwd *)0x0) {
            uVar3 = 1;
          }
          else {
            printf("(%s)",ppVar4->pw_name);
          }
        }
        if (DAT_001120c8 != DAT_001120cc) {
          printf(" egid=%u",DAT_001120c8);
          pgVar6 = getgrgid(DAT_001120c8);
          if (pgVar6 == (group *)0x0) {
            uVar3 = 1;
          }
          else {
            printf("(%s)",pgVar6->gr_name);
          }
        }
        if (__name == (char *)0x0) {
          lVar7 = get_group_array(&local_4);
        }
        else {
          lVar7 = 0;
          builtin_error("supplementary groups for other users not yet implemented");
          uVar3 = 1;
          local_4 = 0;
        }
        if (0 < local_4) {
          printf(" groups=");
        }
        for (lVar5 = 0; (int)lVar5 < local_4; lVar5 = lVar5 + 1) {
          if (0 < (int)lVar5) {
            printf(", ");
          }
          printf("%u",(ulong)*(uint *)(lVar7 + lVar5 * 4));
          pgVar6 = getgrgid(*(__gid_t *)(lVar7 + lVar5 * 4));
          if (pgVar6 == (group *)0x0) {
            uVar3 = 1;
          }
          else {
            printf("(%s)",pgVar6->gr_name);
          }
        }
      }
      else {
        FUN_00100bec(DAT_001120cc);
        if (DAT_001120c8 != DAT_001120cc) {
          putchar(0x20);
          FUN_00100bec(DAT_001120c8);
        }
        if (__name == (char *)0x0) {
          lVar5 = get_group_array(&local_4);
          for (lVar7 = 0; (int)lVar7 < local_4; lVar7 = lVar7 + 1) {
            uVar1 = *(uint *)(lVar5 + lVar7 * 4);
            if ((uVar1 != DAT_001120cc) && (uVar1 != DAT_001120c8)) {
              putchar(0x20);
              FUN_00100bec(*(undefined4 *)(lVar5 + lVar7 * 4));
            }
          }
        }
        else {
          builtin_error("supplementary groups for other users not yet implemented");
          uVar3 = uVar1;
        }
      }
    }
    else {
      if ((DAT_001120bc >> 3 & 1) == 0) {
        uVar3 = DAT_001120c8;
      }
      else {
        uVar3 = DAT_001120cc;
      }
      uVar3 = FUN_00100bec(uVar3);
    }
  }
  else {
    if ((DAT_001120bc >> 3 & 1) == 0) {
      __uid = DAT_001120c0;
    }
    else {
      __uid = DAT_001120c4;
    }
    uVar3 = DAT_001120bc & 4;
    if ((DAT_001120bc >> 2 & 1) != 0) {
      ppVar4 = getpwuid(__uid);
      if (ppVar4 != (passwd *)0x0) {
        printf("%s",ppVar4->pw_name);
        uVar3 = 0;
        goto LAB_00100dec;
      }
      uVar3 = 1;
    }
    printf("%u",(ulong)__uid);
  }
LAB_00100dec:
  putchar(10);
  fflush(_stdout);
  return (ulong)(uVar3 != 0);
}

