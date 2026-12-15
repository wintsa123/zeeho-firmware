// 功能：功能未能确认；可见对 dbgprintf、cnfobjPrint 的调用。
// rea decompile_all
// name: cnfDoObj
// address: 0x41496c
// body: available
// range: 0x41496c-0x414cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cnfDoObj(undefined4 *param_1)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char *pcVar7;
  void *__ptr;
  undefined8 local_10;
  undefined1 auStack_8 [8];
  
  dbgprintf("cnf:global:obj: ");
  cnfobjPrint(param_1);
  switch(*param_1) {
  case 1:
    rulesetProcessCnf(param_1);
    break;
  case 2:
    glblProcessCnf(param_1);
    break;
  case 3:
    lVar2 = nvlstGetParams(*(undefined8 *)(param_1 + 2),&DAT_00485bf0,0);
    if (lVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (Debug != 0) {
        dbgprintf("input param blk after inputProcessCnf:\n");
      }
      cnfparamsPrint(&DAT_00485bf0,lVar2);
      iVar1 = cnfparamGetIdx(&DAT_00485bf0,"type");
      pvVar3 = (void *)es_str2cstr(*(undefined8 *)(lVar2 + (long)iVar1 * 0x18),0);
      lVar4 = (*DAT_00485188)(loadConf,pvVar3,0);
      if (lVar4 == 0) {
        pcVar7 = "input module name \'%s\' is unknown";
        uVar5 = 0xfffff75f;
      }
      else {
        if (*(code **)(lVar4 + 0xd8) != (code *)0x0) {
          (**(code **)(lVar4 + 0xd8))(*(undefined8 *)(param_1 + 2));
          goto LAB_00414ac8;
        }
        pcVar7 = "input module \'%s\' does not support input() statement";
        uVar5 = 0xfffff750;
      }
      (*DAT_00485220)(0,uVar5,pcVar7,pvVar3);
    }
LAB_00414ac8:
    free(pvVar3);
    puVar6 = &DAT_00485bf0;
    goto LAB_00414ad4;
  case 4:
    modulesProcessCnf(param_1);
    break;
  case 5:
    iVar1 = tplProcessCnf(param_1);
    if (iVar1 != 0) {
      parser_errmsg("error processing template object");
    }
    break;
  case 6:
  case 7:
    goto switchD_004149c0_caseD_6;
  case 8:
    glblProcessMainQCnf(param_1);
    return;
  case 9:
    lookupTableDefProcessCnf(param_1);
    break;
  case 10:
    lVar2 = nvlstGetParams(*(undefined8 *)(param_1 + 2),&DAT_00485c00,0);
    if (lVar2 == 0) {
      pvVar3 = (void *)0x0;
LAB_00414be4:
      __ptr = (void *)0x0;
    }
    else {
      if (Debug != 0) {
        dbgprintf("input param blk after parserProcessCnf:\n");
      }
      cnfparamsPrint(&DAT_00485c00,lVar2);
      iVar1 = cnfparamGetIdx(&DAT_00485c00,"name");
      pvVar3 = (void *)es_str2cstr(*(undefined8 *)(lVar2 + (long)iVar1 * 0x18),0);
      iVar1 = (*DAT_004854d0)(auStack_8,pvVar3);
      if (iVar1 != -0x86f) {
        (*DAT_00485220)(0,0xfffff69e,"parser module name \'%s\' already exists",0);
        goto LAB_00414be4;
      }
      iVar1 = cnfparamGetIdx(&DAT_00485c00,"type");
      __ptr = (void *)es_str2cstr(*(undefined8 *)(lVar2 + (long)iVar1 * 0x18),0);
      lVar4 = (*DAT_00485188)(loadConf,__ptr,3);
      if (lVar4 == 0) {
        pcVar7 = "parser module name \'%s\' is unknown";
        uVar5 = 0xfffff75f;
LAB_00414c48:
        (*DAT_00485220)(0,uVar5,pcVar7,__ptr);
      }
      else {
        if (*(code **)(lVar4 + 0xc0) == (code *)0x0) {
          pcVar7 = "parser module \'%s\' does not support parser() statement";
          uVar5 = 0xfffff69d;
          goto LAB_00414c48;
        }
        iVar1 = (**(code **)(lVar4 + 0xc0))(*(undefined8 *)(param_1 + 2),&local_10);
        if (iVar1 == 0) {
          parserConstructViaModAndName(lVar4,pvVar3,local_10);
        }
      }
    }
    free(__ptr);
    free(pvVar3);
    puVar6 = &DAT_00485c00;
LAB_00414ad4:
    cnfparamvalsDestruct(lVar2,puVar6);
    break;
  case 0xb:
    glblProcessTimezone(param_1);
    break;
  case 0xc:
    dynstats_processCnf(param_1);
    break;
  default:
    dbgprintf("cnfDoObj program error: unexpected object type %u\n");
  }
  nvlstChkUnused(*(undefined8 *)(param_1 + 2));
switchD_004149c0_caseD_6:
  cnfobjDestruct(param_1);
  return;
}

