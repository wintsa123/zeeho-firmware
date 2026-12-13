// 功能：功能未能确认；可见对 QImage::QImage、QSGContext::createTextureFactoryFromImage 的调用。
// rea decompile_all
// name: FUN_002427b4
// address: 0x2427b4
// body: available
// range: 0x2427b4-0x2429ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002427b4(char *param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20 [4];
  
  *(undefined8 **)(param_1 + 8) = &QListData::shared_null;
  QImage::QImage((QImage *)local_20);
  plVar4 = (long *)QSGContext::createTextureFactoryFromImage((QImage *)local_20);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x20))();
  }
  QImage::~QImage((QImage *)local_20);
  QQuickWindow::sceneGraphBackend();
  *param_1 = *(int *)((long)local_20[0] + 4) == 0;
  FUN_0021a56c((QImage *)local_20);
  local_30 = &QListData::shared_null;
  if (*param_1 != '\0') {
    FUN_002a50e4((QImage *)local_20);
    FUN_00242680(&local_30,(QImage *)local_20);
    FUN_00241a70((QImage *)local_20);
  }
  QImageReader::supportedImageFormats();
  FUN_00242680(&local_30,(QImage *)local_20);
  FUN_00241a70((QImage *)local_20);
  local_28 = &QListData::shared_null;
  iVar2 = *(int *)((long)local_30 + 0xc) - *(int *)(local_30 + 1);
  if (QListData::shared_null._4_4_ < iVar2) {
    cVar3 = FUN_00229bf8();
    if (cVar3 == '\0') {
      QListData::realloc((int)&local_28);
    }
    else {
      FUN_00241c34(&local_28,iVar2);
    }
  }
  plVar4 = (long *)FUN_00229d14(&local_30);
  plVar5 = (long *)FUN_00229d28(&local_30);
  do {
    if (plVar4 == plVar5) {
      local_20[0] = *(undefined8 **)(param_1 + 8);
      *(undefined8 **)(param_1 + 8) = local_28;
      local_28 = &QListData::shared_null;
      FUN_0022a0e4((QImage *)local_20);
      FUN_0022a0e4(&local_28);
      FUN_00241a70(&local_30);
      return;
    }
    cVar3 = QByteArray::isNull();
    if (cVar3 == '\0') {
      lVar8 = *plVar4;
      lVar1 = lVar8 + *(long *)(lVar8 + 0x10);
      if (lVar1 == 0) {
        uVar9 = 0;
      }
      else {
        uVar10 = 0;
        do {
          uVar9 = uVar10 & 0xffffffff;
          if (*(uint *)(lVar8 + 4) <= (uint)uVar10) break;
          uVar10 = uVar10 + 1;
        } while (*(char *)(lVar1 + uVar10 + -1) != '\0');
      }
      FUN_0024169c((QImage *)local_20,lVar1,uVar9);
    }
    else {
      local_20[0] = &QArrayData::shared_null;
    }
    cVar3 = FUN_00229bf8(local_28);
    puVar6 = local_20[0];
    if (cVar3 == '\0') {
      FUN_0021a4f0(local_20[0]);
      puVar7 = (undefined8 *)QListData::append();
      *puVar7 = puVar6;
    }
    else {
      puVar6 = (undefined8 *)FUN_0022a77c(&local_28,0x7fffffff,1);
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = local_20[0];
        FUN_0021a4f0();
      }
    }
    plVar4 = plVar4 + 1;
    FUN_0021a56c((QImage *)local_20);
  } while( true );
}

