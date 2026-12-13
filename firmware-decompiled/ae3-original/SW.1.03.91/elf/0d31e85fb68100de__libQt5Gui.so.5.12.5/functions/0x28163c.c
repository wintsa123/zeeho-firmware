// 功能：功能未能确认；可见对 POPCOUNT、QListData::realloc 的调用。
// rea decompile_all
// name: QFontDatabase::writingSystems
// address: 0x28163c
// body: available
// range: 0x28163c-0x2817eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::writingSystems() const */

void QFontDatabase::writingSystems(void)

{
  uint uVar1;
  char cVar2;
  undefined8 *in_x0;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *in_x8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auStack_10 [8];
  undefined8 *local_8;
  
  uVar3 = FUN_0027ee30();
  FUN_001fa2b0(auStack_10,uVar3);
  lVar9 = 0;
  local_8 = &QArrayData::shared_null;
  FUN_00281618();
  FUN_001f37ac(&local_8);
  uVar11 = 0;
  while( true ) {
    if (*(int *)*in_x0 <= (int)lVar9) break;
    lVar10 = *(long *)(*(long *)((int *)*in_x0 + 2) + lVar9 * 8);
    FUN_0027e900(lVar10);
    if (*(int *)(lVar10 + 0x18) != 0) {
      uVar4 = 1;
      do {
        if ((*(byte *)(lVar10 + uVar4 + 0x28) & 1) != 0) {
          lVar8 = 1L << (uVar4 & 0x3f);
          uVar11 = CONCAT17((byte)(uVar11 >> 0x38) | (byte)((ulong)lVar8 >> 0x38),
                            CONCAT16((byte)(uVar11 >> 0x30) | (byte)((ulong)lVar8 >> 0x30),
                                     CONCAT15((byte)(uVar11 >> 0x28) | (byte)((ulong)lVar8 >> 0x28),
                                              CONCAT14((byte)(uVar11 >> 0x20) |
                                                       (byte)((ulong)lVar8 >> 0x20),
                                                       CONCAT13((byte)(uVar11 >> 0x18) |
                                                                (byte)((ulong)lVar8 >> 0x18),
                                                                CONCAT12((byte)(uVar11 >> 0x10) |
                                                                         (byte)((ulong)lVar8 >> 0x10
                                                                               ),CONCAT11((byte)(
                                                  uVar11 >> 8) | (byte)((ulong)lVar8 >> 8),
                                                  (byte)uVar11 | (byte)lVar8)))))));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x22);
    }
    lVar9 = lVar9 + 1;
  }
  FUN_001fa2ec(auStack_10);
  *in_x8 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ <
      (int)(uint)(byte)(POPCOUNT((char)uVar11) + POPCOUNT((char)(uVar11 >> 8)) +
                        POPCOUNT((char)(uVar11 >> 0x10)) + POPCOUNT((char)(uVar11 >> 0x18)) +
                        POPCOUNT((char)(uVar11 >> 0x20)) + POPCOUNT((char)(uVar11 >> 0x28)) +
                        POPCOUNT((char)(uVar11 >> 0x30)) + POPCOUNT((char)(uVar11 >> 0x38)))) {
    cVar2 = FUN_001f4c20();
    if (cVar2 == '\0') {
      QListData::realloc((int)in_x8);
    }
    else {
      uVar3 = FUN_001f3330();
      uVar5 = QListData::detach((int)in_x8);
      uVar6 = FUN_001f3330();
      uVar7 = FUN_001f3344();
      FUN_0027e438(uVar6,uVar7,uVar3);
      cVar2 = FUN_001f3758(uVar5);
      if (cVar2 == '\0') {
        FUN_0027e3e8(uVar5);
      }
    }
  }
  uVar4 = 1;
  do {
    if ((uVar11 >> (uVar4 & 0x3f) & 1) != 0) {
      local_8 = (undefined8 *)CONCAT44(local_8._4_4_,(int)uVar4);
      FUN_00285330();
    }
    uVar1 = (int)uVar4 + 1;
    uVar4 = (ulong)uVar1;
  } while (uVar1 != 0x22);
  FUN_001fa2ec(auStack_10);
  return;
}

