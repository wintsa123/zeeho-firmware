// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: FUN_0011d880
// address: 0x11d880
// body: available
// range: 0x11d880-0x11d913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011d880(ulong *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  ulong extraout_x1;
  long lVar6;
  ulong extraout_x8;
  double extraout_d0;
  char acStack_78 [16];
  char acStack_68 [40];
  ulong local_8;
  
  *param_1 = (ulong)(param_1 + 2);
  if (param_2 != (char *)0x0) {
    local_8 = strlen(param_2);
    pcVar4 = param_2 + local_8;
    if (0xf < local_8) {
      uVar3 = std::__cxx11::string::_M_create(param_1,(ulong)&local_8);
      *param_1 = uVar3;
      param_1[2] = local_8;
    }
    std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar4);
    param_1[1] = local_8;
    *(undefined1 *)(*param_1 + local_8) = 0;
    return local_8;
  }
  cVar1 = std::__throw_logic_error("basic_string::_M_construct null not valid");
  snprintf(acStack_78,0xf,"%%.%ug",extraout_x1 & 0xffffffff);
  if (1.79769313486232e+308 < ABS(extraout_d0)) {
    if (NAN(extraout_d0)) {
      pcVar5 = "null";
      pcVar4 = "NaN";
    }
    else if (0.0 <= extraout_d0) {
      pcVar5 = "1e+9999";
      pcVar4 = "Infinity";
    }
    else {
      pcVar5 = "-1e+9999";
      pcVar4 = "-Infinity";
    }
    if (cVar1 == '\0') {
      pcVar4 = pcVar5;
    }
    snprintf(acStack_68,0x24,pcVar4);
  }
  else {
    iVar2 = snprintf(acStack_68,0x24,acStack_78);
    for (lVar6 = 0; acStack_68 + lVar6 < acStack_68 + iVar2; lVar6 = lVar6 + 1) {
      if (acStack_68[lVar6] == ',') {
        acStack_68[lVar6] = '.';
      }
    }
    pcVar4 = strchr(acStack_68,0x2e);
    if ((pcVar4 == (char *)0x0) && (pcVar4 = strchr(acStack_68,0x65), pcVar4 == (char *)0x0)) {
      strcat(acStack_68,".0");
    }
  }
  FUN_0011d880(extraout_x8,acStack_68);
  return extraout_x8;
}

