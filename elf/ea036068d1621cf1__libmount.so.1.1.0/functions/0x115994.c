// 功能：功能未能确认；可见对 __assert_fail、getpid 的调用。
// rea decompile_all
// name: FUN_00115994
// address: 0x115994
// body: available
// range: 0x115994-0x11624b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1159d4 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00115994(long param_1,long param_2,uint param_3,undefined8 *param_4)

{
  char cVar1;
  FILE *pFVar2;
  size_t __n;
  __pid_t _Var3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  size_t sVar8;
  long lVar9;
  void *pvVar10;
  ulonglong param3;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  long lVar14;
  char *local_30;
  size_t local_28;
  char *local_20 [4];
  
  pFVar2 = _stderr;
  if (param_2 == 0) {
    pcVar5 = "fs";
    pcVar13 = "mnt_table_get_fs_root";
    uVar12 = 0x599;
LAB_001159d4:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar5,"libmount/src/tab.c",uVar12,pcVar13);
  }
  if (param_4 == (undefined8 *)0x0) {
    pcVar5 = "fsroot";
    pcVar13 = "mnt_table_get_fs_root";
    uVar12 = 0x59a;
    goto LAB_001159d4;
  }
  if ((DAT_00154eac >> 5 & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
    uVar6 = mnt_fs_get_source(param_2);
    FUN_00113d20("lookup fs-root for \'%s\'",uVar6);
  }
  pFVar2 = _stderr;
  if (param_1 == 0) goto LAB_00115a70;
  if ((param_3 >> 0xc & 1) == 0) {
    pcVar5 = *(char **)(param_2 + 0x58);
    if ((pcVar5 == (char *)0x0) ||
       ((iVar4 = strcmp(pcVar5,"btrfs"), iVar4 != 0 && (iVar4 = strcmp(pcVar5,"auto"), iVar4 != 0)))
       ) {
LAB_00115a70:
      lVar14 = 0;
LAB_00115a74:
      pcVar5 = "/";
LAB_00115ca0:
      pcVar13 = strdup(pcVar5);
      if (pcVar13 == (char *)0x0) goto LAB_00116224;
    }
    else {
      pFVar2 = _stderr;
      local_30 = (char *)0x0;
      local_28 = 0;
      if ((DAT_00154eac >> 0xc & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
        FUN_00113d20("lookup for btrfs FS root");
      }
      iVar4 = mnt_fs_get_option(param_2,"subvolid",&local_30,&local_28);
      pFVar2 = _stderr;
      if (iVar4 == 0) {
        if ((DAT_00154eac >> 0xc & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
          FUN_00113d20(" found subvolid=%s, checking",local_30);
        }
        sVar8 = local_28;
        if (0x18 < local_28 + 1) {
          pcVar5 = "volsz + 1 < sizeof(stringify_value(UINT64_MAX))";
          pcVar13 = "get_btrfs_fs_root";
          uVar12 = 0x510;
          goto LAB_001159d4;
        }
        memcpy(local_20,local_30,local_28);
        *(undefined1 *)((long)local_20 + sVar8) = 0;
        uVar6 = mnt_fs_get_target(param_2);
        pvVar10 = (void *)mnt_resolve_target(uVar6,*(undefined8 *)(param_1 + 0x20));
        pFVar2 = _stderr;
        if (pvVar10 != (void *)0x0) {
          if ((DAT_00154eac >> 0xc & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
            FUN_00113d20(" trying target=%s subvolid=%s",pvVar10,local_20);
          }
          lVar14 = mnt_table_find_target_with_option(param_1,pvVar10,"subvolid",local_20,1);
          if (*(long *)(param_1 + 0x20) == 0) {
            free(pvVar10);
          }
          if (lVar14 != 0) {
LAB_00115ec8:
            iVar4 = mnt_fs_get_option(lVar14,"subvol",&local_30,&local_28);
            if (iVar4 == 0) goto LAB_00115ed4;
          }
          goto LAB_00116178;
        }
LAB_001161c8:
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 0xc & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
          FUN_00113d20(" error on btrfs volume setting evaluation");
        }
        piVar11 = __errno_location();
        if ((*piVar11 == 0) || (0 < *piVar11)) goto LAB_00116224;
        goto LAB_00115a70;
      }
      iVar4 = mnt_fs_get_option(param_2,"subvol",&local_30,&local_28);
      pFVar2 = _stderr;
      if (iVar4 != 0) {
        if ((DAT_00154eac >> 0xc & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
          FUN_00113d20(" subvolid/subvol not found, checking default");
        }
        mnt_fs_get_target(param_2);
        param3 = FUN_00129968();
        if (param3 != 0xffffffffffffffff) {
          uVar6 = mnt_fs_get_target(param_2);
          pvVar10 = (void *)mnt_resolve_target(uVar6,*(undefined8 *)(param_1 + 0x20));
          if (pvVar10 == (void *)0x0) goto LAB_001161c8;
          snprintf((char *)local_20,0x19,"%llu",param3);
          pFVar2 = _stderr;
          if ((DAT_00154eac >> 0xc & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
            FUN_00113d20(" trying target=%s default subvolid=%s",pvVar10,local_20);
          }
          lVar14 = mnt_table_find_target_with_option(param_1,pvVar10,"subvolid",local_20,1);
          if (*(long *)(param_1 + 0x20) == 0) {
            free(pvVar10);
          }
          pFVar2 = _stderr;
          if (lVar14 != 0) {
            if ((DAT_00154eac >> 0xc & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
              FUN_00113d20("setting FS root: btrfs default subvolid = %s",local_20);
            }
            goto LAB_00115ec8;
          }
        }
LAB_00116178:
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 0xc & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
          FUN_00113d20(" not found btrfs volume setting");
        }
        goto LAB_00115a70;
      }
LAB_00115ed4:
      pFVar2 = _stderr;
      if ((DAT_00154eac >> 0xc & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
        FUN_00113d20(" using subvol=%s",local_30);
      }
      __n = local_28;
      pcVar5 = local_30;
      cVar1 = *local_30;
      sVar8 = local_28;
      if (cVar1 != '/') {
        sVar8 = local_28 + 1;
      }
      pcVar13 = malloc(sVar8 + 1);
      if (pcVar13 == (char *)0x0) goto LAB_001161c8;
      pcVar7 = pcVar13;
      if (cVar1 != '/') {
        pcVar7 = pcVar13 + 1;
        *pcVar13 = '/';
      }
      memcpy(pcVar7,pcVar5,__n);
      pcVar13[sVar8] = '\0';
      lVar14 = 0;
    }
LAB_00115f6c:
    uVar12 = DAT_00154eac;
    *param_4 = pcVar13;
    pFVar2 = _stderr;
    if ((uVar12 >> 5 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
      FUN_00113d20("FS root result: %s",pcVar13);
    }
  }
  else {
    if ((DAT_00154eac >> 5 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
      FUN_00113d20("fs-root for bind");
    }
    uVar6 = mnt_fs_get_source(param_2);
    pcVar5 = (char *)mnt_resolve_spec(uVar6,*(undefined8 *)(param_1 + 0x20));
    if (pcVar5 == (char *)0x0) {
LAB_00116224:
      pcVar13 = (char *)0x0;
    }
    else {
      lVar14 = mnt_table_find_mountpoint(param_1,pcVar5,1);
      if ((lVar14 == 0) || (pcVar7 = (char *)mnt_fs_get_target(), pcVar7 == (char *)0x0)) {
        pcVar13 = (char *)0x0;
        pcVar7 = (char *)0x0;
      }
      else {
        sVar8 = strlen(pcVar7);
        pcVar13 = pcVar5 + sVar8;
        if (sVar8 < 2) {
          pcVar13 = pcVar5;
        }
        if (*pcVar13 == '\0') {
          pcVar13 = "/";
        }
        pcVar13 = strdup(pcVar13);
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 8 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
          FUN_00113d20("%s fs-root is %s",pcVar5,pcVar13);
        }
      }
      if (*(long *)(param_1 + 0x20) == 0) {
        free(pcVar5);
      }
      if (pcVar7 != (char *)0x0) {
        lVar14 = mnt_table_find_target(param_1,pcVar7,1);
        pFVar2 = _stderr;
        if (lVar14 == 0) {
          if ((DAT_00154eac >> 5 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
            FUN_00113d20("not found \'%s\' in mountinfo -- using default",pcVar7);
          }
LAB_00115bf8:
          if (pcVar13 != (char *)0x0) goto LAB_00115f6c;
          goto LAB_00115a74;
        }
        pcVar5 = (char *)mnt_fs_get_root();
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 6 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","FS");
          FUN_00113c58(param_2,"source root: %s, source FS root: %s",pcVar13,pcVar5);
        }
        if ((pcVar5 == (char *)0x0) || (lVar9 = FUN_00113e20(pcVar13,pcVar5), lVar9 != 0))
        goto LAB_00115bf8;
        iVar4 = strcmp(pcVar13,"/");
        if (iVar4 != 0) {
          iVar4 = asprintf(local_20,"%s%s",pcVar5,pcVar13);
          if (iVar4 < 0) goto LAB_00116228;
          free(pcVar13);
          pcVar13 = local_20[0];
          goto LAB_00115bf8;
        }
        free(pcVar13);
        goto LAB_00115ca0;
      }
    }
LAB_00116228:
    lVar14 = 0;
    free(pcVar13);
  }
  return lVar14;
}

