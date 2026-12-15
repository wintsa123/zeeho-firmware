// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001cf48c
// address: 0x1cf48c
// body: available
// range: 0x1cf48c-0x1cf56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cf48c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  
  lVar5 = 0;
  do {
    *(byte *)(param_1 + lVar5) =
         (byte)((int)(uint)*(byte *)(param_2 + ((int)(uint)lVar5 >> 3)) >> ((uint)lVar5 & 7)) & 1;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x100);
  lVar5 = 0;
  do {
    if (*(char *)(param_1 + lVar5) != '\0') {
      lVar6 = 1;
      lVar2 = param_1 + lVar5;
      do {
        uVar4 = (uint)lVar6;
        if (0xff < (int)lVar5 + uVar4) break;
        if (*(char *)(lVar2 + lVar6) != 0) {
          iVar3 = (int)*(char *)(lVar2 + lVar6) << (ulong)(uVar4 & 0x1f);
          iVar1 = *(char *)(param_1 + lVar5) + iVar3;
          if (iVar1 < 0x10) {
            *(char *)(param_1 + lVar5) = (char)iVar1;
            *(undefined1 *)(lVar2 + lVar6) = 0;
          }
          else {
            iVar3 = *(char *)(param_1 + lVar5) - iVar3;
            if (iVar3 < -0xf) break;
            *(char *)(param_1 + lVar5) = (char)iVar3;
            pcVar7 = (char *)(lVar6 + lVar2);
            do {
              if (*pcVar7 == '\0') {
                *pcVar7 = '\x01';
                break;
              }
              pcVar8 = pcVar7 + 1;
              *pcVar7 = '\0';
              pcVar7 = pcVar8;
            } while ((char *)(lVar6 + lVar2) + (ulong)((0xff - (int)lVar5) - uVar4) + 1 != pcVar8);
          }
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 7);
    }
    lVar5 = lVar5 + 1;
    if (lVar5 == 0x100) {
      return;
    }
  } while( true );
}

