// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: tplPrintList
// address: 0x1474d4
// body: available
// range: 0x1474d4-0x14784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tplPrintList(long param_1)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  
  plVar7 = *(long **)(param_1 + 0xc0);
  do {
    if (plVar7 == (long *)0x0) {
      return;
    }
    puVar4 = (undefined *)plVar7[1];
    if (puVar4 == (undefined *)0x0) {
      puVar4 = &DAT_00153ff3;
    }
    dbgprintf("Template: Name=\'%s\' ",puVar4);
    cVar2 = *(char *)(plVar7 + 0xb);
    if (cVar2 == '\x01') {
      pcVar3 = "[SQL-Format (MySQL)] ";
LAB_00147548:
      dbgprintf(pcVar3);
    }
    else {
      if (cVar2 == '\x03') {
        pcVar3 = "[JSON-Escaped Format] ";
        goto LAB_00147548;
      }
      if (cVar2 == '\x02') {
        pcVar3 = "[SQL-Format (standard SQL)] ";
        goto LAB_00147548;
      }
    }
    if (*(char *)((long)plVar7 + 0x59) != '\0') {
      dbgprintf("[Case Sensitive Vars] ");
    }
    dbgprintf("\n");
    for (plVar6 = (long *)plVar7[9]; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
      dbgprintf("\tEntry(%lx): type %d, ",plVar6,*(undefined4 *)(plVar6 + 1));
      iVar1 = *(int *)(plVar6 + 1);
      if (iVar1 == 1) {
        dbgprintf("(CONSTANT), value: \'%s\'",plVar6[4]);
        goto LAB_001475d8;
      }
      if (iVar1 == 0) {
        dbgprintf("(UNDEFINED)");
        goto LAB_001475d8;
      }
      if (iVar1 != 2) goto LAB_001475d8;
      dbgprintf("(FIELD), value: \'%d\' ",*(undefined1 *)(plVar6 + 4));
      if (*(char *)(plVar6 + 4) == -0x38) {
        uVar5 = plVar6[5];
        pcVar3 = "[EE-Property: \'%s\'] ";
LAB_00147640:
        dbgprintf(pcVar3,uVar5);
      }
      else if (*(char *)(plVar6 + 4) == -0x36) {
        pcVar3 = "[Local Var: \'%s\'] ";
        uVar5 = plVar6[5];
        goto LAB_00147640;
      }
      switch(*(undefined4 *)(plVar6 + 0x14)) {
      case 0:
        goto switchD_00147664_caseD_0;
      case 1:
        pcVar3 = "[Format as MySQL-Date] ";
        break;
      case 2:
        pcVar3 = "[Format as RFC3164-Date] ";
        break;
      case 3:
        pcVar3 = "[Format as RFC3339-Date] ";
        break;
      case 4:
        pcVar3 = "[Format as PgSQL-Date] ";
        break;
      case 5:
        pcVar3 = "[fractional seconds, only] ";
        break;
      case 6:
        pcVar3 = "[Format as buggy RFC3164-Date] ";
        break;
      case 7:
        pcVar3 = "[Format as Unix timestamp] ";
        break;
      default:
        dbgprintf("[UNKNOWN eDateFormat %d] ");
        goto switchD_00147664_caseD_0;
      }
      dbgprintf(pcVar3);
switchD_00147664_caseD_0:
      if (*(int *)((long)plVar6 + 0xa4) == 1) {
        pcVar3 = "[Converted to Upper Case] ";
LAB_001476a8:
        dbgprintf(pcVar3);
      }
      else if (*(int *)((long)plVar6 + 0xa4) == 2) {
        pcVar3 = "[Converted to Lower Case] ";
        goto LAB_001476a8;
      }
      if ((*(byte *)(plVar6 + 0x15) >> 2 & 1) != 0) {
        dbgprintf("[escape control-characters] ");
      }
      if ((*(byte *)(plVar6 + 0x15) & 1) != 0) {
        dbgprintf("[drop control-characters] ");
      }
      if ((*(byte *)(plVar6 + 0x15) >> 1 & 1) != 0) {
        dbgprintf("[replace control-characters with space] ");
      }
      if ((*(byte *)(plVar6 + 0x15) >> 5 & 1) != 0) {
        dbgprintf("[slashes are dropped] ");
      }
      if ((*(byte *)(plVar6 + 0x15) >> 6 & 1) != 0) {
        dbgprintf("[slashes are replaced by \'_\'] ");
      }
      if (*(char *)(plVar6 + 0x15) < '\0') {
        dbgprintf("[SP iff no first SP] ");
      }
      if ((*(byte *)((long)plVar6 + 0xa9) & 1) != 0) {
        dbgprintf("[format as CSV (RFC4180)]");
      }
      if ((*(byte *)((long)plVar6 + 0xa9) >> 1 & 1) != 0) {
        dbgprintf("[format as JSON] ");
      }
      if ((*(byte *)((long)plVar6 + 0xa9) >> 2 & 1) != 0) {
        dbgprintf("[format as JSON field] ");
      }
      if ((*(byte *)((long)plVar6 + 0xa9) >> 3 & 1) != 0) {
        dbgprintf("[format as JSON without re-escaping] ");
      }
      if ((*(byte *)((long)plVar6 + 0xa9) >> 4 & 1) != 0) {
        dbgprintf("[format as JSON field without re-escaping] ");
      }
      if ((*(byte *)((long)plVar6 + 0xa9) >> 5 & 1) != 0) {
        dbgprintf("[mandatory field] ");
      }
      if ((*(byte *)(plVar6 + 0x15) >> 4 & 1) != 0) {
        dbgprintf("[drop last LF in msg] ");
      }
      if (*(int *)(plVar6 + 0x13) == 1) {
        dbgprintf("[substring, field #%d only (delemiter %d)] ",*(undefined4 *)(plVar6 + 8),
                  *(undefined1 *)((long)plVar6 + 0x9c));
      }
      if (plVar6[7] != 0) {
        dbgprintf("[substring, from character %d to %d] ",*(undefined4 *)(plVar6 + 7),
                  *(undefined4 *)((long)plVar6 + 0x3c));
      }
LAB_001475d8:
      if (*(char *)((long)plVar6 + 0x1c) != '\0') {
        dbgprintf("[COMPLEX]");
      }
      dbgprintf("\n");
    }
    plVar7 = (long *)*plVar7;
  } while( true );
}

