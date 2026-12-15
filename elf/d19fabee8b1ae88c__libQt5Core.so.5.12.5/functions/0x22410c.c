// 功能：功能未能确认；可见对 sectionNode、SectionNode::name 的调用。
// rea decompile_all
// name: QDateTimeParser::fieldInfo
// address: 0x22410c
// body: available
// range: 0x22410c-0x22428f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::fieldInfo(int) const */

uint __thiscall QDateTimeParser::fieldInfo(QDateTimeParser *this,int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  SectionNode aSStack_30 [8];
  long local_28;
  char local_20 [24];
  char *local_8;
  
  piVar5 = (int *)sectionNode(this,param_1);
  iVar2 = *piVar5;
  if (iVar2 == 0x40) {
    return 0;
  }
  if (iVar2 < 0x41) {
    if (iVar2 == 4) goto LAB_002241a8;
    if (4 < iVar2) {
      if ((iVar2 != 0x10) && (iVar2 != 0x20)) {
        bVar3 = iVar2 == 8;
        goto LAB_002241a4;
      }
      goto LAB_002241a8;
    }
    if (iVar2 == 1) {
      return 2;
    }
    uVar4 = 8;
    if (iVar2 != 2) goto LAB_00224158;
  }
  else {
    if (iVar2 == 0x400) {
      uVar4 = 0;
      goto LAB_002241b0;
    }
    if (iVar2 < 0x401) {
      if ((iVar2 == 0x100) || (iVar2 == 0x200)) {
        uVar4 = piVar5[2];
        if (uVar4 == 1) {
          uVar4 = 0;
        }
        else if (uVar4 != 2) {
          return 0;
        }
        return uVar4 | 5;
      }
      goto LAB_00224158;
    }
    if ((iVar2 == 0x1000) || (iVar2 == 0x2000)) {
      return (uint)(piVar5[2] == 3) << 1;
    }
    bVar3 = iVar2 == 0x800;
LAB_002241a4:
    if (!bVar3) {
LAB_00224158:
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
      SectionNode::name(aSStack_30);
                    /* try { // try from 00224188 to 0022418b has its CatchHandler @ 002242ac */
      FUN_00198520(&local_28,aSStack_30);
                    /* try { // try from 00224274 to 00224277 has its CatchHandler @ 00224290 */
      QMessageLogger::warning
                (local_20,"QDateTimeParser::fieldInfo Internal error 2 (%d %s %d)",
                 (ulong)(uint)param_1,local_28 + *(long *)(local_28 + 0x10),(ulong)(uint)piVar5[2]);
      FUN_00198484(&local_28);
      FUN_00198570(aSStack_30);
      return 0;
    }
LAB_002241a8:
    uVar4 = 0;
  }
  uVar4 = uVar4 | 4;
LAB_002241b0:
  uVar1 = uVar4 | 3;
  if (piVar5[2] == 1) {
    uVar1 = uVar4 | 1;
  }
  return uVar1;
}

