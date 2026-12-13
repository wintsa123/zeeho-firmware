// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0040d164
// address: 0x40d164
// body: available
// range: 0x40d164-0x40d3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d19c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0040d164(char param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  if (param_2 == (char *)0x0) {
    LogCritical("AssertException: name at %s:%d\naborting..\n","src/p.y",0xc48);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  cVar2 = Util_existService(param_2);
  if ((cVar2 != '\0') ||
     (((DAT_004a23e8 != (long *)0x0 && (*DAT_004a23e8 != 0)) &&
      (iVar3 = Str_isEqual(param_2), iVar3 != 0)))) {
    yyerror2("Service name conflict, %s already defined",param_2);
  }
  if (*param_2 == '/') {
    yyerror2("Service name \'%s\' must not start with \'/\' -- ",param_2);
  }
  if (DAT_004a23e8 != (long *)0x0) {
    FUN_0040c3e8();
  }
  puVar4 = (undefined8 *)Mem_calloc(1,0x208,"createservice","src/p.y",0xc4f);
  *(char *)((long)puVar4 + 0x11) = param_1;
  DAT_004a23e8 = puVar4;
  switch(param_1) {
  case '\0':
    uVar7 = 0xc5c;
    uVar5 = 0x3400;
    break;
  case '\x01':
    uVar7 = 0xc53;
    goto LAB_0040d27c;
  case '\x02':
    uVar7 = 0xc59;
    uVar5 = 0x90;
    break;
  case '\x03':
    uVar7 = 0xc62;
    uVar5 = 0x1f0;
    break;
  default:
    goto switchD_0040d24c_caseD_4;
  case '\x06':
    uVar7 = 0xc56;
LAB_0040d27c:
    uVar5 = 0x28;
    break;
  case '\b':
    uVar7 = 0xc5f;
    uVar5 = 8;
  }
  uVar5 = Mem_calloc(1,uVar5,"createservice","src/p.y",uVar7);
  puVar4[0x32] = uVar5;
switchD_0040d24c_caseD_4:
  Util_resetInfo(DAT_004a23e8);
  puVar4 = DAT_004a23e8;
  if (param_1 == '\a') {
    uVar5 = Mem_calloc(1,0x38,"createservice","src/p.y",0xc6a);
    puVar4[10] = uVar5;
    uVar5 = DAT_004a2760;
    DAT_004a2760 = 0;
    lVar6 = DAT_004a23e8[10];
    *(undefined8 *)(lVar6 + 0x10) = uVar5;
    *(undefined4 *)(lVar6 + 0x20) = DAT_004a5d20;
  }
  uVar1 = DAT_004a5c95;
  puVar4 = DAT_004a23e8;
  *DAT_004a23e8 = (long)param_2;
  puVar4[1] = param_4;
  *(undefined1 *)((long)puVar4 + 0x12) = 2;
  *(undefined1 *)((long)puVar4 + 0x13) = 0;
  *(undefined1 *)((long)puVar4 + 0x14) = uVar1;
  puVar4[0x37] = param_3;
  FUN_0040bbe4(puVar4 + 0x2b,1);
  FUN_0040bbe4(DAT_004a23e8 + 0x2c,1);
  FUN_0040bbe4(DAT_004a23e8 + 0x2d,2,1);
  FUN_0040bbe4(DAT_004a23e8 + 0x30,1,0);
  puVar4 = DAT_004a23e8;
  gettimeofday((timeval *)(DAT_004a23e8 + 0x33),(__timezone_ptr_t)0x0);
  return puVar4;
}

