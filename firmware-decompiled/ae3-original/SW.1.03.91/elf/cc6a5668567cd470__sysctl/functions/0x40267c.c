// 功能：功能未能确认；可见对 error、strlen 的调用。
// rea decompile_all
// name: FUN_0040267c
// address: 0x40267c
// body: available
// range: 0x40267c-0x402a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78c8dfa4be44652a7a161f324424053e34a5c926d7ff829be356d7fde9fce696
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040267c(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  size_t sVar4;
  char *__dest;
  char *param2;
  int *piVar5;
  FILE *__stream;
  __ssize_t _Var6;
  char *pcVar7;
  char *pcVar8;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    error(0,0,"\"%s\" is an unknown key",param_1);
    return 0xffffffff;
  }
  uVar3 = FUN_004021b4();
  FUN_00402078(uVar3,0x2f,0x2e);
  sVar4 = strlen(param_1);
  __dest = (char *)FUN_004021ec(sVar4 + 0xc);
  strcpy(__dest,"/proc/sys/");
  strcat(__dest,param_1);
  FUN_00402078(__dest + 10,0x2e,0x2f);
  param2 = (char *)FUN_004021b4(param_1);
  FUN_00402078(param2,0x2f,0x2e);
  iVar1 = FUN_004032d8(__dest,auStack_80);
  if (iVar1 < 0) {
    if (DAT_00414200 == '\0') {
      piVar5 = __errno_location();
      iVar1 = *piVar5;
      pcVar8 = "cannot stat %s";
      pcVar7 = __dest;
      goto LAB_00402848;
    }
  }
  else if ((local_70 >> 8 & 1) != 0) {
    if ((local_70 & 0xf000) == 0x4000) {
      sVar4 = strlen(__dest);
      __dest[sVar4] = '/';
      __dest[sVar4 + 1] = '\0';
LAB_004027c8:
      uVar2 = FUN_00402524(__dest);
      goto LAB_0040276c;
    }
    if ((DAT_00414208 == 0) || (iVar1 = FUN_00402018(param2), iVar1 != 0)) {
      if (DAT_00414202 == '\0') {
        __stream = (FILE *)FUN_0040306c(__dest,"r");
        piVar5 = __errno_location();
        if (__stream == (FILE *)0x0) {
          iVar1 = *piVar5;
          if (iVar1 != 5) {
            pcVar7 = param2;
            if (iVar1 == 0xd) {
              pcVar8 = "permission denied on key \'%s\'";
              iVar1 = 0;
            }
            else if (iVar1 == 2) {
              if (DAT_00414200 != '\0') goto LAB_00402768;
              pcVar8 = "\"%s\" is an unknown key";
              iVar1 = 0;
            }
            else {
              pcVar8 = "reading key \"%s\"";
            }
LAB_00402848:
            error(0,iVar1,pcVar8,pcVar7);
          }
          uVar2 = 0xffffffff;
          goto LAB_0040276c;
        }
        *piVar5 = 0;
        _Var6 = getline(&DAT_00414210,&DAT_004141b8,__stream);
        if (_Var6 < 1) {
          iVar1 = *piVar5;
          if (iVar1 != 5) {
            if (iVar1 < 6) {
              uVar2 = 0;
              if (iVar1 == 0) goto LAB_00402960;
LAB_004029ac:
              pcVar7 = "reading key \"%s\"";
            }
            else {
              if (iVar1 != 0xd) {
                if (iVar1 == 0x15) {
                  sVar4 = strlen(__dest);
                  __dest[sVar4] = '/';
                  __dest[sVar4 + 1] = '\0';
                  fclose(__stream);
                  goto LAB_004027c8;
                }
                goto LAB_004029ac;
              }
              pcVar7 = "permission denied on key \'%s\'";
            }
            error(0,0,pcVar7,param2);
          }
          uVar2 = 0xffffffff;
        }
        else {
          do {
            if (DAT_00414203 == '\0') {
              if ((DAT_00414204 == '\0') &&
                 (pcVar7 = strchr(DAT_00414210,10), pcVar7 != (char *)0x0)) {
                *pcVar7 = '\0';
              }
              fputs(DAT_00414210,stdout);
            }
            else {
              fprintf(stdout,"%s = ",param2);
              do {
                fputs(DAT_00414210,stdout);
                pcVar7 = DAT_00414210;
                sVar4 = strlen(DAT_00414210);
                if (pcVar7[sVar4 - 1] == '\n') break;
                _Var6 = getline(&DAT_00414210,&DAT_004141b8,__stream);
              } while (0 < _Var6);
              if (pcVar7[sVar4 - 1] != '\n') {
                putchar(10);
              }
            }
            _Var6 = getline(&DAT_00414210,&DAT_004141b8,__stream);
          } while (0 < _Var6);
          uVar2 = 0;
        }
LAB_00402960:
        fclose(__stream);
        goto LAB_0040276c;
      }
      fprintf(stdout,"%s\n",param2);
    }
  }
LAB_00402768:
  uVar2 = 0;
LAB_0040276c:
  free(__dest);
  free(param2);
  return uVar2;
}

