// 功能：功能未能确认；可见对 cnfexprPrint、dbgprintf 的调用。
// rea decompile_all
// name: cnfexprPrint
// address: 0x4567ec
// body: available
// range: 0x4567ec-0x456c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x456870 to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x456974 to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x456be0 to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x456bfc to 0x456464 FUN_00456464 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cnfexprPrint(uint *param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  
LAB_0045681c:
  uVar1 = *param_1;
  if (uVar1 == 0x11e) {
    cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
    FUN_00450304(param_2);
    pcVar2 = "OR\n";
    goto LAB_00456a90;
  }
  if (0x11e < uVar1) {
    if (uVar1 == 0x127) {
      cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
      FUN_00450304(param_2);
      pcVar2 = ">=\n";
    }
    else if (uVar1 < 0x128) {
      if (uVar1 == 0x124) {
        cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
        FUN_00450304(param_2);
        pcVar2 = "==\n";
        goto LAB_00456a90;
      }
      if (uVar1 < 0x125) {
        if (uVar1 == 0x11f) {
          cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
          FUN_00450304(param_2);
          pcVar2 = "AND\n";
          goto LAB_00456a90;
        }
        if (uVar1 != 0x120) goto LAB_00456854;
        FUN_00450304(param_2);
        dbgprintf(&DAT_00470be0);
        param_1 = *(uint **)(param_1 + 4);
        goto LAB_004569bc;
      }
      if (uVar1 != 0x125) {
        if (uVar1 == 0x126) {
          cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
          FUN_00450304(param_2);
          pcVar2 = "<=\n";
          goto LAB_00456a90;
        }
        goto LAB_00456854;
      }
      cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
      FUN_00450304(param_2);
      pcVar2 = "!=\n";
    }
    else if (uVar1 == 0x12a) {
      cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
      FUN_00450304(param_2);
      pcVar2 = "CONTAINS\n";
    }
    else if (uVar1 < 299) {
      if (uVar1 != 0x128) {
        if (uVar1 == 0x129) {
          cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
          FUN_00450304(param_2);
          pcVar2 = ">\n";
          goto LAB_00456a90;
        }
        goto LAB_00456854;
      }
      cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
      FUN_00450304(param_2);
      pcVar2 = "<\n";
    }
    else if (uVar1 == 300) {
      cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
      FUN_00450304(param_2);
      pcVar2 = "STARTSWITH\n";
    }
    else if (uVar1 < 300) {
      cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
      FUN_00450304(param_2);
      pcVar2 = "CONTAINS_I\n";
    }
    else {
      if (uVar1 != 0x12d) goto LAB_00456854;
      cnfexprPrint(*(undefined8 *)(param_1 + 2),param_2 + 1);
      FUN_00450304(param_2);
      pcVar2 = "STARTSWITH_I\n";
    }
LAB_00456a90:
    dbgprintf(pcVar2);
    goto LAB_00456a94;
  }
  if (uVar1 != 0x2f) {
    if (uVar1 < 0x30) {
      if (uVar1 < 0x2c) {
        if ((uVar1 < 0x2a) && (1 < uVar1 - 0x25)) goto LAB_00456854;
      }
      else if (uVar1 != 0x2d) goto LAB_00456854;
    }
    else if (uVar1 != 0x4d) {
      if (uVar1 < 0x4e) {
        if (uVar1 == 0x41) {
          FUN_00456464(param_1,param_2);
          return;
        }
        if (uVar1 == 0x46) {
          FUN_00450304(param_2);
          cstrPrint("function \'",*(undefined8 *)(param_1 + 2));
          dbgprintf("\' (id:%d, params:%hu)\n",param_1[5],(short)param_1[4]);
          if (param_1[5] == 10) {
            FUN_0045034c(*(undefined8 *)(param_1 + 6),param_2 + 1);
          }
          lVar5 = 0;
          while (iVar4 = (int)lVar5, lVar5 = lVar5 + 1, iVar4 < (int)(uint)(ushort)param_1[4]) {
            cnfexprPrint(*(undefined8 *)(param_1 + lVar5 * 2 + 8),param_2 + 1);
          }
          return;
        }
        goto LAB_00456854;
      }
      if (uVar1 == 0x53) {
        FUN_00450304(param_2);
        cstrPrint("string \'",*(undefined8 *)(param_1 + 2));
        dbgprintf("\'\n");
        return;
      }
      if (uVar1 == 0x56) {
        FUN_00450304(param_2);
        pcVar2 = "var \'%s\'\n";
        uVar3 = *(undefined8 *)(param_1 + 2);
      }
      else {
        if (uVar1 != 0x4e) {
LAB_00456854:
          dbgprintf("error: unknown nodetype %u[\'%c\']\n",uVar1,uVar1 & 0xff);
          return;
        }
        FUN_00450304(param_2);
        uVar3 = *(undefined8 *)(param_1 + 2);
        pcVar2 = "%lld\n";
      }
      dbgprintf(pcVar2,uVar3);
      return;
    }
  }
  if (*(long *)(param_1 + 2) != 0) {
    cnfexprPrint(*(long *)(param_1 + 2),param_2 + 1);
  }
  FUN_00450304(param_2);
  dbgprintf("%c\n",(char)*param_1);
LAB_00456a94:
  param_1 = *(uint **)(param_1 + 4);
LAB_004569bc:
  param_2 = param_2 + 1;
  goto LAB_0045681c;
}

