// 功能：功能未能确认；可见对 screens、QScreen::virtualSiblings 的调用。
// rea decompile_all
// name: QGuiApplication::screenAt
// address: 0x208468
// body: available
// range: 0x208468-0x20867b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplication::screenAt(QPoint const&) */

QScreen * QGuiApplication::screenAt(QPoint *param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  QScreen *this;
  undefined1 auVar10 [16];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 local_60 [16];
  uint local_50;
  uint uStack_4c;
  long *local_48;
  long alStack_40 [8];
  
  local_50 = 8;
  uStack_4c = 0;
  local_48 = alStack_40;
  screens((QGuiApplication *)0x8);
  FUN_0020f094(auStack_70);
  plVar5 = (long *)FUN_001f3330(auStack_70);
  FUN_0020f094(auStack_70);
  plVar6 = (long *)FUN_001f3344(auStack_70);
LAB_002084dc:
  if (plVar5 == plVar6) {
    this = (QScreen *)0x0;
    FUN_0020dfc0(auStack_70);
LAB_002085e8:
    if (local_48 != alStack_40) {
      free(local_48);
    }
    return this;
  }
  plVar9 = local_48 + (int)uStack_4c;
  do {
    if (local_48 == plVar9) {
      QScreen::virtualSiblings();
      FUN_0020f094(auStack_68);
      puVar7 = (undefined8 *)FUN_001f3330(auStack_68);
      FUN_0020f094(auStack_68);
      puVar8 = (undefined8 *)FUN_001f3344(auStack_68);
      goto LAB_002085a4;
    }
    plVar9 = plVar9 + -1;
  } while (*plVar5 != *plVar9);
  goto LAB_0020850c;
LAB_002085a4:
  if (puVar8 == puVar7) goto LAB_0020862c;
  this = (QScreen *)*puVar7;
  auVar10 = QScreen::geometry(this);
  local_60 = auVar10;
  cVar4 = QRect::contains((QPoint *)local_60,SUB81(param_1,0));
  plVar9 = local_48;
  uVar3 = uStack_4c;
  if (cVar4 != '\0') {
    FUN_0020dfc0(auStack_68);
    FUN_0020dfc0(auStack_70);
    goto LAB_002085e8;
  }
  uVar1 = (ulong)uStack_4c;
  if (uStack_4c == local_50) {
    uVar2 = uStack_4c * 2;
    if (uStack_4c != uVar2) {
      if ((int)uVar2 < 9) {
        local_50 = 8;
        local_48 = alStack_40;
      }
      else {
        local_48 = malloc(-(ulong)((uStack_4c & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                          (ulong)uVar2 << 3);
        local_50 = uVar2;
      }
      uStack_4c = 0;
      memcpy(local_48,plVar9,-(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar1 << 3);
    }
    _local_50 = CONCAT44(uVar3,local_50);
    if ((plVar9 != alStack_40) && (plVar9 != local_48)) {
      free(plVar9);
    }
  }
  puVar7 = puVar7 + 1;
  uStack_4c = uVar3 + 1;
  local_48[(int)uVar3] = (long)this;
  goto LAB_002085a4;
LAB_0020862c:
  FUN_0020dfc0(auStack_68);
LAB_0020850c:
  plVar5 = plVar5 + 1;
  goto LAB_002084dc;
}

