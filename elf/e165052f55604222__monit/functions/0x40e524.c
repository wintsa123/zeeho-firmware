// 功能：功能未能确认；可见对 Util_getChecksum、snprintf 的调用。
// rea decompile_all
// name: FUN_0040e524
// address: 0x40e524
// body: available
// range: 0x40e524-0x40e6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e694 to 0x40bb2c FUN_0040bb2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040e524(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  DAT_004a22a8 = 1;
  if (DAT_004a22b0 == '\0') {
    if (DAT_004a22aa == '\0') {
      DAT_004a22aa = '\x01';
    }
    cVar2 = Util_getChecksum(*(undefined8 *)(DAT_004a23e8 + 0x1b8),DAT_004a22aa,&DAT_004a22b0,0x41);
    if (cVar2 == '\0') {
      pcVar5 = "00000000000000000000000000000000";
      if (DAT_004a22aa != '\x01') {
        pcVar5 = "0000000000000000000000000000000000000000";
      }
      snprintf(&DAT_004a22b0,0x41,pcVar5);
      DAT_004a22a8 = 0;
      yywarning2("Cannot compute a checksum for file %s",*(undefined8 *)(DAT_004a23e8 + 0x1b8));
    }
  }
  iVar3 = FUN_0040c078(&DAT_004a22b0);
  if (DAT_004a22aa == '\0') {
    if (iVar3 == 0x20) {
      DAT_004a22aa = '\x01';
    }
    else {
      if (iVar3 != 0x28) {
        uVar6 = *(undefined8 *)(DAT_004a23e8 + 0x1b8);
        pcVar5 = "Unknown checksum type [%s] for file %s";
        goto LAB_0040e684;
      }
      DAT_004a22aa = '\x02';
    }
  }
  else {
    if (DAT_004a22aa == '\x01') {
      bVar1 = iVar3 == 0x20;
    }
    else {
      if (DAT_004a22aa != '\x02') goto LAB_0040e5f0;
      bVar1 = iVar3 == 0x28;
    }
    if (!bVar1) {
      uVar6 = *(undefined8 *)(DAT_004a23e8 + 0x1b8);
      pcVar5 = "Invalid checksum [%s] for file %s";
LAB_0040e684:
      yyerror2(pcVar5,&DAT_004a22b0,uVar6);
      goto LAB_0040e688;
    }
  }
LAB_0040e5f0:
  puVar4 = (undefined1 *)Mem_calloc(1,0x58,"addchecksum","src/p.y",0xe57);
  puVar4[2] = DAT_004a22aa;
  puVar4[1] = DAT_004a22a9;
  *puVar4 = DAT_004a22a8;
  *(undefined8 *)(puVar4 + 0x50) = DAT_004a22f8;
  snprintf(puVar4 + 8,0x41,"%s",&DAT_004a22b0);
  *(undefined1 **)(DAT_004a23e8 + 0x70) = puVar4;
LAB_0040e688:
  FUN_0040bb2c();
  return;
}

