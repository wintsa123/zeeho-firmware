// 功能：功能未能确认；可见对 QMessageLogger::warning、memcpy 的调用。
// rea decompile_all
// name: QQuickHandlerPoint::reset
// address: 0x3aba6c
// body: available
// range: 0x3aba6c-0x3abc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickHandlerPoint::reset(QVector<QQuickHandlerPoint> const&) */

void __thiscall QQuickHandlerPoint::reset(QQuickHandlerPoint *this,QVector *param_1)

{
  void *__src;
  int iVar1;
  void *pvVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  char local_20 [24];
  char *local_8;
  
  lVar3 = *(long *)param_1;
  iVar1 = *(int *)(lVar3 + 4);
  if (iVar1 == 0) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"reset: no points");
  }
  else {
    __src = (void *)(lVar3 + *(long *)(lVar3 + 0x10));
    if (iVar1 == 1) {
      memcpy(this,__src,0x90);
    }
    else {
      dVar4 = 0.0;
      fVar7 = 0.0;
      dVar6 = -1.0;
      dVar8 = -1.0;
      fVar10 = 0.0;
      dVar11 = 0.0;
      dVar12 = 0.0;
      dVar13 = 0.0;
      dVar14 = 0.0;
      dVar15 = 0.0;
      dVar16 = 0.0;
      dVar17 = 0.0;
      dVar9 = 0.0;
      for (pvVar2 = __src; (void *)(lVar3 + *(long *)(lVar3 + 0x10) + (long)iVar1 * 0x90) != pvVar2;
          pvVar2 = (void *)((long)pvVar2 + 0x90)) {
        dVar17 = dVar17 + *(double *)((long)pvVar2 + 0x18);
        dVar16 = dVar16 + *(double *)((long)pvVar2 + 0x20);
        dVar15 = dVar15 + *(double *)((long)pvVar2 + 0x28);
        dVar14 = dVar14 + *(double *)((long)pvVar2 + 0x30);
        dVar13 = dVar13 + *(double *)((long)pvVar2 + 0x38);
        dVar12 = dVar12 + *(double *)((long)pvVar2 + 0x40);
        dVar11 = dVar11 + *(double *)((long)pvVar2 + 0x48);
        dVar4 = dVar4 + *(double *)((long)pvVar2 + 0x50);
        fVar10 = fVar10 + *(float *)((long)pvVar2 + 0x68);
        fVar7 = fVar7 + *(float *)((long)pvVar2 + 0x6c);
        dVar9 = dVar9 + *(double *)((long)pvVar2 + 0x78);
        dVar8 = dVar8 + *(double *)((long)pvVar2 + 0x80);
        dVar6 = dVar6 + *(double *)((long)pvVar2 + 0x88);
      }
      dVar5 = (double)iVar1;
      *(undefined4 *)this = 0;
      *(undefined8 *)(this + 8) = 0xffffffffffffffff;
      *(undefined4 *)(this + 0x10) = *(undefined4 *)((long)__src + 0x10);
      *(undefined4 *)(this + 0x14) = *(undefined4 *)((long)__src + 0x14);
      *(undefined8 *)(this + 0x70) = 0;
      *(double *)(this + 0x48) = dVar11 / dVar5;
      *(double *)(this + 0x50) = dVar4 / dVar5;
      *(double *)(this + 0x18) = dVar17 / dVar5;
      *(double *)(this + 0x20) = dVar16 / dVar5;
      *(double *)(this + 0x28) = dVar15 / dVar5;
      *(double *)(this + 0x30) = dVar14 / dVar5;
      *(double *)(this + 0x38) = dVar13 / dVar5;
      *(double *)(this + 0x40) = dVar12 / dVar5;
      *(double *)(this + 0x78) = dVar9 / dVar5;
      *(double *)(this + 0x80) = dVar8 / dVar5;
      *(double *)(this + 0x88) = dVar6 / dVar5;
      *(float *)(this + 0x68) = fVar10 / (float)iVar1;
      *(float *)(this + 0x6c) = fVar7 / (float)iVar1;
    }
  }
  return;
}

