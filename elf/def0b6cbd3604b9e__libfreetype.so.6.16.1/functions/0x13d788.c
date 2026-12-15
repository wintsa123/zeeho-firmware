// 功能：功能未能确认；函数体调用了 FUN_0013d550。
// rea decompile_all
// name: FUN_0013d788
// address: 0x13d788
// body: available
// range: 0x13d680-0x13d793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short FUN_0013d788(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint in_w5;
  int *in_x7;
  uint extraout_w8;
  undefined8 extraout_x9;
  undefined8 in_x9;
  
LAB_0013d684:
  do {
    puVar5 = (undefined1 *)FUN_0013d550(in_x9,in_w5);
    in_x9 = extraout_x9;
    if (puVar5 != (undefined1 *)0x0) {
      uVar1 = in_w5 & 0xff;
      uVar6 = (uint)CONCAT11(*puVar5,puVar5[1]);
      uVar2 = (uint)CONCAT11(puVar5[2],puVar5[3]);
      if ((uVar6 + uVar2 <= uVar1) && (in_w5 < 0x100)) {
        in_w5 = 0x100;
        goto LAB_0013d684;
      }
      if (CONCAT11(puVar5[6],puVar5[7]) == 0) {
        if (in_w5 == 0x100) goto LAB_0013d6dc;
      }
      else {
        if (uVar1 < uVar6) {
          iVar8 = 0;
        }
        else {
          iVar8 = uVar1 - uVar6;
          uVar6 = uVar1;
        }
        iVar9 = (in_w5 & 0xffffff00) + uVar6;
        iVar3 = iVar8 - iVar9;
        puVar7 = puVar5 + (ulong)((uint)CONCAT11(puVar5[6],puVar5[7]) + iVar8 * 2) + 6;
        for (; (uint)(iVar9 + iVar3) < uVar2; iVar9 = iVar9 + 1) {
          if ((CONCAT11(*puVar7,puVar7[1]) != 0) &&
             (sVar4 = CONCAT11(*puVar7,puVar7[1]) + CONCAT11(puVar5[4],puVar5[5]), sVar4 != 0))
          goto LAB_0013d6e4;
          puVar7 = puVar7 + 2;
        }
        in_w5 = iVar9 - (uint)(uVar2 != 0);
      }
    }
    uVar1 = (in_w5 & 0xffffff00) + 0x100;
    if (in_w5 < 0x100) {
      uVar1 = in_w5 + 1;
    }
    in_w5 = uVar1;
    if (extraout_w8 < uVar1) {
LAB_0013d6dc:
      iVar9 = 0;
      sVar4 = 0;
LAB_0013d6e4:
      *in_x7 = iVar9;
      return sVar4;
    }
  } while( true );
}

