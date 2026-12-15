// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0031fa08
// address: 0x31fa08
// body: available
// range: 0x31fa08-0x31fbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0031fa08(undefined8 param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_3 < 0) {
    return 0;
  }
  if (param_3 == 0) {
    sVar3 = strlen((char *)param_2);
    uVar6 = sVar3 + 1;
    lVar4 = (*(code *)PTR_malloc_004f1830)(uVar6);
    if (lVar4 == 0) {
      return 0;
    }
    if (uVar6 == 1) {
      lVar5 = 0;
      goto LAB_0031fb38;
    }
  }
  else {
    uVar6 = (long)param_3 + 1;
    lVar4 = (*(code *)PTR_malloc_004f1830)(uVar6);
    if (lVar4 == 0) {
      return 0;
    }
  }
  pbVar1 = param_2 + (uVar6 - 1);
  lVar5 = 0;
  uVar7 = uVar6;
  do {
    while( true ) {
      bVar2 = *param_2;
      if (0x5a < bVar2) break;
      if ((bVar2 < 0x41) && ((bVar2 < 0x2d || ((0x2e < bVar2 && (9 < bVar2 - 0x30))))))
      goto LAB_0031faa8;
LAB_0031fb18:
      *(byte *)(lVar4 + lVar5) = bVar2;
      param_2 = param_2 + 1;
      lVar5 = lVar5 + 1;
      if (pbVar1 == param_2) goto LAB_0031fb38;
    }
    if (0x7a < bVar2) {
      if (bVar2 != 0x7e) goto LAB_0031faa8;
      goto LAB_0031fb18;
    }
    if ((0x60 < bVar2) || (bVar2 == 0x5f)) goto LAB_0031fb18;
LAB_0031faa8:
    uVar6 = uVar6 + 2;
    if (uVar7 < uVar6) {
      uVar7 = uVar7 << 1;
      lVar4 = FUN_00328778(lVar4,uVar7);
      if (lVar4 == 0) {
        return 0;
      }
    }
    param_2 = param_2 + 1;
    FUN_00320010(lVar4 + lVar5,4,"%%%02X",bVar2);
    lVar5 = lVar5 + 3;
  } while (pbVar1 != param_2);
LAB_0031fb38:
  *(undefined1 *)(lVar4 + lVar5) = 0;
  return lVar4;
}

