// 功能：功能未能确认；可见对 curl_getenv、geteuid 的调用。
// rea decompile_all
// name: FUN_0011f940
// address: 0x11f940
// body: available
// range: 0x11f940-0x11fdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011f940(undefined8 param_1,long *param_2,long *param_3,undefined1 *param_4,
                undefined1 *param_5,char *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  __uid_t __uid;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  FILE *__stream;
  char *pcVar11;
  int iVar12;
  char *__s1;
  char *__s1_00;
  passwd *local_1038;
  passwd pStack_1030;
  char acStack_1000 [4096];
  
  __s1 = (char *)*param_2;
  __s1_00 = (char *)*param_3;
  if (__s1 == (char *)0x0) {
    bVar6 = false;
  }
  else {
    bVar6 = *__s1 != '\0';
  }
  if (param_6 == (char *)0x0) {
    lVar10 = curl_getenv(&DAT_0014b62e);
    if (lVar10 == 0) {
      __uid = geteuid();
      iVar7 = getpwuid_r(__uid,&pStack_1030,acStack_1000,0x400,&local_1038);
      if (iVar7 != 0) {
        return 1;
      }
      if (local_1038 == (passwd *)0x0) {
        return 1;
      }
      lVar10 = (*(code *)PTR_strdup_00161b30)(pStack_1030.pw_dir);
      if (lVar10 == 0) {
        return 0x1b;
      }
    }
    param_6 = (char *)curl_maprintf("%s%s%s",lVar10,&DAT_0014d9b2,".netrc");
    (*(code *)PTR_free_00161b20)(lVar10);
    if (param_6 == (char *)0x0) {
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  __stream = fopen64(param_6,"r");
  if (bVar1) {
    (*(code *)PTR_free_00161b20)(param_6);
  }
  if (__stream == (FILE *)0x0) {
    return 1;
  }
  iVar9 = 0;
  bVar3 = false;
  bVar2 = false;
  iVar7 = 0;
  bVar4 = false;
  bVar1 = false;
  iVar12 = 1;
  do {
    do {
      pcVar11 = fgets(acStack_1000,0x1000,__stream);
      if (pcVar11 == (char *)0x0) {
LAB_0011fb20:
        if (iVar12 == 0) {
          *param_4 = 0;
          *param_5 = 0;
          if (bVar1) {
            if (*param_2 != 0) {
              (*(code *)PTR_free_00161b20)();
            }
            *param_2 = (long)__s1;
            *param_4 = 1;
          }
          if (bVar4) {
            if (*param_3 != 0) {
              (*(code *)PTR_free_00161b20)();
            }
            *param_3 = (long)__s1_00;
            *param_5 = 1;
          }
        }
        else {
          if (bVar1) {
LAB_0011fd7c:
            (*(code *)PTR_free_00161b20)(__s1);
          }
LAB_0011fb28:
          if (bVar4) {
            (*(code *)PTR_free_00161b20)(__s1_00);
          }
        }
LAB_0011fd68:
        fclose(__stream);
        return iVar12;
      }
      pcVar11 = strtok_r(acStack_1000," \t\n",&pStack_1030.pw_name);
    } while ((pcVar11 == (char *)0x0) || (*pcVar11 == '#'));
    do {
      if ((__s1 != (char *)0x0) &&
         (((*__s1 != '\0' && (__s1_00 != (char *)0x0)) && (*__s1_00 != '\0')))) goto LAB_0011fb20;
      if (iVar7 == 1) {
        iVar8 = FUN_00121f5c(param_1,pcVar11);
        if (iVar8 != 0) {
          iVar12 = 0;
        }
        iVar7 = 2;
        if (iVar8 == 0) {
          iVar7 = 0;
        }
      }
      else if (iVar7 == 2) {
        if (bVar2) {
          if (bVar6) {
            iVar9 = FUN_00121f5c(__s1,pcVar11);
          }
          else if ((__s1 == (char *)0x0) || (iVar8 = strcmp(__s1,pcVar11), iVar8 != 0)) {
            if (bVar1) {
              (*(code *)PTR_free_00161b20)(__s1);
            }
            __s1 = (char *)(*(code *)PTR_strdup_00161b30)(pcVar11);
            if (__s1 != (char *)0x0) {
              bVar2 = false;
              bVar1 = true;
              goto LAB_0011faf4;
            }
            iVar12 = -1;
            goto LAB_0011fb28;
          }
          bVar2 = false;
        }
        else if (bVar3) {
          bVar5 = (bool)(bVar6 ^ 1);
          if (iVar9 != 0) {
            bVar5 = true;
          }
          if (bVar5) {
            if ((__s1_00 == (char *)0x0) || (iVar8 = strcmp(__s1_00,pcVar11), iVar8 != 0)) {
              if (bVar4) {
                (*(code *)PTR_free_00161b20)(__s1_00);
              }
              __s1_00 = (char *)(*(code *)PTR_strdup_00161b30)(pcVar11);
              if (__s1_00 == (char *)0x0) {
                if (!bVar1) {
                  iVar12 = -1;
                  goto LAB_0011fd68;
                }
                bVar4 = false;
                iVar12 = -1;
                goto LAB_0011fd7c;
              }
              bVar3 = false;
              bVar4 = bVar5;
            }
            else {
              bVar3 = false;
            }
          }
          else {
            bVar3 = false;
            iVar9 = 0;
          }
        }
        else {
          iVar8 = FUN_00121f5c("login",pcVar11);
          if (iVar8 == 0) {
            iVar8 = FUN_00121f5c("password",pcVar11);
            if (iVar8 == 0) {
              iVar8 = FUN_00121f5c("machine",pcVar11);
              if (iVar8 != 0) {
                iVar9 = 0;
                bVar2 = bVar3;
                goto LAB_0011fc88;
              }
            }
            else {
              bVar3 = true;
            }
          }
          else {
            bVar2 = true;
          }
        }
      }
      else {
        iVar7 = FUN_00121f5c("machine",pcVar11);
        if (iVar7 == 0) {
          iVar8 = FUN_00121f5c("default",pcVar11);
          if (iVar8 != 0) {
            iVar12 = 0;
          }
          iVar7 = 0;
          if (iVar8 != 0) {
            iVar7 = 2;
          }
        }
        else {
LAB_0011fc88:
          iVar7 = 1;
        }
      }
LAB_0011faf4:
      pcVar11 = strtok_r((char *)0x0," \t\n",&pStack_1030.pw_name);
    } while (pcVar11 != (char *)0x0);
  } while( true );
}

