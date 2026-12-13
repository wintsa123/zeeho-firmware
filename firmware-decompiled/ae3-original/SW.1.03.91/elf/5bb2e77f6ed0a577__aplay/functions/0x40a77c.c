// 功能：功能未能确认；可见对 fputs、_IO_putc 的调用。
// rea decompile_all
// name: FUN_0040a77c
// address: 0x40a77c
// body: available
// range: 0x40a77c-0x40a97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40a89c to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a77c(ulong param_1,long param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  char local_38 [8];
  undefined4 local_30;
  undefined2 local_28;
  undefined2 local_26;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  
  uVar3 = param_1 & 0xffffffff;
  local_20 = 0x6576697461657243;
  uStack_18 = 0x46206563696f5620;
  local_10 = 0x1a656c69;
  local_c = 0x10a001a;
  local_8 = 0x1129;
  lVar1 = FUN_0040a200(param_1,&local_20,0x1a);
  if (lVar1 == 0x1a) {
    if (1 < DAT_0041f5b0) {
      local_30 = 0x408;
      lVar1 = FUN_0040a200(uVar3,&local_30,4);
      if (lVar1 == 4) {
        local_28 = 0;
        if ((ulong)(DAT_0041f5b4 << 1) != 0) {
          local_28 = (undefined2)(-256000000 / (long)(ulong)(DAT_0041f5b4 << 1));
        }
        local_26 = 0x100;
        lVar1 = FUN_0040a200(uVar3,&local_28,4);
        if (lVar1 == 4) goto LAB_0040a8e4;
        iVar2 = 0x9f1;
      }
      else {
        iVar2 = 0x9ea;
      }
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"begin_voc",iVar2);
      fputs("write error",stderr);
      goto LAB_0040a890;
    }
LAB_0040a8e4:
    param_2 = param_2 + 2;
    local_30 = CONCAT13((char)((ulong)param_2 >> 0x10),
                        CONCAT12((char)((ulong)param_2 >> 8),CONCAT11((char)param_2,1)));
    lVar1 = FUN_0040a200(uVar3,&local_30,4);
    if (lVar1 == 4) {
      local_38[1] = 0;
      local_38[0] = '\0';
      if (DAT_0041f5b4 != 0) {
        local_38[0] = (char)(1000000 / DAT_0041f5b4);
      }
      local_38[0] = -local_38[0];
      lVar1 = FUN_0040a200(uVar3,local_38,2);
      if (lVar1 == 2) {
        return;
      }
      iVar2 = 0xa01;
    }
    else {
      iVar2 = 0x9fb;
    }
  }
  else {
    iVar2 = 0x9e1;
  }
  fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"begin_voc",iVar2);
  fputs("write error",stderr);
LAB_0040a890:
  _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
  FUN_0040a374(1);
}

