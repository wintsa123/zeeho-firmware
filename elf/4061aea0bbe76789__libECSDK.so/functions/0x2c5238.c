// 功能：功能未能确认；可见对 fwrite、strcmp 的调用。
// rea decompile_all
// name: install_app
// address: 0x2c5238
// body: available
// range: 0x2c5238-0x2c55a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* install_app(transport_type, char*, int, char**) */

int install_app(undefined4 param_1,undefined8 param_2,int param_3,long param_4)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  char *__s;
  char *__format;
  char *pcVar7;
  int iVar8;
  int local_2004;
  char acStack_2000 [4096];
  char acStack_1000 [4096];
  
  if (param_3 < 2) {
LAB_002c5358:
    fwrite("can\'t find filename in arguments\n",1,0x21,_stderr);
    return 1;
  }
  pcVar7 = *(char **)(param_4 + 8);
  if (*pcVar7 == '-') {
    iVar8 = 1;
    __format = "/data/local/tmp/%s";
    local_2004 = 1;
    do {
      iVar3 = strcmp(pcVar7,"-i");
      if (iVar3 == 0) {
        iVar3 = iVar8 + 2;
      }
      else {
        iVar4 = strcmp(pcVar7,"-s");
        iVar3 = iVar8 + 1;
        if (iVar4 == 0) {
          __format = "/sdcard/tmp/%s";
        }
        else {
          iVar4 = strcmp(pcVar7,"--algo");
          if (((iVar4 == 0) || (iVar4 = strcmp(pcVar7,"--iv"), iVar4 == 0)) ||
             (iVar4 = strcmp(pcVar7,"--key"), iVar4 == 0)) {
            local_2004 = 0;
            iVar3 = iVar8 + 2;
          }
        }
      }
      iVar8 = iVar3;
      if (param_3 <= iVar8) goto LAB_002c5358;
      pcVar7 = *(char **)(param_4 + (long)iVar8 * 8);
    } while (*pcVar7 == '-');
    iVar3 = iVar8 + 2;
  }
  else {
    iVar8 = 1;
    __format = "/data/local/tmp/%s";
    iVar3 = 3;
    local_2004 = 1;
  }
  if (iVar3 < param_3) {
    iVar3 = 1;
    fwrite("too many files specified; only takes APK file and verifier file\n",1,0x40,_stderr);
  }
  else {
    lVar6 = (long)iVar8;
    pcVar7 = (char *)0x0;
    lVar1 = param_4 + lVar6 * 8;
    __s = *(char **)(param_4 + lVar6 * 8);
    if (iVar8 != param_3 + -1) {
      pcVar7 = *(char **)(lVar1 + 8);
    }
    iVar3 = FUN_002c44a0(__s);
    if ((iVar3 == 0) && (iVar3 = FUN_002c44a0(pcVar7), iVar3 == 0)) {
      pcVar5 = strrchr(__s,0x2f);
      pcVar2 = __s;
      if (pcVar5 != (char *)0x0) {
        pcVar2 = pcVar5 + 1;
      }
      snprintf(acStack_2000,0x1000,__format,pcVar2);
      if (pcVar7 == (char *)0x0) {
        iVar3 = do_sync_push(__s,acStack_2000,local_2004);
        if (iVar3 == 0) {
          *(char **)(param_4 + lVar6 * 8) = acStack_2000;
          FUN_002c79b8(param_1,param_2,param_3,param_4);
        }
      }
      else {
        pcVar5 = strrchr(pcVar7,0x2f);
        pcVar2 = pcVar7;
        if (pcVar5 != (char *)0x0) {
          pcVar2 = pcVar5 + 1;
        }
        snprintf(acStack_1000,0x1000,__format,pcVar2);
        iVar3 = strcmp(acStack_2000,acStack_1000);
        if (iVar3 == 0) {
          fwrite("APK and verification file can\'t have the same name\n",1,0x33,_stderr);
          return 1;
        }
        iVar3 = do_sync_push(__s,acStack_2000,local_2004);
        if (iVar3 == 0) {
          *(char **)(param_4 + lVar6 * 8) = acStack_2000;
          iVar3 = do_sync_push(pcVar7,acStack_1000,0);
          if (iVar3 == 0) {
            *(char **)(lVar1 + 8) = acStack_1000;
            FUN_002c79b8(param_1,param_2,param_3,param_4);
          }
        }
        FUN_002c7b20(param_1,param_2,acStack_1000);
      }
      FUN_002c7b20(param_1,param_2,acStack_2000);
    }
    else {
      iVar3 = 1;
    }
  }
  return iVar3;
}

