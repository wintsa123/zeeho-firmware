// 功能：功能未能确认；可见对 QImage::format、QImage::pixelFormat 的调用。
// rea decompile_all
// name: FUN_0032ba30
// address: 0x32ba30
// body: available
// range: 0x32ba30-0x32bb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0032ba30(long param_1,int param_2,QImage *param_3)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)(*(long *)(param_1 + 0x10) + 8);
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x32bb74);
    (*pcVar2)();
  }
  if (((*(byte *)(lVar9 + 0x3f5) >> 1 & 1) != 0) && (*(int *)(lVar9 + 0x3d8) == 0x100)) {
    uVar1 = *(uint *)(*(long *)(param_1 + 0x210) + 0x10);
    iVar4 = FUN_0023e328(uVar1);
    if (7 < iVar4) {
      uVar5 = QImage::format(param_3);
      uVar8 = uVar5;
      if ((uVar1 != uVar5) && (uVar7 = QImage::pixelFormat(param_3), (uVar7 >> 0x28 & 1) != 0)) {
        if (uVar5 == 4 && uVar1 == 5) {
          uVar8 = 5;
        }
        else if (uVar5 == 0x10 && uVar1 == 0x11) {
          uVar8 = 0x11;
        }
        else {
          if (uVar5 - 7 < 0x13) {
            uVar8 = (uint)(byte)(&DAT_004380fe)[uVar5 - 7];
          }
          else {
            uVar8 = 6;
          }
          iVar4 = FUN_0023e328(uVar5);
          iVar6 = FUN_0023e328(uVar8);
          if (iVar4 != iVar6) {
            return 0;
          }
        }
      }
      if ((uVar1 == uVar8) && (iVar4 = QTransform::type((QTransform *)(lVar9 + 200)), iVar4 < 2)) {
        if (param_2 == 3) {
          return 1;
        }
        if (param_2 == 0) {
          bVar3 = QImage::hasAlphaChannel(param_3);
          return bVar3 ^ 1;
        }
      }
    }
  }
  return 0;
}

