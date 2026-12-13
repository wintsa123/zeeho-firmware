// 功能：功能未能确认；可见对 QImage::isNull、QRandomGenerator64::global 的调用。
// rea decompile_all
// name: FUN_0012ead0
// address: 0x12ead0
// body: available
// range: 0x12ead0-0x12ebdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012ead0(long param_1,double *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  void *pvVar5;
  uint *puVar6;
  undefined8 uVar7;
  long lVar8;
  double dVar9;
  undefined1 auVar10 [16];
  uint local_4;
  
  FUN_0012e890();
  if ((*(int *)(*(long *)(param_1 + 0x58) + 0xc) == *(int *)(*(long *)(param_1 + 0x58) + 8)) ||
     (cVar4 = QImage::isNull(), cVar4 != '\0')) {
    dVar9 = *param_2;
  }
  else {
    pvVar5 = (void *)QRandomGenerator64::global();
    lVar8 = *(long *)(param_1 + 0x58);
    iVar1 = *(int *)(lVar8 + 8);
    iVar2 = *(int *)(lVar8 + 0xc);
    QRandomGenerator::_fillRange(pvVar5,&local_4);
    puVar6 = *(uint **)(param_1 + 0x58);
    if (1 < *puVar6) {
      uVar3 = puVar6[2];
      uVar7 = QListData::detach((int)(long *)(param_1 + 0x58));
      lVar8 = *(long *)(param_1 + 0x58);
      FUN_0012e450(lVar8 + 0x10 + (long)*(int *)(lVar8 + 8) * 8,
                   lVar8 + 0x10 + (long)*(int *)(lVar8 + 0xc) * 8,puVar6 + (long)(int)uVar3 * 2 + 4)
      ;
      cVar4 = FUN_001203f4(uVar7);
      if (cVar4 == '\0') {
        FUN_0012e400(uVar7);
      }
    }
    dVar9 = *param_2 +
            **(double **)
              (*(long *)(param_1 + 0x58) +
               ((long)*(int *)(*(long *)(param_1 + 0x58) + 8) +
               (long)(int)((ulong)local_4 * (ulong)(uint)(iVar2 - iVar1) >> 0x20)) * 8 + 0x10);
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar9;
  return auVar10;
}

