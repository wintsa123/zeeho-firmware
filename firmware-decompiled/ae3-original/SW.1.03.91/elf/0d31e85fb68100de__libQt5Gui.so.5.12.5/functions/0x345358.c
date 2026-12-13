// 功能：QPainterPath：添加 RoundRect。
// rea decompile_all
// name: QPainterPath::addRoundRect
// address: 0x345358
// body: available
// range: 0x345358-0x34550f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::addRoundRect(QRectF const&, int, int) */

void QPainterPath::addRoundRect(QRectF *param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int in_w3;
  double dVar4;
  double in_d1;
  double in_d2;
  double in_d3;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_40 [4];
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  if ((in_w3 < 1 || param_3 == 0) || 0 < in_w3 && param_3 < 0) {
    addRect((QPainterPath *)param_1,(QRectF *)(ulong)(uint)param_2);
  }
  else {
    dVar4 = (double)QRectF::normalized();
    local_40[0] = dVar4;
    cVar3 = FUN_0034674c(local_40);
    if (cVar3 == '\0') {
      if (99 < param_3) {
        param_3 = 99;
      }
      if (99 < in_w3) {
        in_w3 = 99;
      }
      dVar5 = ((double)in_w3 * in_d3) / 100.0;
      dVar7 = ((double)param_3 * in_d2) / 100.0;
      FUN_003470b8(param_1);
      detach((QPainterPath *)param_1);
      iVar1 = *(int *)(*(long *)(*(long *)param_1 + 8) + 4);
      local_20 = dVar4;
      local_10 = dVar7;
      dStack_8 = dVar5;
      arcMoveTo((QPainterPath *)param_1,(QRectF *)&local_20,180.0);
      local_20 = dVar4;
      local_10 = dVar7;
      dStack_8 = dVar5;
      arcTo((QPainterPath *)param_1,(QRectF *)&local_20,180.0,-90.0);
      dVar8 = (dVar4 + in_d2) - dVar7;
      local_20 = dVar8;
      local_10 = dVar7;
      dStack_8 = dVar5;
      arcTo((QPainterPath *)param_1,(QRectF *)&local_20,90.0,-90.0);
      dVar6 = (in_d1 + in_d3) - dVar5;
      local_20 = dVar8;
      dStack_18 = dVar6;
      local_10 = dVar7;
      dStack_8 = dVar5;
      arcTo((QPainterPath *)param_1,(QRectF *)&local_20,0.0,-90.0);
      local_20 = dVar4;
      dStack_18 = dVar6;
      local_10 = dVar7;
      dStack_8 = dVar5;
      arcTo((QPainterPath *)param_1,(QRectF *)&local_20,270.0,-90.0);
      closeSubpath((QPainterPath *)param_1);
      bVar2 = *(byte *)(*(long *)param_1 + 0x58);
      *(byte *)(*(long *)param_1 + 0x58) = bVar2 & 0xf0 | bVar2 & 7 | 1 | (iVar1 < 2) << 3;
    }
  }
  return;
}

