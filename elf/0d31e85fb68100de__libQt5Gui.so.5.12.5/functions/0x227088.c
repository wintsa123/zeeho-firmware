// 功能：功能未能确认；可见对 createNewSequences、QKeySequence::QKeySequence 的调用。
// rea decompile_all
// name: QShortcutMap::find
// address: 0x227088
// body: available
// range: 0x227088-0x2273c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShortcutMap::find(QKeyEvent*, int) */

undefined4 __thiscall QShortcutMap::find(QShortcutMap *this,QKeyEvent *param_1,int param_2)

{
  QVector *pQVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  QKeySequence *pQVar9;
  QKeySequence *pQVar10;
  QKeySequence *pQVar11;
  long lVar12;
  undefined8 uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  undefined4 uVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  byte bVar21;
  undefined8 *local_30;
  undefined8 local_28;
  undefined4 local_20;
  byte local_1c;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar16 = *(long *)this;
  if (*(int *)(*(long *)(lVar16 + 8) + 4) == 0) {
    return 0;
  }
  pQVar1 = (QVector *)(lVar16 + 0x28);
  createNewSequences(this,param_1,pQVar1,param_2);
  lVar15 = *(long *)(lVar16 + 0x20);
  lVar12 = *(long *)(lVar16 + 0x28);
  if (lVar12 == lVar15) {
    return 0;
  }
  if (*(int *)(lVar12 + 4) == *(int *)(lVar15 + 4)) {
    pQVar11 = (QKeySequence *)(lVar12 + *(long *)(lVar12 + 0x10));
    pQVar10 = (QKeySequence *)(lVar15 + *(long *)(lVar15 + 0x10));
    pQVar9 = (QKeySequence *)FUN_0022690c();
    while( true ) {
      if (pQVar9 == pQVar11) {
        return 0;
      }
      cVar5 = QKeySequence::operator==(pQVar11,pQVar10);
      if (cVar5 == '\0') break;
      pQVar11 = pQVar11 + 8;
      pQVar10 = pQVar10 + 8;
    }
  }
  plVar2 = (long *)(lVar16 + 0x38);
  FUN_00227f00(plVar2,0);
  bVar21 = 0;
  cVar5 = '\0';
  local_30 = &QArrayData::shared_null;
  uVar14 = *(int *)(*(long *)(lVar16 + 0x28) + 4) - 1;
  uVar18 = (ulong)uVar14;
  uVar19 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
  for (; -1 < (int)uVar18; uVar18 = (ulong)((int)uVar18 - 1)) {
    iVar20 = 0;
    QKeySequence::QKeySequence
              ((QKeySequence *)&local_28,
               (QKeySequence *)(*(long *)pQVar1 + uVar19 + *(long *)(*(long *)pQVar1 + 0x10)));
    lVar15 = *(long *)(lVar16 + 8);
    local_20 = 1;
    local_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    local_1c = local_1c & 0xfe | 2;
    pQVar10 = (QKeySequence *)FUN_00226920(lVar15);
    pQVar11 = (QKeySequence *)
              FUN_00226938(lVar15 + *(long *)(lVar15 + 0x10),pQVar10,(QKeySequence *)&local_28);
    do {
      if (pQVar11 == pQVar10) break;
      iVar8 = matches(this,(QKeySequence *)&local_28,pQVar11);
      if (iVar20 < iVar8) {
        iVar20 = iVar8;
      }
      cVar7 = cVar5;
      if ((iVar8 != 0) &&
         (cVar6 = (**(code **)(pQVar11 + 0x20))
                            (*(undefined8 *)(pQVar11 + 0x18),*(undefined4 *)(pQVar11 + 8)),
         cVar6 != '\0')) {
        if (iVar8 == 2) {
          cVar7 = cVar6;
          if (((byte)pQVar11[0xc] & 1) != 0) {
            uVar14 = *(int *)(*plVar2 + 4) + 1;
            uVar4 = *(uint *)(*plVar2 + 8) & 0x7fffffff;
            cVar7 = FUN_001f4c20();
            if (cVar7 == '\0') {
              if (uVar4 < uVar14) {
                lVar15 = 8;
                goto LAB_002272e8;
              }
            }
            else {
              lVar15 = (ulong)(uVar4 < uVar14) << 3;
LAB_002272e8:
              iVar3 = *(int *)(*plVar2 + 4);
              if (uVar4 < uVar14) {
                uVar14 = iVar3 + 1;
              }
              else {
                uVar14 = *(uint *)(*plVar2 + 8) & 0x7fffffff;
              }
              FUN_00227d90(plVar2,iVar3,uVar14,lVar15);
            }
            lVar12 = *plVar2;
            iVar3 = *(int *)(lVar12 + 4);
            lVar15 = *(long *)(lVar12 + 0x10) + (long)iVar3 * 8;
            if (lVar12 + lVar15 != 0) {
              *(QKeySequence **)(lVar12 + lVar15) = pQVar11;
            }
            *(int *)(lVar12 + 4) = iVar3 + 1;
            cVar7 = cVar5;
          }
        }
        else if (iVar8 == 1) {
          if (*(int *)(*plVar2 + 4) != 0) break;
          bVar21 = (byte)pQVar11[0xc] & 1 | bVar21;
        }
      }
      pQVar11 = pQVar11 + 0x28;
      cVar5 = cVar7;
    } while (iVar8 != 0);
    if (iVar20 != 0) {
      FUN_0022823c(&local_30,0);
      FUN_00228264(&local_30,*(long *)pQVar1 + uVar19 + *(long *)(*(long *)pQVar1 + 0x10));
    }
    QKeySequence::~QKeySequence((QKeySequence *)&local_28);
    uVar19 = uVar19 - 8;
  }
  if (*(int *)(*(long *)(lVar16 + 0x38) + 4) == 0) {
    if (bVar21 == 0) {
      if (cVar5 == '\0') {
        clearSequence(this,(QVector *)(lVar16 + 0x20));
        uVar17 = 0;
        goto LAB_00227370;
      }
      goto LAB_002273bc;
    }
    uVar17 = 1;
  }
  else {
LAB_002273bc:
    uVar17 = 2;
  }
  if (local_30 != *(undefined8 **)(lVar16 + 0x20)) {
    FUN_00228340(&local_28,&local_30);
    uVar13 = *(undefined8 *)(lVar16 + 0x20);
    *(undefined8 *)(lVar16 + 0x20) = local_28;
    local_28 = uVar13;
    FUN_00227d40(&local_28);
  }
LAB_00227370:
  FUN_00227d40(&local_30);
  return uVar17;
}

