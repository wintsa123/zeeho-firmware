// 功能：功能未能确认；可见对 dbgprintf、cnfstmtPrint 的调用。
// rea decompile_all
// name: cnfstmtPrintOnly
// address: 0x456c2c
// body: available
// range: 0x456c2c-0x457037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x456c8c to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x456ce8 to 0x40dd80 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x456d24 to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x456e6c to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x456e90 to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x457024 to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cnfstmtPrintOnly(undefined4 *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  void *__ptr;
  undefined8 uVar4;
  char *pcVar5;
  
  switch(*param_1) {
  case 4000:
    FUN_00450304(param_2);
    pcVar5 = "STOP\n";
    break;
  case 0xfa1:
    FUN_00450304(param_2);
    dbgprintf("PRIFILT \'%s\'\n",*(undefined8 *)(param_1 + 4));
    FUN_0045034c(param_1 + 6,param_2);
    if (param_3 == '\0') {
      return;
    }
    cnfstmtPrint(*(undefined8 *)(param_1 + 0xe),param_2 + 1);
    if (*(long *)(param_1 + 0x10) != 0) {
      FUN_00450304(param_2);
      dbgprintf("ELSE\n");
      cnfstmtPrint(*(undefined8 *)(param_1 + 0x10),param_2 + 1);
    }
    FUN_00450304(param_2);
    pcVar5 = "END PRIFILT\n";
    break;
  case 0xfa2:
    FUN_00450304(param_2);
    dbgprintf("PROPFILT\n");
    FUN_00450304(param_2);
    uVar4 = propIDToName(*(undefined1 *)(param_1 + 0xe));
    dbgprintf("\tProperty.: \'%s\'\n",uVar4);
    cVar3 = *(char *)(param_1 + 0xe);
    if (cVar3 == -0x38 || (cVar3 == -0x36 || cVar3 == -0x35)) {
      FUN_00450304(param_2);
      dbgprintf("\tCEE-Prop.: \'%s\'\n",*(undefined8 *)(param_1 + 0x10));
    }
    FUN_00450304(param_2);
    dbgprintf("\tOperation: ");
    if (*(char *)(param_1 + 0xc) != '\0') {
      dbgprintf(&DAT_00458dbf);
    }
    uVar4 = getFIOPName(param_1[6]);
    dbgprintf("\'%s\'\n",uVar4);
    if (*(long *)(param_1 + 10) != 0) {
      FUN_00450304(param_2);
      uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(param_1 + 10));
      dbgprintf("\tValue....: \'%s\'\n",uVar4);
    }
    if (param_3 == '\0') {
      return;
    }
    FUN_00450304(param_2);
    dbgprintf("THEN\n");
    cnfstmtPrint(*(undefined8 *)(param_1 + 0x14),param_2 + 1);
    FUN_00450304(param_2);
    pcVar5 = "END PROPFILT\n";
    break;
  case 0xfa3:
    FUN_00450304(param_2);
    dbgprintf("IF\n");
    iVar1 = param_2 + 1;
    cnfexprPrint(*(undefined8 *)(param_1 + 6),iVar1);
    if (param_3 == '\0') {
      return;
    }
    FUN_00450304(param_2);
    dbgprintf("THEN\n");
    cnfstmtPrint(*(undefined8 *)(param_1 + 8),iVar1);
    if (*(long *)(param_1 + 10) != 0) {
      FUN_00450304(param_2);
      dbgprintf("ELSE\n");
      cnfstmtPrint(*(undefined8 *)(param_1 + 10),iVar1);
    }
    FUN_00450304(param_2);
    pcVar5 = "END IF\n";
    break;
  case 0xfa4:
    FUN_00450304(param_2);
    uVar2 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x18);
    uVar4 = modGetName(*(undefined8 *)(*(long *)(param_1 + 6) + 0x50));
    dbgprintf("ACTION %d [%s:%s]\n",uVar2,uVar4,*(undefined8 *)(param_1 + 4));
    return;
  case 0xfa5:
    FUN_00450304(param_2);
    pcVar5 = "NOP\n";
    break;
  case 0xfa6:
    FUN_00450304(param_2);
    dbgprintf("SET %s =\n",*(undefined8 *)(param_1 + 6));
    cnfexprPrint(*(undefined8 *)(param_1 + 8),param_2 + 1);
    FUN_00450304(param_2);
    pcVar5 = "END SET\n";
    break;
  case 0xfa7:
    FUN_00450304(param_2);
    dbgprintf("UNSET %s\n",*(undefined8 *)(param_1 + 6));
    return;
  case 0xfa8:
    __ptr = (void *)es_str2cstr(*(undefined8 *)(param_1 + 6),0);
    FUN_00450304(param_2);
    dbgprintf("CALL [%s, queue:%d]\n",__ptr,*(long *)(param_1 + 10) != 0);
    free(__ptr);
    return;
  case 0xfa9:
    FUN_00450304(param_2);
    dbgprintf("FOREACH %s IN\n",**(undefined8 **)(param_1 + 6));
    cnfexprPrint(*(undefined8 *)(*(long *)(param_1 + 6) + 8),param_2 + 1);
    if (param_3 == '\0') {
      return;
    }
    FUN_00450304(param_2);
    dbgprintf(&DAT_00470c61);
    cnfstmtPrint(*(undefined8 *)(param_1 + 8),param_2 + 1);
    FUN_00450304(param_2);
    pcVar5 = "END FOREACH\n";
    break;
  case 0xfaa:
    FUN_00450304(param_2);
    dbgprintf("RELOAD_LOOKUP_TABLE table(%s) (stub with \'%s\' on error)",
              *(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 10));
    return;
  default:
    dbgprintf("error: unknown stmt type %u\n",*param_1);
    return;
  }
  dbgprintf(pcVar5);
  return;
}

