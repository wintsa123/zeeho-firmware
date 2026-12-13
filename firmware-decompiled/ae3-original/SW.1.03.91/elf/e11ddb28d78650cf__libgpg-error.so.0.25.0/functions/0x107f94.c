// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_00107f94
// address: 0x107f94
// body: available
// range: 0x107f94-0x1081f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10807c to 0x103f60 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00107f94(int param_1)

{
  byte bVar1;
  uint param2;
  FILE *param0;
  long lVar2;
  undefined8 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined *puVar6;
  long *plVar7;
  
  param2 = param_1 % 3;
  FUN_001044f0(&DAT_00126310);
  for (plVar7 = (long *)DAT_00126418; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
    lVar2 = plVar7[1];
    if (((lVar2 != 0) &&
        (bVar1 = *(byte *)(*(long *)(lVar2 + 0x48) + 0x20bc), (bVar1 >> 1 & 1) != 0)) &&
       ((bVar1 >> 2 & 3) == param2)) goto LAB_0010814c;
  }
  if (param2 == 0) {
    if (DAT_00126424 == '\0') goto LAB_00108168;
    lVar2 = FUN_001077ac(DAT_00126428,&DAT_00114bcc,1);
    if (lVar2 != 0) goto LAB_00108104;
LAB_001080d8:
    lVar2 = FUN_001078e8(_stdin,&DAT_00114bcc,1);
    if (lVar2 != 0) goto LAB_00108104;
    puVar6 = &DAT_00114bcc;
  }
  else {
    if ((param2 == 1) && (DAT_00126425 != '\0')) {
      lVar2 = FUN_001077ac(DAT_0012642c,&DAT_00111a22,1,1);
      if (lVar2 != 0) goto LAB_00108104;
LAB_00108004:
      puVar3 = (undefined8 *)&stdout;
    }
    else {
LAB_00108168:
      if ((DAT_00126426 != '\0') && (lVar2 = FUN_001077ac(DAT_00126430,&DAT_00111a22,1), lVar2 != 0)
         ) goto LAB_00108104;
      if (param2 == 0) goto LAB_001080d8;
      if (param2 == 1) goto LAB_00108004;
      puVar3 = (undefined8 *)&stderr;
    }
    lVar2 = FUN_001078e8(*puVar3,&DAT_00111a22,1);
    if (lVar2 != 0) goto LAB_00108104;
    puVar6 = &DAT_00111a22;
  }
  lVar2 = FUN_001078e8(0,puVar6,0,1);
  param0 = _stderr;
  if (lVar2 == 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    fprintf(param0,"fatal: error creating a dummy estream for %d: %s\n",param2,pcVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00108104:
  bVar1 = *(byte *)(*(long *)(lVar2 + 0x48) + 0x20bc);
  *(byte *)(*(long *)(lVar2 + 0x48) + 0x20bc) =
       bVar1 & 0xf0 | bVar1 & 3 | 2 | (char)param2 * '\x04' & 0xcU;
  if (param2 == 2) {
    FUN_00106d14(lVar2,0,1,0);
    pcVar5 = "[stderr]";
  }
  else if (param2 == 0) {
    pcVar5 = "[stdin]";
  }
  else {
    pcVar5 = "[stdout]";
    if (param2 != 1) {
      pcVar5 = "[stderr]";
    }
  }
  FUN_00106dec(lVar2 + 0x48,pcVar5,0);
LAB_0010814c:
  FUN_00104598(&DAT_00126310);
  return lVar2;
}

