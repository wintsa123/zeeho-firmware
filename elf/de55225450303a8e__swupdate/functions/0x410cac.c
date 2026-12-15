// 功能：功能未能确认；可见对 strcpy、snprintf 的调用。
// rea decompile_all
// name: FUN_00410cac
// address: 0x410cac
// body: available
// range: 0x410cac-0x4113a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00410cac(long param_1,undefined4 param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  size_t sVar9;
  size_t sVar10;
  long lVar11;
  char acStack_eb0 [128];
  char *local_da0;
  undefined1 auStack_d98 [48];
  undefined8 local_d68;
  undefined8 local_d18 [35];
  char acStack_c00 [1024];
  char acStack_800 [2048];
  
  lVar1 = param_1 + 0x930;
  pcVar6 = (char *)FUN_0040a778();
  iVar5 = *(int *)(param_1 + 0xa64);
  pcVar7 = (char *)FUN_0040a810();
  uVar2 = FUN_00410434(param_2,lVar1,param_3);
  uVar3 = FUN_00410434(param_2,param_1 + 0x938,param_3);
  uVar2 = uVar2 | uVar3;
  if (uVar2 == 0) {
    if ((iVar5 == 0) && (uVar2 = FUN_004103d4(lVar1,1), uVar2 != 0)) {
      if (0 < DAT_004374f8) {
        if (DAT_004374f8 < 4) {
          strcpy(acStack_800,"ERROR : execute preinstall scripts failed");
        }
        else {
          snprintf(acStack_800,0x800,"ERROR %s : %s : %d : execute preinstall scripts failed",
                   "corelib/installer.c","install_images",0x117);
        }
        FUN_0040a164(4,0,1,acStack_800);
      }
      return uVar2;
    }
    for (lVar11 = *(long *)(param_1 + 0x928); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0xa98)) {
      if (param_3 == 0) {
        if (*(int *)(lVar11 + 0xa34) == 0) {
          pcVar7 = (char *)(lVar11 + 0x318);
          iVar4 = asprintf(&local_da0,"%s%s",pcVar6,pcVar7);
          if (iVar4 == -1) {
            if (DAT_004374f8 < 1) {
              return 0xffffffff;
            }
            if (DAT_004374f8 < 4) {
              snprintf(acStack_800,0x800,"ERROR : Path too long: %s%s",pcVar6,pcVar7);
            }
            else {
              snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Path too long: %s%s",
                       "corelib/installer.c","install_images",299,pcVar6,pcVar7);
            }
LAB_00410f38:
            FUN_0040a164(4,0,1,acStack_800);
            return 0xffffffff;
          }
          iVar4 = FUN_004077c0(local_da0,auStack_d98);
          if (iVar4 != 0) {
            if (4 < DAT_004374f8) {
              snprintf(acStack_800,0x800,"[%s] : %s not found or wrong","install_images",local_da0);
              FUN_0040a164(2,0,5,acStack_800);
            }
            free(local_da0);
            return 0xffffffff;
          }
          *(undefined8 *)(lVar11 + 0xa68) = local_d68;
          iVar4 = open64(local_da0,0);
          *(int *)(lVar11 + 0xa58) = iVar4;
          free(local_da0);
          if (*(int *)(lVar11 + 0xa58) < 0) {
            if (DAT_004374f8 < 1) {
              return 0xffffffff;
            }
            if (DAT_004374f8 < 4) {
              snprintf(acStack_800,0x800,"ERROR : Image %s cannot be opened",pcVar7);
            }
            else {
              snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Image %s cannot be opened",
                       "corelib/installer.c","install_images",0x13b,pcVar7);
            }
            goto LAB_00410f38;
          }
          goto LAB_0041108c;
        }
      }
      else {
        iVar4 = FUN_0040963c(param_2,*(undefined8 *)(lVar11 + 0xa60),local_d18);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        *(undefined8 *)(lVar11 + 0xa68) = local_d18[0];
        *(undefined4 *)(lVar11 + 0xa58) = param_2;
        *(int *)(lVar11 + 0xa70) = (int)local_d18[2];
LAB_0041108c:
        if ((*(char *)(lVar11 + 0x618) == '\0') || (*(char *)(lVar11 + 0x818) == '\0')) {
LAB_00411194:
          uVar2 = FUN_00410b2c(lVar11,iVar5);
          if (param_3 == 0) goto LAB_004111a8;
        }
        else {
          pcVar7 = (char *)(lVar11 + 0x618);
          iVar4 = strncmp(pcVar7,(char *)(lVar11 + 0x818),0x100);
          if (iVar4 != 0) goto LAB_00411194;
          if (1 < DAT_004374f8) {
            snprintf(acStack_800,0x800,
                     "[%s] : Temporary and final location for %s is identical, skip processing.",
                     "install_images",pcVar7);
            FUN_0040a164(2,0,2,acStack_800);
          }
          lVar8 = *(long *)(lVar11 + 0xa98);
          if (lVar8 != 0) {
            *(undefined8 *)(lVar8 + 0xaa0) = *(undefined8 *)(lVar11 + 0xaa0);
          }
          **(long **)(lVar11 + 0xaa0) = lVar8;
          for (lVar8 = *(long *)(param_1 + 0x928); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0xa98)) {
            iVar4 = strncmp((char *)(lVar8 + 0x318),(char *)(lVar11 + 0x318),0x100);
            if (iVar4 == 0) {
              if (1 < DAT_004374f8) {
                snprintf(acStack_800,0x800,
                         "[%s] : %s will be removed, it\'s referenced more than once.",
                         "install_images",pcVar7);
                FUN_0040a164(2,0,2,acStack_800);
              }
              break;
            }
          }
          FUN_00410c84(lVar11);
          if (param_3 != 0) goto LAB_00410eb8;
          uVar2 = 0;
LAB_004111a8:
          close(*(int *)(lVar11 + 0xa58));
        }
        if (uVar2 != 0) {
          return uVar2;
        }
      }
LAB_00410eb8:
    }
    if (iVar5 != 0) {
      return 0;
    }
    uVar2 = FUN_004103d4(lVar1,2);
    if (uVar2 == 0) {
      if (*(long *)(param_1 + 0x940) != 0) {
        sVar9 = strlen(pcVar6);
        lVar1 = -(sVar9 + 0x2a & 0xfffffffffffffff0);
        sprintf(acStack_eb0 + lVar1 + 0x80,"%s%s",pcVar6,"boot-script");
        iVar5 = FUN_0040aaf8(acStack_eb0 + lVar1 + 0x80);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        for (lVar11 = *(long *)(param_1 + 0x940); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x10)) {
          pcVar6 = (char *)FUN_00414a20(lVar11);
          pcVar7 = (char *)FUN_00414a34(lVar11);
          if (pcVar6 != (char *)0x0 && pcVar7 != (char *)0x0) {
            snprintf(acStack_c00,0x400,"%s %s\n",pcVar6,pcVar7);
            sVar9 = strlen(acStack_c00);
            sVar9 = write(iVar5,acStack_c00,sVar9);
            sVar10 = strlen(acStack_c00);
            if (sVar9 != sVar10) {
              if (4 < DAT_004374f8) {
                snprintf(acStack_800,0x800,
                         "[%s] : Error saving temporary bootloader environment file",
                         "update_bootloader_env");
                FUN_0040a164(2,0,5,acStack_800);
              }
              close(iVar5);
              return 0xffffffff;
            }
          }
        }
        close(iVar5);
        uVar2 = FUN_004180d0(acStack_eb0 + lVar1 + 0x80);
        if ((int)uVar2 < 0) {
          if (DAT_004374f8 < 1) {
            return uVar2;
          }
          if (DAT_004374f8 < 4) {
            snprintf(acStack_800,0x800,
                     "ERROR : Bootloader-specific error %d updating its environment",uVar2);
          }
          else {
            snprintf(acStack_800,0x800,
                     "ERROR %s : %s : %d : Bootloader-specific error %d updating its environment",
                     "corelib/installer.c","update_bootloader_env",0xbf,uVar2);
          }
          goto LAB_00410d6c;
        }
        if (uVar2 != 0) {
          return uVar2;
        }
      }
      uVar2 = FUN_004103d4(param_1 + 0x938,2);
      return uVar2;
    }
    if (DAT_004374f8 < 1) {
      return uVar2;
    }
    if (DAT_004374f8 < 4) {
      strcpy(acStack_800,"ERROR : execute postinstall scripts failed");
    }
    else {
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : execute postinstall scripts failed",
               "corelib/installer.c","install_images",0x16b);
    }
  }
  else {
    if (DAT_004374f8 < 1) {
      return uVar2;
    }
    if (DAT_004374f8 < 4) {
      snprintf(acStack_800,0x800,"ERROR : extracting script to %s failed",pcVar7);
    }
    else {
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : extracting script to %s failed",
               "corelib/installer.c","install_images",0x10f,pcVar7);
    }
  }
LAB_00410d6c:
  FUN_0040a164(4,0,1,acStack_800);
  return uVar2;
}

