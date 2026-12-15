// 功能：功能未能确认；可见对 fopen64、fwrite 的调用。
// rea decompile_all
// name: FUN_0045ca44
// address: 0x45ca44
// body: available
// range: 0x45ca44-0x45cb3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045ca44(void)

{
  bool bVar1;
  int iVar2;
  FILE *__s;
  size_t sVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 local_19;
  undefined1 auStack_18 [24];
  
  if ((DAT_004a21f8 != (char *)0x0) && (iVar2 = FUN_0045c8ac(auStack_18,0x14), -1 < iVar2)) {
    __s = fopen64(DAT_004a21f8,"wb");
    if (__s == (FILE *)0x0) {
      pcVar5 = "random: Could not open entropy file %s for writing";
    }
    else {
      uVar4 = DAT_004a2200;
      if (0xff < DAT_004a2200) {
        uVar4 = 0xff;
      }
      local_19 = (undefined1)uVar4;
      sVar3 = fwrite(&local_19,1,1,__s);
      if (sVar3 == 1) {
        sVar3 = fwrite(auStack_18,0x14,1,__s);
        bVar1 = sVar3 != 1;
      }
      else {
        bVar1 = true;
      }
      fclose(__s);
      if (!bVar1) {
        FUN_00427ff0(2,"random: Updated entropy file %s (own_pool_ready=%u)",DAT_004a21f8,
                     DAT_004a2200);
        return;
      }
      pcVar5 = "random: Could not write entropy data to %s";
    }
    FUN_00427ff0(5,pcVar5,DAT_004a21f8);
  }
  return;
}

