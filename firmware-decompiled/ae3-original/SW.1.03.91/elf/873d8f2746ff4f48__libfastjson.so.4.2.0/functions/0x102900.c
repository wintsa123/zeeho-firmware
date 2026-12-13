// 功能：功能未能确认；可见对 strlen、NAN 的调用。
// rea decompile_all
// name: FUN_00102900
// address: 0x102900
// body: available
// range: 0x102900-0x102a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7cef9f962bfecfeb197b00a7b57d040a9e3cf545db159fa070bb5d065eef0d81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102900(long param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  ulong uVar4;
  char *__s;
  char *pcVar5;
  double dVar6;
  double __x;
  double dStack_88;
  char acStack_80 [128];
  
  __s = *(char **)(param_1 + 0x30);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    uVar4 = sVar2 & 0xffffffff;
    goto LAB_00102930;
  }
  __x = *(double *)(param_1 + 0x28);
  __s = acStack_80;
  if (NAN(__x)) {
    uVar1 = 3;
    strcpy(__s,"NaN");
  }
  else if (ABS(__x) <= 1.79769313486232e+308) {
    dVar6 = modf(__x,&dStack_88);
    pcVar3 = "%.17g.0";
    if (dVar6 != 0.0) {
      pcVar3 = "%.17g";
    }
    uVar1 = snprintf(__s,0x80,pcVar3,__x);
  }
  else if (0.0 < __x) {
    uVar1 = 8;
    strcpy(__s,"Infinity");
  }
  else {
    uVar1 = 9;
    strcpy(__s,"-Infinity");
  }
  pcVar3 = strchr(__s,0x2c);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = strchr(__s,0x2e);
    if (pcVar3 != (char *)0x0) goto LAB_00102990;
  }
  else {
    *pcVar3 = '.';
LAB_00102990:
    if ((param_4 >> 2 & 1) != 0) {
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar3;
      for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
        if (*pcVar3 != '0') {
          pcVar5 = pcVar3;
        }
      }
      pcVar5[1] = '\0';
      uVar1 = (int)(pcVar5 + 1) - (int)__s;
    }
  }
  uVar4 = (ulong)uVar1;
LAB_00102930:
  FUN_00106778(param_2,__s,uVar4);
  return 0;
}

