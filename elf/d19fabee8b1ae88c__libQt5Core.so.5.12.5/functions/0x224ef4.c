// 功能：功能未能确认；可见对 name、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QDateTimeParser::SectionNode::format
// address: 0x224ef4
// body: available
// range: 0x224ef4-0x225083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::SectionNode::format() const */

void QDateTimeParser::SectionNode::format(void)

{
  int iVar1;
  bool bVar2;
  int *in_x0;
  undefined8 *in_x8;
  SectionNode aSStack_38 [8];
  long local_30 [2];
  char local_20 [24];
  char *local_8;
  
  iVar1 = *in_x0;
  if (iVar1 != 0x20) {
    if (iVar1 < 0x21) {
      if (iVar1 == 4) goto LAB_00224fcc;
      if (iVar1 < 5) {
        if (iVar1 == 1) {
          if (in_x0[2] == 1) {
            FUN_0019e71c(local_30,&DAT_003f02ee);
          }
          else {
            FUN_0019e71c(local_20,"ap");
          }
          FUN_001e83ac();
          return;
        }
        bVar2 = iVar1 == 2;
      }
      else {
        if (iVar1 == 8) goto LAB_00224fcc;
        bVar2 = iVar1 == 0x10;
      }
    }
    else {
      if (iVar1 == 0x400) goto LAB_00224fcc;
      if (0x400 < iVar1) {
        if (((iVar1 == 0x1000) || (iVar1 == 0x2000)) || (iVar1 == 0x800)) goto LAB_00224fcc;
        goto LAB_00224f3c;
      }
      if (iVar1 == 0x100) goto LAB_00224fcc;
      bVar2 = iVar1 == 0x200;
    }
    if (!bVar2) {
LAB_00224f3c:
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_8 = "default";
      name(aSStack_38);
                    /* try { // try from 00224f6c to 00224f6f has its CatchHandler @ 002250a0 */
      FUN_00198520(local_30,aSStack_38);
                    /* try { // try from 00225058 to 0022505b has its CatchHandler @ 00225084 */
      QMessageLogger::warning
                (local_20,"QDateTimeParser::sectionFormat Internal error (%s)",
                 local_30[0] + *(long *)(local_30[0] + 0x10));
      FUN_00198484(local_30);
      FUN_00198570(aSStack_38);
      *in_x8 = &QArrayData::shared_null;
      return;
    }
  }
LAB_00224fcc:
  QString::QString();
  return;
}

