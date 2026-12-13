// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: FUN_002ac6b8
// address: 0x2ac6b8
// body: available
// range: 0x2ac6b8-0x2ac9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ac6b8(long param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auStack_18 [8];
  double local_10 [2];
  
  if (((*(long *)(param_1 + 0xc0) != 0) || (*(long *)(param_1 + 200) != 0)) ||
     (-1 < *(char *)(param_1 + 0x10f))) {
    return;
  }
  if ('\x02' < *(char *)(param_1 + 0x112)) {
    QtQml::qmlWarning(*(QObject **)(param_1 + 0xb8));
    FUN_002ae73c(auStack_18,"Possible anchor loop detected on horizontal anchor.",0,0xffffffff);
    FUN_00229ea8((QQmlInfo *)local_10,auStack_18);
    FUN_0021a56c(auStack_18);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
    return;
  }
  *(char *)(param_1 + 0x112) = *(char *)(param_1 + 0x112) + '\x01';
  cVar3 = QQuickAnchors::mirrored(*(QQuickAnchors **)(param_1 + 8));
  dVar12 = *(double *)(param_1 + 0x78);
  dVar14 = *(double *)(param_1 + 0xa8);
  lVar7 = *(long *)(param_1 + 0xd0);
  lVar4 = *(long *)(param_1 + 0xf8);
  if (cVar3 == '\0') {
    bVar11 = *(byte *)(param_1 + 0x108) & 0x7f;
    bVar10 = *(byte *)(param_1 + 0x109) & 0x7f;
    bVar5 = *(byte *)(param_1 + 0x10d) & 0x7f;
    uVar6 = 2;
    uVar9 = 1;
    lVar8 = *(long *)(param_1 + 0xd8);
    dVar13 = *(double *)(param_1 + 0x80);
  }
  else {
    bVar11 = *(byte *)(param_1 + 0x109) & 0x7f;
    if (bVar11 == 1) {
      bVar11 = 2;
    }
    else if (bVar11 == 2) {
      bVar11 = 1;
    }
    bVar10 = *(byte *)(param_1 + 0x108) & 0x7f;
    if (bVar10 == 1) {
      bVar10 = 2;
    }
    else if (bVar10 == 2) {
      bVar10 = 1;
    }
    bVar5 = *(byte *)(param_1 + 0x10d) & 0x7f;
    if (bVar5 == 1) {
      bVar5 = 2;
    }
    else if (bVar5 == 2) {
      bVar5 = 1;
    }
    dVar14 = -dVar14;
    uVar6 = 1;
    uVar9 = 2;
    lVar8 = lVar7;
    lVar7 = *(long *)(param_1 + 0xd8);
    dVar13 = dVar12;
    dVar12 = *(double *)(param_1 + 0x80);
  }
  bVar2 = *(byte *)(param_1 + 0x10f);
  uVar1 = bVar2 & 0x7f;
  if ((uVar1 & uVar9) == 0) {
    if ((uVar1 & uVar6) == 0) {
      if ((bVar2 & 0x10) == 0) goto LAB_002ac808;
      lVar8 = *(long *)(param_1 + 0xb8);
      lVar7 = *(long *)(*(long *)(lVar8 + 8) + 0xd0);
      if (lVar4 == lVar7) {
        dVar12 = (double)FUN_002ab4a8();
      }
      else {
        if (lVar7 != *(long *)(*(long *)(lVar4 + 8) + 0xd0)) goto LAB_002ac808;
        dVar12 = (double)FUN_002ab68c(lVar4,bVar5);
      }
      dVar13 = (double)FUN_002ab430(lVar8);
      dVar13 = (dVar12 - dVar13) + dVar14;
    }
    else {
      if ((bVar2 & 0x10) != 0) {
        local_10[0] = 0.0;
        cVar3 = FUN_002ac294(dVar14,-dVar13,param_1,lVar4,bVar5,lVar8,bVar10,1);
        if (cVar3 == '\0') {
          FUN_002abcac(local_10[0] + local_10[0],param_1);
        }
      }
      lVar7 = *(long *)(*(long *)(param_1 + 0xb8) + 8);
      if (lVar8 == *(long *)(lVar7 + 0xd0)) {
        dVar12 = (double)FUN_002ab4a8(lVar8,bVar10);
      }
      else {
        if (*(long *)(lVar7 + 0xd0) != *(long *)(*(long *)(lVar8 + 8) + 0xd0)) goto LAB_002ac808;
        dVar12 = (double)FUN_002ab68c(lVar8,bVar10);
      }
      dVar13 = (dVar12 - *(double *)(lVar7 + 0x100)) - dVar13;
    }
  }
  else {
    local_10[0] = 0.0;
    if ((uVar1 & uVar6) == 0) {
      if ((uVar1 >> 4 & 1) != 0) {
        cVar3 = FUN_002ac294(dVar12,dVar14,param_1,lVar7,bVar11,lVar4,bVar5,1,local_10);
        local_10[0] = local_10[0] + local_10[0];
        goto LAB_002ac7cc;
      }
    }
    else {
      cVar3 = FUN_002ac294(dVar12,-dVar13,param_1,lVar7,bVar11,lVar8,bVar10,1,local_10);
LAB_002ac7cc:
      if (cVar3 == '\0') {
        FUN_002abcac(local_10[0],param_1);
      }
    }
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0xb8) + 8) + 0xd0);
    if (lVar7 == lVar4) {
      dVar13 = (double)FUN_002ab4a8(lVar7,bVar11);
    }
    else {
      if (lVar4 != *(long *)(*(long *)(lVar7 + 8) + 0xd0)) goto LAB_002ac808;
      dVar13 = (double)FUN_002ab68c(lVar7,bVar11);
    }
    dVar13 = dVar13 + dVar12;
  }
  FUN_002abce8(dVar13,param_1);
LAB_002ac808:
  *(char *)(param_1 + 0x112) = *(char *)(param_1 + 0x112) + -1;
  return;
}

