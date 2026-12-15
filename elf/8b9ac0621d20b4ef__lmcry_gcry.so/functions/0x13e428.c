// 功能：功能未能确认；可见对 llFind、llGetNextElt 的调用。
// rea decompile_all
// name: processCfSysLineCommand
// address: 0x13e428
// body: available
// range: 0x13e428-0x13e61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int processCfSysLineCommand(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  long local_20;
  long local_18 [3];
  
  iVar3 = llFind(llCmdList,param_1,&local_20);
  if (iVar3 == -0xbbb) {
    (*DAT_0016d228)(0,0xfffff445,
                    "invalid or yet-unknown config file command \'%s\' - have you forgotten to load a module?"
                    ,param_1);
  }
  else if (iVar3 == 0) {
    iVar3 = 0;
    bVar1 = false;
    local_18[1] = 0;
    lVar6 = 0;
switchD_0013e560_caseD_7:
    uVar4 = llGetNextElt(local_20 + 8,local_18 + 1,local_18);
    iVar2 = (int)uVar4;
    if (iVar2 != 0) {
      if (bVar1) {
        *param_2 = lVar6;
        iVar3 = 0;
      }
      if (iVar2 != -0x7de) {
        iVar3 = iVar2;
      }
      return iVar3;
    }
    local_18[2] = *param_2;
    if ((*(int **)(local_18[0] + 0x18) != (int *)0x0) && (**(int **)(local_18[0] + 0x18) == 0)) {
      (*DAT_0016d228)(uVar4,0xfffff752,
                      "command \'%s\' is currently not permitted - did you already set it via a RainerScript command (v6+ config)?"
                      ,param_1);
      return -0x8ae;
    }
    iVar3 = -7;
    switch(*(undefined4 *)(local_18[0] + 4)) {
    case 1:
      pcVar5 = FUN_0013d734;
      break;
    case 2:
      pcVar5 = FUN_0013de08;
      break;
    case 3:
      pcVar5 = FUN_0013dc8c;
      break;
    case 4:
      pcVar5 = FUN_0013db98;
      break;
    case 5:
      pcVar5 = FUN_0013d818;
      break;
    case 6:
      pcVar5 = FUN_0013daf4;
      break;
    default:
      goto switchD_0013e560_caseD_7;
    case 9:
      pcVar5 = FUN_0013d8e4;
      break;
    case 10:
      pcVar5 = FUN_0013df0c;
      break;
    case 0xb:
      pcVar5 = FUN_0013e284;
      break;
    case 0xc:
      pcVar5 = FUN_0013e278;
      break;
    case 0xd:
      pcVar5 = FUN_0013e01c;
      break;
    case 0x11:
      pcVar5 = FUN_0013d740;
    }
    iVar3 = (*pcVar5)(local_18 + 2,*(undefined8 *)(local_18[0] + 8),
                      *(undefined8 *)(local_18[0] + 0x10));
    if (iVar3 == 0) {
      bVar1 = true;
      lVar6 = local_18[2];
    }
    goto switchD_0013e560_caseD_7;
  }
  return iVar3;
}

