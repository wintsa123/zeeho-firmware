// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_003080fc
// address: 0x3080fc
// body: available
// range: 0x3080fc-0x3081df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_003080fc(QCborStreamReader *param_1)

{
  QCborStreamReader QVar1;
  double dVar2;
  float fVar3;
  double dVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  QVar1 = param_1[0x10];
  dVar4 = *(double *)param_1;
  fVar3 = SUB84(dVar4,0);
  if (QVar1 == (QCborStreamReader)0xe0) {
    dVar4 = 0.0;
    uVar5 = (ulong)(((uint)fVar3 & 0xff) + 0x100);
    goto LAB_003081b0;
  }
  if (((byte)QVar1 < 0xe1) &&
     ((QVar1 == (QCborStreamReader)0x0 || (QVar1 == (QCborStreamReader)0x20)))) {
    if (QVar1 == (QCborStreamReader)0x0) {
      if (((long)dVar4 < 0) && (dVar2 = (double)(ulong)dVar4, (double)(ulong)dVar4 != 0.0))
      goto LAB_00308188;
    }
    else {
      if (((long)dVar4 < 0) &&
         (dVar2 = -(double)((long)dVar4 + 1), (double)((long)dVar4 + 1) != 0.0)) {
LAB_00308188:
        dVar4 = dVar2;
        goto LAB_0030818c;
      }
      if (QVar1 == (QCborStreamReader)0x20) {
        dVar4 = (double)~(ulong)dVar4;
      }
    }
    uVar5 = 0;
  }
  else {
    do {
      if (QVar1 == (QCborStreamReader)0xfa) {
        dVar4 = (double)fVar3;
        goto LAB_0030818c;
      }
      if (QVar1 == (QCborStreamReader)0xfb) goto LAB_0030818c;
    } while (QVar1 != (QCborStreamReader)0xf9);
    dVar4 = (double)SUB82(dVar4,0);
LAB_0030818c:
    uVar5 = 0x202;
  }
LAB_003081b0:
  QCborStreamReader::next(param_1,10000);
  auVar6._8_8_ = uVar5;
  auVar6._0_8_ = dVar4;
  return auVar6;
}

