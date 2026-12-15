// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::uploadMergedElement
// address: 0x26347c
// body: available
// range: 0x26347c-0x2637db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::uploadMergedElement(QSGBatchRenderer::Element*, int, char**, char**,
   char**, unsigned short*, int*) */

void __thiscall
QSGBatchRenderer::Renderer::uploadMergedElement
          (Renderer *this,Element *param_1,int param_2,char **param_3,char **param_4,char **param_5,
          ushort *param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  short *psVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  float *pfVar12;
  ushort *puVar13;
  QSGGeometry *this_00;
  double dVar14;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar3 = FUN_00262bd8();
  if (cVar3 != '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar6 = FUN_00229d88(aQStack_38,"  - uploading element:");
    uVar6 = FUN_002611a4(uVar6,param_1);
    FUN_00229d3c(aQStack_30,uVar6);
    ::operator<<(aQStack_28,aQStack_30,*(undefined8 *)param_1);
    puVar7 = (undefined8 *)FUN_002611a4(aQStack_28,*param_3);
    QTextStream::operator<<((QTextStream *)*puVar7,(long)*param_4 - (long)*param_3);
    puVar7 = (undefined8 *)FUN_00229d54(puVar7);
    QTextStream::operator<<((QTextStream *)*puVar7,(long)*param_5 - (long)*param_3);
    FUN_00229d54(puVar7);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  this_00 = *(QSGGeometry **)(*(long *)param_1 + 0x50);
  lVar11 = *(long *)(*(long *)param_1 + 0x60);
  uVar1 = *(uint *)(this_00 + 0xc);
  iVar2 = *(int *)(*(long *)(this_00 + 0x18) + 4);
  memcpy(*param_3,*(void **)(this_00 + 0x20),(long)(int)(iVar2 * uVar1));
  pfVar12 = (float *)(*param_3 + param_2);
  if (*(int *)(lVar11 + 0x40) == 1) {
    for (iVar4 = 0; iVar4 < (int)uVar1; iVar4 = iVar4 + 1) {
      *pfVar12 = *pfVar12 + *(float *)(lVar11 + 0x30);
      pfVar12[1] = pfVar12[1] + *(float *)(lVar11 + 0x34);
      pfVar12 = (float *)((long)pfVar12 + (long)iVar2);
    }
  }
  else if (1 < *(int *)(lVar11 + 0x40)) {
    iVar4 = 0;
    while( true ) {
      if ((int)uVar1 <= iVar4) break;
      FUN_0026bbc8(pfVar12,lVar11);
      iVar4 = iVar4 + 1;
      pfVar12 = (float *)((long)pfVar12 + (long)iVar2);
    }
  }
  if (this[0x128] != (Renderer)0x0) {
    iVar4 = *(int *)(param_1 + 0x30);
    pcVar10 = *param_4;
    dVar14 = *(double *)(this + 0x1a8);
    for (lVar11 = 0; (int)lVar11 < (int)uVar1; lVar11 = lVar11 + 1) {
      *(float *)(pcVar10 + lVar11 * 4) = (float)(1.0 - dVar14 * (double)iVar4);
    }
    *param_4 = pcVar10 + (long)(int)uVar1 * 4;
  }
  uVar5 = *(uint *)(this_00 + 0x10);
  puVar13 = (ushort *)*param_5;
  if (uVar5 == 0) {
    if (*(int *)(this_00 + 8) == 5) {
      *puVar13 = *param_6;
      puVar13 = puVar13 + 1;
      uVar5 = uVar1;
    }
    else {
      uVar5 = FUN_0026282c(uVar1);
    }
    for (lVar11 = 0; (int)lVar11 < (int)uVar5; lVar11 = lVar11 + 1) {
      puVar13[lVar11] = *param_6 + (short)lVar11;
    }
  }
  else {
    psVar8 = (short *)QSGGeometry::indexData(this_00);
    if (*(int *)(this_00 + 8) == 5) {
      *puVar13 = *param_6 + *psVar8;
      puVar13 = puVar13 + 1;
    }
    else {
      uVar5 = FUN_0026282c(uVar5);
    }
    for (lVar11 = 0; (int)lVar11 < (int)uVar5; lVar11 = lVar11 + 1) {
      puVar13[lVar11] = *param_6 + psVar8[lVar11];
    }
  }
  if (*(int *)(this_00 + 8) == 5) {
    uVar9 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1;
    uVar5 = uVar5 + 2;
    *(undefined2 *)((long)puVar13 + uVar9) = *(undefined2 *)((long)puVar13 + (uVar9 - 2));
  }
  *param_3 = *param_3 + (int)(iVar2 * uVar1);
  *param_5 = *param_5 + (long)(int)uVar5 * 2;
  iVar2 = *param_7;
  *param_6 = (short)uVar1 + *param_6;
  *param_7 = iVar2 + uVar5;
  return;
}

