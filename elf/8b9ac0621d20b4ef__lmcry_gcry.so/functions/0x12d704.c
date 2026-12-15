// 功能：功能未能确认；可见对 modGetName、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0012d704
// address: 0x12d704
// body: available
// range: 0x12d704-0x12d9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012d704(void)

{
  undefined8 uVar1;
  char *pcVar2;
  long lVar3;
  code *pcVar4;
  undefined1 *puVar5;
  
  lVar3 = DAT_0016e540;
  do {
    if (lVar3 == 0) {
      return;
    }
    uVar1 = modGetName(lVar3);
    dbgprintf("Loaded Module: Name=\'%s\', IFVersion=%d, ",uVar1,*(undefined4 *)(lVar3 + 0x10));
    dbgprintf("type=");
    switch(*(undefined4 *)(lVar3 + 0x14)) {
    case 0:
      pcVar2 = "input";
      break;
    case 1:
      pcVar2 = "output";
      break;
    case 2:
      pcVar2 = "library";
      break;
    case 3:
      pcVar2 = "parser";
      break;
    case 4:
      pcVar2 = "strgen";
      break;
    case 5:
      if (Debug != 0) {
        pcVar2 = "PROGRAM ERROR: eMOD_ANY set as module type\n";
        break;
      }
    default:
      goto switchD_0012d780_default;
    }
    dbgprintf(pcVar2);
switchD_0012d780_default:
    dbgprintf(" module.\n");
    dbgprintf("Entry points:\n");
    dbgprintf("\tqueryEtryPt:        0x%lx\n",*(undefined8 *)(lVar3 + 0x40));
    dbgprintf("\tdbgPrintInstInfo:   0x%lx\n",*(undefined8 *)(lVar3 + 0x58));
    dbgprintf("\tfreeInstance:       0x%lx\n",*(undefined8 *)(lVar3 + 0x50));
    dbgprintf("\tbeginCnfLoad:       0x%lx\n",*(undefined8 *)(lVar3 + 0x88));
    dbgprintf("\tSetModCnf:          0x%lx\n",*(undefined8 *)(lVar3 + 0x90));
    dbgprintf("\tcheckCnf:           0x%lx\n",*(undefined8 *)(lVar3 + 0xa0));
    dbgprintf("\tactivateCnfPrePrivDrop: 0x%lx\n",*(undefined8 *)(lVar3 + 0xa8));
    dbgprintf("\tactivateCnf:        0x%lx\n",*(undefined8 *)(lVar3 + 0xb0));
    dbgprintf("\tfreeCnf:            0x%lx\n",*(undefined8 *)(lVar3 + 0xb8));
    switch(*(undefined4 *)(lVar3 + 0x14)) {
    case 0:
      dbgprintf("Input Module Entry Points\n");
      dbgprintf("\trunInput:           0x%lx\n",*(undefined8 *)(lVar3 + 200));
      dbgprintf("\twillRun:            0x%lx\n",*(undefined8 *)(lVar3 + 0xc0));
      pcVar2 = "\tafterRun:           0x%lx\n";
      puVar5 = *(undefined1 **)(lVar3 + 0xd0);
      break;
    case 1:
      dbgprintf("Output Module Entry Points:\n");
      dbgprintf("\tdoAction:           %p\n",*(undefined8 *)(lVar3 + 0xd0));
      dbgprintf("\tparseSelectorAct:   %p\n",*(undefined8 *)(lVar3 + 0xe0));
      pcVar4 = *(code **)(lVar3 + 0xe8);
      if (pcVar4 == FUN_0012d56c) {
        pcVar4 = (code *)0x0;
      }
      dbgprintf("\tnewActInst:         %p\n",pcVar4);
      dbgprintf("\ttryResume:          %p\n",*(undefined8 *)(lVar3 + 0x60));
      dbgprintf("\tdoHUP:              %p\n",*(undefined8 *)(lVar3 + 0x78));
      puVar5 = *(undefined1 **)(lVar3 + 0xc0);
      if (puVar5 == &LAB_0012d55c) {
        puVar5 = (undefined1 *)0x0;
      }
      dbgprintf("\tBeginTransaction:   %p\n",puVar5);
      puVar5 = *(undefined1 **)(lVar3 + 0xd8);
      pcVar2 = "\tEndTransaction:     %p\n";
      if (puVar5 == &LAB_0012e5a4) {
        puVar5 = (undefined1 *)0x0;
      }
      break;
    default:
      goto switchD_0012d858_caseD_2;
    case 3:
      dbgprintf("Parser Module Entry Points\n");
      pcVar2 = "\tparse:              0x%lx\n";
      puVar5 = *(undefined1 **)(lVar3 + 0xd8);
      break;
    case 4:
      dbgprintf("Strgen Module Entry Points\n");
      pcVar2 = "\tstrgen:            0x%lx\n";
      puVar5 = *(undefined1 **)(lVar3 + 0xc0);
    }
    dbgprintf(pcVar2,puVar5);
switchD_0012d858_caseD_2:
    dbgprintf("\n");
    lVar3 = FUN_0012d5d4(lVar3);
  } while( true );
}

