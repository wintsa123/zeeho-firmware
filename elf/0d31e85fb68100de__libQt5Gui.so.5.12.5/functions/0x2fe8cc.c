// 功能：功能未能确认；可见对 QPaintEngineState::compositionMode、QPen::dashPattern 的调用。
// rea decompile_all
// name: FUN_002fe8cc
// address: 0x2fe8cc
// body: available
// range: 0x2fe8cc-0x2fed17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe8cc(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  code *pcVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  size_t __size;
  double dVar14;
  undefined1 auVar15 [16];
  QArrayData *local_8;
  
  param_1[0x10f] = *(long *)(*param_1 + 0x1d8);
  lVar11 = *(long *)(*param_1 + 0x3f0);
  if ((((lVar11 != 0) && ((*(byte *)(lVar11 + 0x48) & 3) == 3)) &&
      (*(int *)(lVar11 + 0x30) <= *(int *)(lVar11 + 0x38))) &&
     (*(int *)(lVar11 + 0x34) <= *(int *)(lVar11 + 0x3c))) {
    auVar15 = QRect::operator&((QRect *)(param_1 + 3),(QRect *)(lVar11 + 0x30));
    *(undefined1 (*) [16])(param_1 + 3) = auVar15;
    param_1[0x10f] = *(long *)(*param_1 + 0x1e0);
  }
  lVar11 = *param_1;
  if (((param_1[0x10f] == *(long *)(lVar11 + 0x1e0)) && (*(char *)(lVar11 + 600) == '\x01')) &&
     ((*(uint *)(*(long *)(lVar11 + 0x1d0) + 0x10) & 0xfffffffd) == 4)) {
    iVar7 = QPaintEngineState::compositionMode((QPaintEngineState *)(lVar11 + 8));
    uVar13 = 4;
    if (iVar7 == 0) goto LAB_002fe990;
  }
  uVar13 = 0;
LAB_002fe990:
  if ((*(uint *)(*param_1 + 0x6c) & 1) != 0) {
    uVar13 = uVar13 | 1;
  }
  QPen::dashPattern();
  iVar7 = *(int *)(local_8 + 4);
  if (iVar7 == 0) {
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  else {
    __size = (long)iVar7 << 2;
    pvVar8 = malloc(__size);
    param_1[0xb] = (long)pvVar8;
    pvVar9 = malloc(__size);
    param_1[0xc] = (long)pvVar9;
    *(int *)(param_1 + 0xd) = iVar7;
    *(undefined4 *)((long)param_1 + 0x6c) = 0;
    for (lVar11 = 0; (int)lVar11 < iVar7; lVar11 = lVar11 + 1) {
      dVar14 = *(double *)(local_8 + *(long *)(local_8 + 0x10) + lVar11 * 8) * 64.0;
      if (dVar14 <= 1.0) {
        dVar14 = 1.0;
      }
      iVar4 = (int)dVar14 + *(int *)((long)param_1 + 0x6c);
      *(int *)((long)pvVar8 + lVar11 * 4) = iVar4;
      *(int *)((long)param_1 + 0x6c) = iVar4;
    }
    *(undefined4 *)((long)param_1 + 0x6c) = 0;
    for (lVar11 = 0; (int)lVar11 < iVar7; lVar11 = lVar11 + 1) {
      dVar14 = *(double *)(local_8 + *(long *)(local_8 + 0x10) + (iVar7 - lVar11) * 8 + -8) * 64.0;
      if (dVar14 <= 1.0) {
        dVar14 = 1.0;
      }
      iVar4 = (int)dVar14 + *(int *)((long)param_1 + 0x6c);
      *(int *)((long)pvVar9 + lVar11 * 4) = iVar4;
      *(int *)((long)param_1 + 0x6c) = iVar4;
    }
    uVar13 = uVar13 | 2;
  }
  switch(uVar13) {
  case 1:
    pcVar10 = FUN_002ffbb8;
    break;
  case 2:
    pcVar10 = FUN_0030057c;
    break;
  case 3:
    pcVar10 = FUN_002ff398;
    break;
  case 4:
    pcVar10 = FUN_00300bb0;
    break;
  case 5:
    pcVar10 = FUN_002ff800;
    break;
  case 6:
    pcVar10 = FUN_002fff70;
    break;
  case 7:
    pcVar10 = FUN_002fef30;
    break;
  default:
    pcVar10 = FUN_0030115c;
  }
  param_1[9] = (long)pcVar10;
  dVar14 = (double)QPen::widthF((QPen *)(*param_1 + 0x1c8));
  if (dVar14 == 0.0) {
    iVar7 = 0x100;
  }
  else {
    lVar11 = *param_1;
    uVar1 = *(uint *)(lVar11 + 0x6c);
    cVar6 = QPen::isCosmetic((QPen *)(lVar11 + 0x1c8));
    if ((cVar6 == '\0') &&
       (((*(byte *)(*(long *)(lVar11 + 0x1c8) + 0x40) >> 1 & 1) == 0 || ((uVar1 >> 5 & 1) == 0)))) {
      iVar7 = (int)(dVar14 * 256.0 * *(double *)(*param_1 + 1000));
    }
    else {
      iVar7 = (int)(dVar14 * 256.0);
    }
  }
  *(int *)(param_1 + 0x110) = iVar7;
  iVar7 = (int)param_1[0x110];
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  if (0x100 < iVar7) {
    iVar7 = 0x100;
  }
  *(int *)(param_1 + 0x110) = iVar7;
  iVar7 = QPen::capStyle((QPen *)(*param_1 + 0x1c8));
  *(bool *)(param_1 + 10) = iVar7 != 0;
  if (uVar13 >> 2 != 0) {
    iVar7 = (int)param_1[0x110];
    uVar12 = *(undefined8 *)(*param_1 + 0x268);
    uVar13 = (((uint)uVar12 & 0xffff) * iVar7 >> 8 & 0xffff) + 0x80;
    uVar1 = (iVar7 * (uint)(ushort)((ulong)uVar12 >> 0x30) >> 8 & 0xffff) + 0x80;
    uVar2 = (((uint)((ulong)uVar12 >> 0x20) & 0xffff) * iVar7 >> 8 & 0xffff) + 0x80;
    uVar3 = (((uint)((ulong)uVar12 >> 0x10) & 0xffff) * iVar7 >> 8 & 0xffff) + 0x80;
    *(uint *)((long)param_1 + 0x884) =
         (uVar13 - (uVar13 >> 8) >> 8 & 0xff) << 0x10 | uVar2 - (uVar2 >> 8) >> 8 & 0xff |
         uVar3 - (uVar3 >> 8) & 0xff00 | (uVar1 - (uVar1 >> 8) >> 8) << 0x18;
    lVar11 = *(long *)(*param_1 + 0x1d0);
    iVar7 = *(int *)(lVar11 + 0x28);
    param_1[0x111] = *(long *)(lVar11 + 0x30);
    *(int *)(param_1 + 0x112) = (int)((ulong)(long)iVar7 >> 2);
  }
  param_1[5] = (long)(double)((int)param_1[1] + -1);
  param_1[6] = (long)(double)((int)param_1[2] + 2);
  param_1[7] = (long)(double)(*(int *)((long)param_1 + 0xc) + -1);
  param_1[0x113] = -0x7fffffff80000000;
  param_1[8] = (long)(double)(*(int *)((long)param_1 + 0x14) + 2);
  if (*(int *)local_8 != 0) {
    if (*(int *)local_8 == -1) {
      return;
    }
    do {
      iVar7 = *(int *)local_8;
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar5) {
        *(int *)local_8 = iVar7 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar7 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_8,8,8);
  return;
}

