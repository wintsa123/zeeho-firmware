// 功能：功能未能确认；可见对 QImage::QImage、QImage 的调用。
// rea decompile_all
// name: FUN_003a8450
// address: 0x3a8450
// body: available
// range: 0x3a8450-0x3a8637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003a8450(long param_1)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  long local_38;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) | 0x20;
  lVar2 = FUN_003a61f8(param_1 + 0x138);
  if (((int)lVar2 < 1) || ((int)((ulong)lVar2 >> 0x20) == 0 || lVar2 < 0)) {
    lVar2 = 0;
  }
  else {
    lVar2 = param_1 + 0x168;
    if ((*(byte *)(param_1 + 0x160) & 1) != 0) {
      local_30 = FUN_003a61f8(param_1 + 0x138);
      local_28 = FUN_002f4988(*(undefined8 *)(param_1 + 0x148),&local_30);
      QImage::QImage((QImage *)&local_20,&local_28,6);
      uVar3 = *(undefined8 *)(param_1 + 0x180);
      *(undefined8 *)(param_1 + 0x180) = local_8;
      local_8 = uVar3;
      QImage::~QImage((QImage *)&local_20);
      QImage::setDevicePixelRatio(*(double *)(param_1 + 0x148));
      QImage::fill((uint)lVar2);
      *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) & 0xfe;
      lVar4 = FUN_003a6a64();
      if (*(char *)(lVar4 + 0x10) != '\0') {
        lVar4 = FUN_003a6a64();
        local_8 = *(undefined8 *)(lVar4 + 8);
        local_10 = 0;
        local_20 = 2;
        uStack_18 = 0;
        QObject::objectName();
        bVar1 = *(int *)(local_38 + 4) == 0;
        if (bVar1) {
          pcVar7 = "Canvas";
        }
        else {
          QObject::objectName();
          FUN_00285264(&local_28,&local_30);
          pcVar7 = (char *)(local_28 + *(long *)(local_28 + 0x10));
        }
        uVar3 = QQuickItem::width(*(QQuickItem **)(param_1 + 0x120));
        uVar8 = QQuickItem::height(*(QQuickItem **)(param_1 + 0x120));
        uVar5 = QImage::size();
        uVar6 = QImage::size();
        QMessageLogger::debug
                  ((char *)&local_20,uVar3,uVar8,*(undefined8 *)(param_1 + 0x148),
                   "%s size %.1lf x %.1lf painting with size %d x %d DPR %.1lf",pcVar7,
                   uVar5 & 0xffffffff,uVar6 >> 0x20);
        if (!bVar1) {
          FUN_0021778c(&local_28);
          FUN_0021a56c(&local_30);
        }
        FUN_0021a56c(&local_38);
      }
    }
  }
  return lVar2;
}

