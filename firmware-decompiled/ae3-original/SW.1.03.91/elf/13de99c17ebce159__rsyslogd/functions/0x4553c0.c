// 功能：功能未能确认；可见对 parser_errmsg、cnfexprOptimize 的调用。
// rea decompile_all
// name: cnfstmtOptimize
// address: 0x4553c0
// body: available
// range: 0x4553c0-0x4556af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cnfstmtOptimize(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  void *__ptr;
  long lVar6;
  undefined8 *puVar7;
  long local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  do {
    switch(*param_1) {
    case 4000:
      if (*(long *)(param_1 + 2) == 0) {
        return;
      }
      parser_errmsg("STOP is followed by unreachable statements!\n");
      break;
    case 0xfa1:
switchD_00455414_caseD_fa1:
      FUN_004556b0(param_1);
      break;
    case 0xfa2:
      uVar4 = FUN_00453cb0(*(undefined8 *)(param_1 + 0x14));
      *(undefined8 *)(param_1 + 0x14) = uVar4;
      goto LAB_00455528;
    case 0xfa3:
      lVar6 = cnfexprOptimize(*(undefined8 *)(param_1 + 6));
      *(long *)(param_1 + 6) = lVar6;
      uVar4 = FUN_00453cb0(*(undefined8 *)(param_1 + 8));
      *(undefined8 *)(param_1 + 8) = uVar4;
      uVar4 = FUN_00453cb0(*(undefined8 *)(param_1 + 10));
      *(undefined8 *)(param_1 + 10) = uVar4;
      cnfstmtOptimize(*(undefined8 *)(param_1 + 8));
      cnfstmtOptimize(*(undefined8 *)(param_1 + 10));
      if ((**(int **)(param_1 + 6) == 0x46) && (*(int *)(lVar6 + 0x14) == 10)) {
        if (Debug != 0) {
          dbgprintf("optimizer: change IF to PRIFILT\n");
        }
        uVar4 = *(undefined8 *)(param_1 + 8);
        uVar1 = *(undefined8 *)(param_1 + 10);
        *param_1 = 0xfa1;
        puVar7 = *(undefined8 **)(lVar6 + 0x18);
        uVar2 = puVar7[1];
        *(undefined8 *)(param_1 + 6) = *puVar7;
        *(undefined8 *)(param_1 + 8) = uVar2;
        *(undefined8 *)(param_1 + 10) = puVar7[2];
        *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(puVar7 + 3);
        *(undefined8 *)(param_1 + 0xe) = uVar4;
        *(undefined8 *)(param_1 + 0x10) = uVar1;
        if (*(short *)(lVar6 + 0x10) == 0) {
          pcVar5 = strdup("[Optimizer Result]");
        }
        else {
          pcVar5 = (char *)es_str2cstr(*(undefined8 *)(*(long *)(lVar6 + 0x28) + 8),0);
        }
        *(char **)(param_1 + 4) = pcVar5;
        cnfexprDestruct(lVar6);
        goto switchD_00455414_caseD_fa1;
      }
      break;
    case 0xfa4:
      pcVar5 = (char *)modGetName(*(undefined8 *)(*(long *)(param_1 + 6) + 0x50));
      iVar3 = strcmp(pcVar5,"builtin:omdiscard");
      if (iVar3 == 0) {
        if (Debug != 0) {
          dbgprintf("optimizer: replacing omdiscard by STOP\n");
        }
        actionDestruct(*(undefined8 *)(param_1 + 6));
        *param_1 = 4000;
      }
      break;
    case 0xfa5:
      if (Debug != 0) {
        dbgprintf("optimizer error: we see a NOP, how come?\n");
      }
      break;
    case 0xfa6:
      uVar4 = cnfexprOptimize(*(undefined8 *)(param_1 + 8));
      *(undefined8 *)(param_1 + 8) = uVar4;
      break;
    case 0xfa7:
      break;
    case 0xfa8:
      __ptr = (void *)es_str2cstr(*(undefined8 *)(param_1 + 6),0);
      iVar3 = rulesetGetRuleset(loadConf,&local_8,__ptr);
      if (iVar3 == 0) {
        if (Debug != 0) {
          dbgprintf("CALL obtained ruleset ptr %p for ruleset %s [hasQueue:%d]\n",local_8,__ptr,
                    *(long *)(local_8 + 0x18) != 0);
        }
        if (*(long *)(local_8 + 0x18) == 0) {
          *(undefined8 *)(param_1 + 10) = 0;
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(local_8 + 0x20);
        }
        else {
          *(long *)(param_1 + 10) = local_8;
        }
      }
      else {
        parser_errmsg("ruleset \'%s\' cannot be found\n",__ptr);
        es_deleteStr(*(undefined8 *)(param_1 + 6));
        *param_1 = 0xfa5;
      }
      free(__ptr);
      break;
    case 0xfa9:
      lVar6 = *(long *)(param_1 + 6);
      uVar4 = cnfexprOptimize(*(undefined8 *)(lVar6 + 8));
      *(undefined8 *)(lVar6 + 8) = uVar4;
      uVar4 = FUN_00453cb0(*(undefined8 *)(param_1 + 8));
      *(undefined8 *)(param_1 + 8) = uVar4;
LAB_00455528:
      cnfstmtOptimize();
      break;
    case 0xfaa:
      lVar6 = lookupFindTable(*(undefined8 *)(param_1 + 8));
      *(long *)(param_1 + 6) = lVar6;
      if (lVar6 == 0) {
        parser_errmsg("lookup table \'%s\' not found\n",*(undefined8 *)(param_1 + 8));
      }
      break;
    default:
      if (Debug != 0) {
        dbgprintf("error: unknown stmt type %u during optimizer run\n");
      }
    }
    param_1 = *(undefined4 **)(param_1 + 2);
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}

