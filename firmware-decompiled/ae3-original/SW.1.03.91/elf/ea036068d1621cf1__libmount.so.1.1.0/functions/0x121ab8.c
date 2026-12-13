// 功能：功能未能确认；可见对 __assert_fail、mnt_fs_get_srcpath 的调用。
// rea decompile_all
// name: FUN_00121ab8
// address: 0x121ab8
// body: available
// range: 0x121ab8-0x12272b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121b04 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00121ab8(long param_1)

{
  bool bVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  uint uVar15;
  char *pcVar16;
  undefined8 uVar17;
  char *local_200;
  size_t local_1f8;
  long local_1f0;
  long local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  char *local_1d0;
  int local_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [448];
  
  local_200 = (char *)0x0;
  local_1f0 = 0;
  local_1e8 = 0;
  if (param_1 == 0) {
    pcVar6 = "cxt";
    pcVar16 = "mnt_context_setup_loopdev";
    uVar15 = 0xa1;
    goto LAB_00121b04;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    pcVar16 = "mnt_context_setup_loopdev";
    uVar15 = 0xa2;
LAB_00121b24:
    pcVar6 = "cxt->fs";
LAB_00121b04:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar6,"libmount/src/context_loopdev.c",uVar15,pcVar16);
  }
  if ((*(uint *)(param_1 + 0xc4) >> 0x16 & 1) == 0) {
    pcVar16 = "mnt_context_setup_loopdev";
    uVar15 = 0xa3;
LAB_00121b50:
    pcVar6 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
    goto LAB_00121b04;
  }
  lVar7 = mnt_fs_get_srcpath();
  pFVar2 = _stderr;
  if (lVar7 == 0) {
    return -0x16;
  }
  if ((DAT_00154eac >> 0xd & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
    FUN_00121800(param_1,"trying to setup device for %s",lVar7);
  }
  pFVar2 = _stderr;
  if ((*(ulong *)(param_1 + 0x68) & 1) == 0) {
    uVar15 = 0;
  }
  else {
    if ((DAT_00154eac >> 0xd & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
      FUN_00121800(param_1,"enabling READ-ONLY flag");
    }
    uVar15 = 1;
  }
  uVar8 = mnt_fs_get_user_options(*(undefined8 *)(param_1 + 0x18));
  if (((((uint)*(undefined8 *)(param_1 + 0x78) >> 9 & 1) == 0) ||
      (iVar4 = mnt_optstr_get_option(uVar8,"loop",&local_200,&local_1f8), iVar4 != 0)) ||
     (local_200 == (char *)0x0)) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = strndup(local_200,local_1f8);
    if (pcVar6 == (char *)0x0) {
      iVar4 = -0xc;
      goto LAB_001222a4;
    }
  }
  if (((((uint)*(undefined8 *)(param_1 + 0x78) >> 0xe & 1) == 0) ||
      (iVar4 = mnt_optstr_get_option(uVar8,"offset",&local_200,&local_1f8), iVar4 != 0)) ||
     (iVar4 = FUN_0011b5f8(local_200,local_1f8,&local_1f0), pFVar2 = _stderr, iVar4 == 0)) {
    if (((((uint)*(undefined8 *)(param_1 + 0x78) >> 0xf & 1) == 0) ||
        (iVar4 = mnt_optstr_get_option(uVar8,"sizelimit",&local_200,&local_1f8), iVar4 != 0)) ||
       (iVar4 = FUN_0011b5f8(local_200,local_1f8,&local_1e8), pFVar2 = _stderr, iVar4 == 0)) {
      if ((((uint)*(undefined8 *)(param_1 + 0x78) >> 0x10 & 1) == 0) ||
         (iVar4 = mnt_optstr_get_option(uVar8,"encryption",&local_200,&local_1f8), pFVar2 = _stderr,
         iVar4 != 0)) {
        uVar8 = mnt_context_get_target(param_1);
        lVar12 = local_1f0;
        if (*(long *)(param_1 + 0x18) == 0) {
          pcVar16 = "is_mounted_same_loopfile";
          uVar15 = 100;
          goto LAB_00121b24;
        }
        if ((*(uint *)(param_1 + 0xc4) >> 0x16 & 1) == 0) {
          pcVar16 = "is_mounted_same_loopfile";
          uVar15 = 0x65;
          goto LAB_00121b50;
        }
        iVar4 = mnt_context_get_mtab(param_1,&local_1e0);
        if (iVar4 == 0) {
          lVar9 = mnt_context_switch_target_ns(param_1);
          pFVar2 = _stderr;
          if (lVar9 != 0) {
            if ((DAT_00154eac >> 0xd & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
              FUN_00121800(param_1,"checking if %s mounted on %s",lVar7,uVar8);
            }
            lVar10 = mnt_context_get_cache(param_1);
            mnt_reset_iter(auStack_1c0,1);
            if (lVar10 == 0) {
              lVar11 = lVar7;
            }
            else {
              lVar11 = mnt_resolve_path(lVar7,lVar10);
            }
LAB_00121e88:
            do {
              do {
                iVar4 = mnt_table_next_fs(local_1e0,auStack_1c0,&local_1d8);
                if (iVar4 != 0) {
                  iVar4 = 0;
                  goto LAB_00121eac;
                }
                pcVar16 = (char *)mnt_fs_get_source(local_1d8);
                lVar13 = mnt_fs_get_user_options(local_1d8);
                if ((pcVar16 == (char *)0x0) ||
                   (iVar4 = mnt_fs_match_target(local_1d8,uVar8,lVar10), iVar4 == 0))
                goto LAB_00121e88;
                iVar4 = strncmp(pcVar16,"/dev/loop",9);
                if (iVar4 == 0) {
                  iVar4 = FUN_00136834(pcVar16,lVar11,lVar12,0,0x10);
                  goto LAB_001220b4;
                }
              } while ((((lVar13 == 0) || (((uint)*(undefined8 *)(param_1 + 0x78) >> 9 & 1) == 0))
                       || (iVar4 = mnt_optstr_get_option(lVar13,"loop",&local_1d0,&local_1c8),
                          iVar4 != 0)) || (local_1d0 == (char *)0x0));
              local_1d0 = strndup(local_1d0,CONCAT44(uStack_1c4,local_1c8));
              iVar4 = FUN_00136834(local_1d0,lVar11,lVar12,0,0x10);
              free(local_1d0);
LAB_001220b4:
              pFVar2 = _stderr;
            } while (iVar4 == 0);
            if ((DAT_00154eac >> 0xd & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
              FUN_00121800(param_1,"%s already mounted",lVar7);
            }
LAB_00121eac:
            lVar12 = mnt_context_switch_ns(param_1,lVar9);
            if ((lVar12 != 0) && (iVar4 == 0)) goto LAB_00121ec0;
          }
          iVar4 = -0x10;
          goto LAB_001222a4;
        }
LAB_00121ec0:
        iVar4 = FUN_00133a34(auStack_1c0,0);
        if (iVar4 != 0) goto LAB_001222a4;
        iVar4 = FUN_00136a30(auStack_1c0,lVar7,local_1f0,local_1e8);
        pFVar2 = _stderr;
        if (iVar4 == 1) {
          if ((DAT_00154eac >> 0xd & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
            uVar8 = FUN_00133d5c(auStack_1c0);
            pcVar16 = "overlapping %s detected";
LAB_001221c0:
            FUN_00121800(param_1,pcVar16,uVar8);
          }
          goto LAB_001221c8;
        }
        if (iVar4 == 2) {
          if ((DAT_00154eac >> 0xd & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
            uVar8 = FUN_00133d5c(auStack_1c0);
            FUN_00121800(param_1,"re-using existing loop device %s",uVar8);
          }
          iVar4 = FUN_00135038(auStack_1c0);
          pFVar2 = _stderr;
          if ((iVar4 == 0) || (uVar15 != 0)) {
            iVar4 = FUN_00134ca0(auStack_1c0,&local_1c8);
            pFVar2 = _stderr;
            if ((iVar4 == 0) && (local_1c8 != 0)) {
              if ((DAT_00154eac >> 0xd & 1) != 0) {
                _Var3 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
                uVar8 = FUN_00133d5c(auStack_1c0);
                pcVar16 = "encryption no longer supported for device %s";
                goto LAB_001221c0;
              }
            }
            else if (pcVar6 == (char *)0x0) {
              bVar1 = true;
LAB_00122348:
              uVar17 = *(undefined8 *)(param_1 + 0x18);
              uVar8 = FUN_00133d5c(auStack_1c0);
              iVar4 = mnt_fs_set_source(uVar17,uVar8);
              if (iVar4 == 0) {
                *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x4000000;
                if ((bVar1) ||
                   ((((uint)*(undefined8 *)(param_1 + 0x78) >> 9 & 1) != 0 &&
                    (iVar5 = FUN_00134fd4(auStack_1c0), iVar5 != 0)))) {
                  pFVar2 = _stderr;
                  if ((DAT_00154eac >> 0xd & 1) != 0) {
                    _Var3 = getpid();
                    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
                    FUN_00121800(param_1,"removing unnecessary loop= from mtab");
                  }
                  *(ulong *)(param_1 + 0x78) = *(ulong *)(param_1 + 0x78) & 0xfffffffffffffdff;
                  mnt_optstr_remove_option(*(long *)(param_1 + 0x18) + 0x80,"loop");
                }
                if (((*(ulong *)(param_1 + 0x68) & 1) == 0) &&
                   (iVar5 = FUN_00135038(auStack_1c0), iVar5 != 0)) {
                  mnt_context_set_mflags(param_1,*(ulong *)(param_1 + 0x68) | 1);
                }
                iVar5 = FUN_00133d78(auStack_1c0);
                *(int *)(param_1 + 100) = iVar5;
                pFVar2 = _stderr;
                if (iVar5 < 0) {
                  if ((DAT_00154eac >> 0xd & 1) != 0) {
                    _Var3 = getpid();
                    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
                    FUN_00121800(param_1,"failed to get loopdev FD");
                  }
                  piVar14 = __errno_location();
                  iVar4 = -*piVar14;
                }
                else {
                  FUN_00133e44(auStack_1c0,0xffffffff,0);
                }
              }
              goto LAB_0012229c;
            }
LAB_001221c8:
            iVar4 = -0x138f;
          }
          else {
            if ((DAT_00154eac >> 0xd & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
              uVar8 = FUN_00133d5c(auStack_1c0);
              FUN_00121800(param_1,"%s is read-only",uVar8);
            }
            iVar4 = -0x1e;
          }
        }
        else if (iVar4 == 0) {
          if ((DAT_00154eac >> 0xd & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
            FUN_00121800(param_1,"not found overlapping loopdev");
          }
          FUN_00134014(auStack_1c0);
          pFVar2 = _stderr;
          if ((DAT_00154eac >> 0xd & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
            FUN_00121800(param_1,"not found; create a new loop device");
          }
          iVar4 = FUN_00133a34(auStack_1c0,0);
          if (iVar4 != 0) goto LAB_001222a4;
          if (pcVar6 == (char *)0x0) {
            lVar12 = 0;
          }
          else {
            iVar4 = FUN_00133880(auStack_1c0,pcVar6);
            if (iVar4 != 0) goto LAB_0012229c;
            lVar12 = FUN_00133d5c(auStack_1c0);
          }
          iVar4 = FUN_00133340();
          if ((0x20624 < iVar4) || (iVar4 = FUN_0011f974(param_1), iVar4 == 0)) {
            pFVar2 = _stderr;
            if ((DAT_00154eac >> 0xd & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
              FUN_00121800(param_1,"enabling AUTOCLEAR flag");
            }
            uVar15 = uVar15 | 4;
          }
          while( true ) {
            if (lVar12 == 0) {
              iVar4 = FUN_001364e0(auStack_1c0);
              pFVar2 = _stderr;
              if (iVar4 != 0) goto LAB_0012229c;
              if ((DAT_00154eac >> 0xd & 1) != 0) {
                _Var3 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
                uVar8 = FUN_00133d5c(auStack_1c0);
                FUN_00121800(param_1,"trying to use %s",uVar8);
              }
            }
            iVar4 = FUN_00135458(auStack_1c0,lVar7);
            if (((iVar4 != 0) ||
                ((local_1f0 != 0 && (iVar4 = FUN_00135284(auStack_1c0), iVar4 != 0)))) ||
               ((local_1e8 != 0 && (iVar4 = FUN_00135320(auStack_1c0), iVar4 != 0)))) {
              pFVar2 = _stderr;
              if ((DAT_00154eac >> 0xd & 1) != 0) {
                _Var3 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
                FUN_00121800(param_1,"failed to set loop attributes");
              }
              goto LAB_0012229c;
            }
            FUN_001353bc(auStack_1c0,uVar15);
            iVar4 = FUN_00135774(auStack_1c0);
            pFVar2 = _stderr;
            if (iVar4 == 0) {
              bVar1 = false;
              goto LAB_00122348;
            }
            if (lVar12 != 0 || iVar4 != -0x10) break;
            if ((DAT_00154eac & 0x2000) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
              FUN_00121800(param_1,"device stolen...trying again");
            }
          }
          if ((DAT_00154eac & 0x2000) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
            FUN_00121800(param_1,"failed to setup device");
          }
          iVar4 = -0x138b;
        }
LAB_0012229c:
        FUN_00134014(auStack_1c0);
        goto LAB_001222a4;
      }
      if ((DAT_00154eac >> 0xd & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
        pcVar16 = "encryption no longer supported";
        goto LAB_00121cc0;
      }
    }
    else if ((DAT_00154eac >> 0xd & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
      pcVar16 = "failed to parse sizelimit=";
      goto LAB_00121cc0;
    }
  }
  else if ((DAT_00154eac >> 0xd & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
    pcVar16 = "failed to parse offset=";
LAB_00121cc0:
    FUN_00121800(param_1,pcVar16);
  }
  iVar4 = -0x138c;
LAB_001222a4:
  free(pcVar6);
  return iVar4;
}

