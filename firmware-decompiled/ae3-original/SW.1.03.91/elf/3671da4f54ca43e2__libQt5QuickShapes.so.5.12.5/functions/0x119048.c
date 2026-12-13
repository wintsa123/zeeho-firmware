// 功能：功能未能确认；可见对 qtVectorPathForPath、QTransform::fromScale 的调用。
// rea decompile_all
// name: FUN_00119048
// address: 0x119048
// body: available
// range: 0x119048-0x11926b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119048(QPainterPath *param_1,undefined1 *param_2,undefined8 param_3,long *param_4,
                 undefined4 *param_5,bool param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  QVectorPath *pQVar9;
  float *pfVar10;
  ulong uVar11;
  long lVar12;
  QArrayData *pQVar13;
  size_t __n;
  double dVar14;
  double dVar15;
  QArrayData *local_78;
  int local_70 [2];
  QArrayData *local_68;
  QArrayData *local_60;
  QTransform aQStack_58 [88];
  
  pQVar9 = (QVectorPath *)qtVectorPathForPath(param_1);
  QTransform::fromScale(1.0,1.0);
  qTriangulate(pQVar9,aQStack_58,1.0,param_6);
  iVar1 = *(int *)(local_78 + 4);
  FUN_0011a750(param_3,iVar1 / 2);
  pfVar10 = (float *)FUN_0011a778(param_3);
  pQVar13 = local_78 + *(long *)(local_78 + 0x10);
  for (iVar7 = 0; iVar7 < iVar1 / 2; iVar7 = iVar7 + 1) {
    dVar14 = *(double *)(pQVar13 + 8);
    dVar15 = *(double *)pQVar13;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined1 *)(pfVar10 + 2) = *param_2;
    *(undefined1 *)((long)pfVar10 + 9) = uVar3;
    *pfVar10 = (float)dVar15;
    pfVar10[1] = (float)dVar14;
    *(undefined1 *)((long)pfVar10 + 10) = uVar4;
    *(undefined1 *)((long)pfVar10 + 0xb) = uVar5;
    pfVar10 = pfVar10 + 3;
    pQVar13 = pQVar13 + 0x10;
  }
  if (local_70[0] == 1) {
    *param_5 = 0x1403;
    iVar7 = FUN_00119b54(local_70);
    FUN_0011a004(param_4,iVar7 / 2);
    uVar11 = FUN_00119b54(local_70);
    __n = -(uVar11 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar11 & 0xffffffff) << 1;
  }
  else {
    *param_5 = 0x1405;
    uVar8 = FUN_00119b54(local_70);
    FUN_0011a004(param_4,uVar8);
    uVar11 = FUN_00119b54(local_70);
    __n = -(uVar11 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar11 & 0xffffffff) << 2;
  }
  cVar6 = FUN_0011603c(*param_4);
  if (cVar6 != '\0') {
    uVar2 = *(uint *)(*param_4 + 8);
    if ((uVar2 & 0x7fffffff) == 0) {
      lVar12 = FUN_00119cc0(0,2);
      *param_4 = lVar12;
    }
    else {
      FUN_00119e94(param_4,*(undefined4 *)(*param_4 + 4),uVar2 & 0x7fffffff,0);
    }
  }
  if (local_70[0] != 0) {
    local_68 = local_60;
  }
  memcpy((void *)(*param_4 + *(long *)(*param_4 + 0x10)),local_68 + *(long *)(local_68 + 0x10),__n);
  cVar6 = FUN_00115fbc(local_60);
  if (cVar6 == '\0') {
    QArrayData::deallocate(local_60,2,8);
  }
  FUN_00119bf4(&local_68);
  cVar6 = FUN_00115fbc(local_78);
  if (cVar6 == '\0') {
    QArrayData::deallocate(local_78,8,8);
  }
  return;
}

