// 功能：功能未能确认；可见对 sqlite3_initialize、sqlite3_mutex_enter 的调用。
// rea decompile_all
// name: sqlite3_randomness
// address: 0x1572d0
// body: available
// range: 0x1572d0-0x15744b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sqlite3_randomness(int param_1,undefined1 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  byte local_100 [256];
  
  iVar5 = sqlite3_initialize();
  if (iVar5 == 0) {
    uVar6 = FUN_00112cd4(5);
    sqlite3_mutex_enter();
    if (param_1 < 1 || param_2 == (undefined1 *)0x0) {
      DAT_001ce168 = '\0';
    }
    else {
      if (DAT_001ce168 == '\0') {
        _DAT_001ce169 = 0;
        lVar7 = sqlite3_vfs_find(0);
        (**(code **)(lVar7 + 0x68))(lVar7,0x100,local_100);
        lVar7 = 0;
        do {
          (&DAT_001ce16b)[lVar7] = (char)lVar7;
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0x100);
        uVar8 = (uint)DAT_001ce16a;
        lVar7 = 0;
        do {
          lVar1 = lVar7 + 1;
          uVar9 = uVar8 + (uint)(byte)(&DAT_001ce16b)[lVar7] + (uint)local_100[lVar7];
          uVar8 = uVar9 & 0xff;
          uVar3 = (&DAT_001ce16b)[(int)uVar8];
          (&DAT_001ce16b)[(int)uVar8] = (&DAT_001ce16b)[lVar7];
          (&DAT_001ce16b)[lVar7] = uVar3;
          lVar7 = lVar1;
        } while (lVar1 != 0x100);
        _DAT_001ce169 = CONCAT11((char)uVar9,DAT_001ce169);
        DAT_001ce168 = '\x01';
      }
      uVar8 = (uint)DAT_001ce169;
      uVar9 = (uint)DAT_001ce16a;
      puVar10 = param_2;
      do {
        uVar8 = uVar8 + 1 & 0xff;
        bVar4 = (&DAT_001ce16b)[(int)uVar8];
        uVar2 = uVar9 + bVar4;
        uVar9 = uVar2 & 0xff;
        (&DAT_001ce16b)[(int)uVar8] = (&DAT_001ce16b)[(int)uVar9];
        (&DAT_001ce16b)[(int)uVar9] = bVar4;
        puVar11 = puVar10 + 1;
        *puVar10 = (&DAT_001ce16b)[(byte)(bVar4 + (&DAT_001ce16b)[(int)uVar8])];
        puVar10 = puVar11;
      } while (puVar11 != param_2 + (ulong)(param_1 - 1U) + 1);
      _DAT_001ce169 = CONCAT11((char)uVar2,DAT_001ce169 + 1 + (char)(param_1 - 1U));
    }
    sqlite3_mutex_leave(uVar6);
  }
  return;
}

