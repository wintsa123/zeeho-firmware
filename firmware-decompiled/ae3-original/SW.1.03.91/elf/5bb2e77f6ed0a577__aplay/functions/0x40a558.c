// 功能：功能未能确认；可见对 snd_pcm_format_name、snd_pcm_format_physical_width 的调用。
// rea decompile_all
// name: FUN_0040a558
// address: 0x40a558
// body: available
// range: 0x40a558-0x40a77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40a604 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a558(undefined4 param_1,long param_2)

{
  uint uVar1;
  FILE *param0;
  int iVar2;
  int iVar3;
  char *param2;
  long lVar4;
  undefined2 uVar5;
  undefined8 local_30;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_8;
  undefined2 local_4;
  undefined2 local_2;
  
  iVar2 = DAT_0041f5b0;
  if (param_2 == -2) {
    param_2 = 0x7fffff00;
  }
  if (DAT_0041f5ac == 6) {
LAB_0040a630:
    uVar5 = 0x18;
  }
  else if (DAT_0041f5ac < 7) {
    if (DAT_0041f5ac == 1) {
      uVar5 = 8;
    }
    else {
      uVar5 = 0x10;
      if (DAT_0041f5ac != 2) {
LAB_0040a5a8:
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"begin_wave",0xa25);
        param0 = stderr;
        param2 = (char *)snd_pcm_format_name(DAT_0041f5ac);
        fprintf(param0,"Wave doesn\'t support %s format...",param2);
        goto LAB_0040a5f4;
      }
    }
  }
  else {
    if (DAT_0041f5ac != 0xe) {
      if (DAT_0041f5ac == 0x20) goto LAB_0040a630;
      if (DAT_0041f5ac != 10) goto LAB_0040a5a8;
    }
    uVar5 = 0x20;
  }
  local_20 = 0x46464952;
  local_1c = (int)param_2 + 0x24;
  local_18 = 0x45564157;
  local_30 = 0x1020746d66;
  local_10 = 3;
  if (DAT_0041f5ac != 0xe) {
    local_10 = 1;
  }
  local_e = (undefined2)DAT_0041f5b0;
  local_c = DAT_0041f5b4;
  iVar3 = snd_pcm_format_physical_width();
  uVar1 = (uint)(iVar3 * iVar2) >> 3;
  local_4 = (undefined2)uVar1;
  local_8 = DAT_0041f5b4 * (uVar1 & 0xffff);
  local_28 = 0x61746164;
  local_24 = (int)param_2;
  local_2 = uVar5;
  lVar4 = FUN_0040a200(param_1,&local_20,0xc);
  if ((((lVar4 == 0xc) && (lVar4 = FUN_0040a200(param_1,&local_30,8), lVar4 == 8)) &&
      (lVar4 = FUN_0040a200(param_1,&local_10,0x10), lVar4 == 0x10)) &&
     (lVar4 = FUN_0040a200(param_1,&local_28,8), lVar4 == 8)) {
    return;
  }
  fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"begin_wave",0xa49);
  fputs("write error",stderr);
LAB_0040a5f4:
  _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
  FUN_0040a374(1);
}

