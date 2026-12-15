// 功能：功能未能确认；可见对 Send_SDC_SearchAttribute_Cfm、CsrMblkDestroy 的调用。
// rea decompile_all
// name: FUN_004b9f80
// address: 0x4b9f80
// body: available
// range: 0x4b9f80-0x4ba2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b9f80(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ushort local_6;
  int local_4;
  
  if (DAT_00726478 != '\x04') {
    if (DAT_00726478 == '\x06') {
      local_4 = 0;
      if (DAT_007264b8 != 0) {
        Send_SDC_SearchAttribute_Cfm(DAT_007264ea,0,0,0,0,DAT_007264b8,DAT_007264b6);
        DAT_007264ba = 1;
        CsrMblkDestroy(DAT_007264a8);
        DAT_007264a8 = 0;
        return;
      }
      cVar1 = FUN_004b9b94(DAT_007264a8,&local_4,&local_6);
      uVar3 = CsrMblkGetLength(DAT_007264a8);
      uVar5 = uVar3 & 0xffff;
      if ((cVar1 != '\0') && ((uint)local_6 + local_4 <= (uVar3 & 0xffff))) {
        do {
          CsrMblkDiscardHead(&DAT_007264a8);
          lVar7 = CsrPmemAlloc(local_4);
          if (lVar7 == 0) {
            CsrMblkDiscardHead(&DAT_007264a8,(undefined2)local_4);
            uVar5 = CsrMblkGetLength(DAT_007264a8);
            uVar5 = uVar5 & 0xffff;
            Send_SDC_SearchAttribute_Cfm
                      (DAT_007264ea,DAT_007264b0,0,0,uVar5 != 0 || DAT_007264ba == '\0',0x180f,0,
                       &DAT_007264c8);
          }
          else {
            CsrMblkReadHead(&DAT_007264a8,lVar7,(undefined2)local_4);
            uVar2 = CsrMblkGetLength(DAT_007264a8);
            uVar5 = (uint)uVar2;
            Send_SDC_SearchAttribute_Cfm
                      (DAT_007264ea,DAT_007264b0,(undefined2)local_4,lVar7,
                       uVar2 != 0 || DAT_007264ba == '\0',0,0,&DAT_007264c8);
          }
          cVar1 = FUN_004b9b94(DAT_007264a8,&local_4,&local_6);
        } while ((cVar1 != '\0') && ((uint)local_6 + local_4 <= uVar5));
      }
      if ((uVar5 != 0) && (DAT_007264ba != '\0')) {
        Send_SDC_SearchAttribute_Cfm(DAT_007264ea,DAT_007264b0,0,0,0,0,0);
      }
      goto joined_r0x004ba018;
    }
    if (DAT_00726478 != '\x02') goto joined_r0x004ba018;
  }
  if (DAT_007264ba == '\0') {
    return;
  }
  if (DAT_007264b8 == 0) {
    lVar7 = 0;
    uVar2 = CsrMblkGetLength(DAT_007264a8);
    uVar6 = (ulong)uVar2;
    uVar4 = 0;
    if (uVar2 != 0) {
      lVar7 = CsrPmemAlloc(uVar2);
      if (lVar7 == 0) {
        uVar6 = 0;
        uVar4 = 0x180f;
      }
      else {
        CsrMblkReadHead(&DAT_007264a8,lVar7,uVar6);
      }
    }
    if (DAT_00726478 == '\x02') {
      Send_SDC_Search_Cfm(DAT_007264ea,uVar6,uVar6 >> 2,lVar7,uVar4,DAT_007264b6);
    }
    else {
      Send_SDC_Attribute_Cfm(DAT_007264ea,uVar6,lVar7,uVar4,DAT_007264b6);
    }
  }
  else if (DAT_00726478 == '\x02') {
    Send_SDC_Search_Cfm(DAT_007264ea,0,0,0,DAT_007264b8,DAT_007264b6);
  }
  else {
    Send_SDC_Attribute_Cfm(DAT_007264ea,0,0,DAT_007264b8,DAT_007264b6);
  }
joined_r0x004ba018:
  if (DAT_007264ba == '\0') {
    return;
  }
  CsrMblkDestroy(DAT_007264a8);
  DAT_007264a8 = 0;
  return;
}

