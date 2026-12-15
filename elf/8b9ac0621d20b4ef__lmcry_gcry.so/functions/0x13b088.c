// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: rulesetProcessCnf
// address: 0x13b088
// body: available
// range: 0x13b088-0x13b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong rulesetProcessCnf(long param_1)

{
  int iVar1;
  long lVar2;
  void *__ptr;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long local_8;
  
  lVar2 = nvlstGetParams(*(undefined8 *)(param_1 + 8),&DAT_0016cb58,0);
  if (lVar2 == 0) {
    uVar5 = 0xfffff802;
    __ptr = (void *)0x0;
  }
  else {
    if (Debug != 0) {
      dbgprintf("ruleset param blk after rulesetProcessCnf:\n");
    }
    cnfparamsPrint(&DAT_0016cb58,lVar2);
    iVar1 = cnfparamGetIdx(&DAT_0016cb58,"name");
    __ptr = (void *)es_str2cstr(*(undefined8 *)(lVar2 + (long)iVar1 * 0x18),0);
    uVar3 = rulesetGetRuleset(loadConf,&local_8,__ptr);
    uVar5 = uVar3 & 0xffffffff;
    if ((int)uVar3 == 0) {
      uVar5 = 0xfffff6fe;
      (*DAT_0016cb48)(uVar3,0xfffff6fe,"error: ruleset \'%s\' specified more than once",__ptr);
      cnfstmtDestructLst(*(undefined8 *)(param_1 + 0x18));
    }
    else if ((int)uVar3 == -0xbbb) {
      uVar3 = rulesetConstruct(&local_8);
      uVar5 = uVar3 & 0xffffffff;
      if ((int)uVar3 == 0) {
        uVar3 = FUN_0013a5b8(local_8,__ptr);
        uVar5 = uVar3 & 0xffffffff;
        if ((int)uVar3 == 0) {
          uVar3 = FUN_0013a5f8(loadConf,local_8);
          uVar5 = uVar3 & 0xffffffff;
          if ((int)uVar3 == 0) {
            FUN_00139ec8(local_8,*(undefined8 *)(param_1 + 0x18));
            iVar1 = cnfparamGetIdx(&DAT_0016cb58,"parser");
            if (iVar1 != -1) {
              if (*(char *)(lVar2 + (long)iVar1 * 0x18 + 0x10) != '\0') {
                lVar8 = *(long *)(lVar2 + (long)iVar1 * 0x18);
                for (lVar7 = 0; (int)lVar7 < *(int *)(lVar8 + 4); lVar7 = lVar7 + 1) {
                  uVar4 = es_str2cstr(*(undefined8 *)(*(long *)(lVar8 + 8) + lVar7 * 8),0);
                  FUN_0013a020(local_8,uVar4);
                }
              }
            }
            iVar1 = queueCnfParamsSet(*(undefined8 *)(param_1 + 8));
            if (iVar1 != 0) {
              pcVar6 = *(char **)(local_8 + 0x10);
              if (pcVar6 == (char *)0x0) {
                pcVar6 = "[ruleset]";
              }
              if (Debug != 0) {
                dbgprintf("adding a ruleset-specific \"main\" queue for ruleset \'%s\'\n",pcVar6);
              }
              uVar5 = createMainQueue(local_8 + 0x18,pcVar6,*(undefined8 *)(param_1 + 8));
              uVar5 = uVar5 & 0xffffffff;
            }
            goto LAB_0013b164;
          }
        }
        rulesetDestruct(&local_8);
      }
    }
  }
LAB_0013b164:
  free(__ptr);
  cnfparamvalsDestruct(lVar2,&DAT_0016cb58);
  return uVar5;
}

