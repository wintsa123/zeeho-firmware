// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00116640
// address: 0x116640
// body: available
// range: 0x116640-0x116a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00116640(long param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  void *pvVar7;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  void *__ptr_02;
  long lVar8;
  long lVar9;
  undefined4 local_c;
  char *local_8;
  
  puVar1 = &DAT_001693f8;
  if (param_3 != 0) {
    puVar1 = &DAT_00169408;
  }
  local_c = 0;
  local_8 = (char *)0x0;
  lVar4 = nvlstGetParams(param_2,puVar1,0);
  if (Debug != 0) {
    dbgprintf("param blk in lmcry_gcry:\n");
    cnfparamsPrint(puVar1,lVar4);
  }
  iVar3 = 0;
  __ptr = (void *)0x0;
  __ptr_01 = (void *)0x0;
  __ptr_00 = (void *)0x0;
  __ptr_02 = (void *)0x0;
  for (lVar9 = 0; (int)lVar9 < (int)(uint)*(ushort *)(puVar1 + 2); lVar9 = lVar9 + 1) {
    lVar8 = lVar9 * 0x18;
    if (*(char *)(lVar4 + lVar8 + 0x10) != '\0') {
      pcVar6 = *(char **)(*(long *)(puVar1 + 8) + lVar9 * 0x10);
      iVar2 = strcmp(pcVar6,"cry.key");
      if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,"queue.cry.key"), iVar2 == 0)) {
        local_8 = (char *)es_str2cstr(*(undefined8 *)(lVar4 + lVar8),0);
      }
      else {
        iVar2 = strcmp(pcVar6,"cry.keyfile");
        if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,"queue.cry.keyfile"), iVar2 == 0)) {
          __ptr_02 = (void *)es_str2cstr(*(undefined8 *)(lVar4 + lVar8),0);
        }
        else {
          iVar2 = strcmp(pcVar6,"cry.keyprogram");
          if ((iVar2 != 0) && (iVar2 = strcmp(pcVar6,"queue.cry.keyprogram"), iVar2 != 0)) {
            iVar2 = strcmp(pcVar6,"cry.mode");
            if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,"queue.cry.mode"), iVar2 == 0)) {
              __ptr = (void *)es_str2cstr(*(undefined8 *)(lVar4 + lVar8),0);
            }
            else {
              iVar2 = strcmp(pcVar6,"cry.algo");
              if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,"queue.cry.algo"), iVar2 == 0)) {
                __ptr_01 = (void *)es_str2cstr(*(undefined8 *)(lVar4 + lVar8),0);
              }
              else if (Debug != 0) {
                dbgprintf("lmcry_gcry: program error, non-handled param \'%s\'\n",pcVar6);
              }
            }
            goto LAB_001167e4;
          }
          __ptr_00 = (void *)es_str2cstr(*(undefined8 *)(lVar4 + lVar8),0);
        }
      }
      iVar3 = iVar3 + 1;
    }
LAB_001167e4:
  }
  if ((__ptr_01 == (void *)0x0) ||
     (iVar2 = rsgcrySetAlgo(*(undefined8 *)(param_1 + 0x10),__ptr_01), iVar2 == 0)) {
    if ((__ptr == (void *)0x0) ||
       (iVar2 = rsgcrySetMode(*(undefined8 *)(param_1 + 0x10),__ptr), iVar2 == 0)) {
      if (iVar3 == 1) {
        if (local_8 != (char *)0x0) {
          (*DAT_00169208)(0,0xfffff448,
                          "Note: specifying an actual key directly from the config file is highly insecure - DO NOT USE FOR PRODUCTION"
                         );
          sVar5 = strlen(local_8);
          local_c = (undefined4)sVar5;
        }
        if ((__ptr_02 == (void *)0x0) ||
           (iVar3 = gcryGetKeyFromFile(__ptr_02,&local_8,&local_c), iVar3 == 0)) {
          if ((__ptr_00 == (void *)0x0) ||
             (iVar3 = gcryGetKeyFromProg(__ptr_00,&local_8,&local_c), iVar3 == 0)) {
            iVar3 = rsgcrySetKey(*(undefined8 *)(param_1 + 0x10),local_8,(undefined2)local_c);
            if (iVar3 < 1) {
              iVar2 = 0;
              cnfparamvalsDestruct(lVar4,puVar1);
              goto LAB_00116734;
            }
            (*DAT_00169208)(0,0xfffff820,"Key length %d expected, but key of length %d given",iVar3,
                            local_c);
            goto LAB_00116958;
          }
          pcVar6 = "error %d obtaining key from program %s\n";
          pvVar7 = __ptr_00;
        }
        else {
          pcVar6 = "error %d reading keyfile %s\n";
          pvVar7 = __ptr_02;
        }
        (*DAT_00169208)(0,0xfffff448,pcVar6,iVar3,pvVar7);
      }
      else {
        (*DAT_00169208)(0,0xfffff820,
                        "excactly one of the following parameters can be specified: cry.key, cry.keyfile, cry.keyprogram\n"
                       );
      }
LAB_00116958:
      iVar2 = -0x7e0;
      goto LAB_00116734;
    }
    pcVar6 = "cry.mode \'%s\' is not know/supported";
    pvVar7 = __ptr;
  }
  else {
    pcVar6 = "cry.algo \'%s\' is not know/supported";
    pvVar7 = __ptr_01;
  }
  (*DAT_00169208)(0,iVar2,pcVar6,pvVar7);
LAB_00116734:
  if (local_8 != (char *)0x0) {
    free(local_8);
  }
  if (__ptr_02 != (void *)0x0) {
    free(__ptr_02);
  }
  if (__ptr_01 != (void *)0x0) {
    free(__ptr_01);
  }
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return iVar2;
}

