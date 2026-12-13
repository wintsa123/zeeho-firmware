// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat、memcpy 的调用。
// rea decompile_all
// name: FUN_0028bb94
// address: 0x28bb94
// body: available
// range: 0x28bb94-0x28c2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028bb94(QTextEngine *param_1)

{
  uint uVar1;
  QTextCharFormat *pQVar2;
  void *__src;
  QTextFormat *this;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  QTextFormatCollection *this_00;
  long lVar7;
  QScriptItem *pQVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  QTextCharFormat *this_01;
  ulong uVar17;
  long *plVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  uint local_2a8;
  uint local_2a0;
  undefined8 *local_288;
  undefined8 local_280 [2];
  uint local_270;
  uint uStack_26c;
  int *local_268;
  int aiStack_260 [16];
  undefined8 local_220;
  int *local_218;
  int local_210 [64];
  undefined8 local_110;
  int *local_108;
  int local_100 [64];
  
  this_00 = (QTextFormatCollection *)FUN_002906a0();
  iVar19 = *(int *)(**(long **)(param_1 + 0x98) + 4);
  if (iVar19 < 1) {
    local_288 = &QArrayData::shared_null;
  }
  else {
    local_288 = (undefined8 *)FUN_00290df4((long)iVar19,0);
    *(int *)((long)local_288 + 4) = iVar19;
    pQVar2 = (QTextCharFormat *)((long)local_288 + local_288[2] + (long)iVar19 * 0x10);
    for (this_01 = (QTextCharFormat *)((long)local_288 + local_288[2]); this_01 != pQVar2;
        this_01 = this_01 + 0x10) {
      if (this_01 != (QTextCharFormat *)0x0) {
        QTextCharFormat::QTextCharFormat(this_01);
      }
    }
  }
  local_218 = local_210;
  local_220 = 0x40;
  if (0x40 < *(int *)(*(long *)(*(long *)(param_1 + 0xb8) + 0x10) + 4)) {
    FUN_00290e08(&local_220,0);
  }
  iVar19 = 0;
  while( true ) {
    piVar21 = local_218;
    uVar3 = local_220._4_4_;
    uVar17 = (ulong)local_220._4_4_;
    if (*(int *)(*(long *)(*(long *)(param_1 + 0xb8) + 0x10) + 4) <= iVar19) break;
    lVar7 = FUN_00290754(*(long *)(param_1 + 0xb8) + 0x10,iVar19);
    if (-1 < *(int *)(lVar7 + 4)) {
      if ((uint)local_220 == uVar3) {
        FUN_00290e08(&local_220,local_220 & 0xffffffff,(uint)local_220 << 1);
        iVar5 = local_220._4_4_;
        local_220 = CONCAT44(local_220._4_4_ + 1,(uint)local_220);
        local_218[iVar5] = iVar19;
      }
      else {
        local_220 = CONCAT44(uVar3 + 1,(uint)local_220);
        local_218[(int)uVar3] = iVar19;
      }
    }
    iVar19 = iVar19 + 1;
  }
  local_110 = 0x40;
  local_108 = local_100;
  if (0 < (int)local_220._4_4_) {
    if (0x3f < (int)local_220._4_4_) {
      FUN_00290e08(&local_110,0,uVar17);
    }
    memcpy(local_108 + local_110._4_4_,piVar21,
           -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2);
    local_110 = CONCAT44(uVar3,(undefined4)local_110);
  }
  piVar20 = local_218;
  lVar7 = (long)(int)local_220._4_4_ * 4;
  piVar21 = local_218 + (int)local_220._4_4_;
  if (local_218 != piVar21) {
    lVar12 = *(long *)(param_1 + 0xb8) + 0x10;
    FUN_00288ee4(local_218,piVar21,(0x3f - LZCOUNT(lVar7 >> 2)) * 2,lVar12);
    if (lVar7 < 0x41) {
      FUN_0028bafc(piVar20,piVar21,lVar12);
    }
    else {
      piVar11 = piVar20 + 0x10;
      FUN_0028bafc(piVar20,piVar11,lVar12);
      for (; piVar21 != piVar11; piVar11 = piVar11 + 1) {
        FUN_00288e8c(piVar11,lVar12);
      }
    }
  }
  piVar20 = local_108;
  lVar7 = (long)local_110._4_4_ * 4;
  piVar21 = local_108 + local_110._4_4_;
  if (local_108 != piVar21) {
    lVar12 = *(long *)(param_1 + 0xb8) + 0x10;
    FUN_002892c8(local_108,piVar21,(0x3f - LZCOUNT(lVar7 >> 2)) * 2,lVar12);
    if (lVar7 < 0x41) {
      FUN_0028ba64(piVar20,piVar21,lVar12);
    }
    else {
      piVar11 = piVar20 + 0x10;
      FUN_0028ba64(piVar20,piVar11,lVar12);
      for (; piVar21 != piVar11; piVar11 = piVar11 + 1) {
        FUN_00289270(piVar11,lVar12);
      }
    }
  }
  uVar17 = 0;
  local_2a8 = 0x10;
  local_270 = 0x10;
  uStack_26c = 0;
  piVar20 = local_218;
  piVar21 = local_108;
  local_268 = aiStack_260;
LAB_0028be6c:
  plVar18 = *(long **)(param_1 + 0x98);
  if (*(int *)(*plVar18 + 4) <= (int)uVar17) {
    lVar7 = *(long *)(param_1 + 0xb8);
    if (local_288 != *(undefined8 **)(lVar7 + 0x18)) {
      FUN_00290ebc(local_280,&local_288);
      uVar13 = *(undefined8 *)(lVar7 + 0x18);
      *(undefined8 *)(lVar7 + 0x18) = local_280[0];
      local_280[0] = uVar13;
      FUN_002907a8(local_280);
    }
    if (local_268 != aiStack_260) {
      free(local_268);
    }
    if (local_108 != local_100) {
      free(local_108);
    }
    if (local_218 != local_210) {
      free(local_218);
    }
    FUN_002907a8(&local_288);
    return;
  }
  pQVar8 = (QScriptItem *)FUN_0029073c(plVar18,uVar17 & 0xffffffff);
  iVar5 = FUN_0028675c(plVar18,pQVar8);
  iVar19 = *(int *)pQVar8;
  for (; piVar20 != local_218 + (int)local_220._4_4_; piVar20 = piVar20 + 1) {
    iVar15 = *piVar20;
    piVar9 = (int *)FUN_00290754(*(long *)(param_1 + 0xb8) + 0x10,iVar15);
    piVar11 = local_268;
    uVar3 = uStack_26c;
    if (*(int *)pQVar8 < *piVar9) break;
    uVar14 = -(ulong)(uStack_26c >> 0x1f) & 0xfffffffc00000000 | (ulong)uStack_26c << 2;
    lVar7 = (long)uVar14 >> 2;
    piVar9 = local_268;
    while (0 < lVar7) {
      lVar12 = lVar7 >> 1;
      if (iVar15 < piVar9[lVar12]) {
        lVar7 = lVar12;
      }
      else {
        piVar9 = piVar9 + lVar12 + 1;
        lVar7 = (lVar7 - lVar12) + -1;
      }
    }
    uVar10 = (long)piVar9 - (long)local_268 >> 2;
    uVar1 = uStack_26c + 1;
    if ((int)local_270 < (int)uVar1) {
      if ((int)uVar1 < 0x11) {
        local_268 = aiStack_260;
        local_270 = local_2a8;
      }
      else {
        local_268 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
        local_270 = uVar1;
      }
      uStack_26c = 0;
      memcpy(local_268,piVar11,uVar14);
    }
    _local_270 = CONCAT44(uVar3,local_270);
    if ((piVar11 != aiStack_260) && (piVar11 != local_268)) {
      free(piVar11);
    }
    piVar11 = local_268;
    local_2a0 = (uint)uVar10;
    iVar15 = *piVar20;
    uVar14 = -(ulong)(local_2a0 >> 0x1f) & 0xfffffffc00000000 | (uVar10 & 0xffffffff) << 2;
    uVar3 = (uVar1 - local_2a0) - 1;
    __src = (void *)((long)local_268 + uVar14);
    uStack_26c = uVar1;
    memmove((void *)((long)__src + 4),__src,
            -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
    *(int *)((long)piVar11 + uVar14) = iVar15;
  }
  do {
    if (piVar21 == local_108 + local_110._4_4_) break;
    iVar15 = *piVar21;
    piVar11 = (int *)FUN_00290754(*(long *)(param_1 + 0xb8) + 0x10,iVar15);
    if (iVar5 + iVar19 <= *piVar11 + piVar11[1]) break;
    uVar14 = -(ulong)(uStack_26c >> 0x1f) & 0xfffffffc00000000 | (ulong)uStack_26c << 2;
    piVar11 = local_268;
    lVar7 = (long)uVar14 >> 2;
    while (0 < lVar7) {
      lVar12 = lVar7 >> 1;
      if (piVar11[lVar12] < iVar15) {
        piVar11 = piVar11 + lVar12 + 1;
        lVar7 = (lVar7 - lVar12) + -1;
      }
      else {
        lVar7 = lVar12;
      }
    }
    if (iVar15 < *piVar11) {
      piVar11 = (int *)((long)local_268 + uVar14);
    }
    piVar21 = piVar21 + 1;
    lVar7 = (((long)piVar11 - (long)local_268) * 0x40000000 >> 0x20) * 4;
    iVar16 = (int)(lVar7 + 4 >> 2);
    iVar15 = (int)(lVar7 >> 2);
    memmove(local_268 + iVar15,local_268 + iVar16,
            -(ulong)(uStack_26c - iVar16 >> 0x1f) & 0xfffffffc00000000 |
            (ulong)(uStack_26c - iVar16) << 2);
    uStack_26c = uStack_26c - (iVar16 - iVar15);
  } while( true );
  cVar4 = FUN_001f4c20(local_288);
  if (cVar4 != '\0') {
    if ((*(uint *)(local_288 + 1) & 0x7fffffff) == 0) {
      local_288 = (undefined8 *)FUN_00290df4(0,2);
    }
    else {
      FUN_00291690(&local_288,*(undefined4 *)((long)local_288 + 4),
                   *(uint *)(local_288 + 1) & 0x7fffffff,0);
    }
  }
  this = (QTextFormat *)((long)local_288 + local_288[2] + uVar17 * 0x10);
  if (*(long *)(param_1 + 0x48) != 0) {
    uVar6 = QTextEngine::formatIndex(param_1,pQVar8);
    FUN_00290488((QTextFormat *)local_280,this_00,uVar6);
    QTextFormat::operator=(this,(QTextFormat *)local_280);
    QTextFormat::~QTextFormat((QTextFormat *)local_280);
  }
  if (uStack_26c != 0) {
    piVar11 = local_268 + (int)uStack_26c;
    for (piVar9 = local_268; piVar11 != piVar9; piVar9 = piVar9 + 1) {
      lVar7 = FUN_00290754(*(long *)(param_1 + 0xb8) + 0x10,*piVar9);
      QTextFormat::merge(this,(QTextFormat *)(lVar7 + 8));
    }
    uVar6 = QTextFormatCollection::indexForFormat(this_00,this);
    FUN_00290488((QTextFormat *)local_280,this_00,uVar6);
    QTextFormat::operator=(this,(QTextFormat *)local_280);
    QTextFormat::~QTextFormat((QTextFormat *)local_280);
  }
  uVar17 = uVar17 + 1;
  goto LAB_0028be6c;
}

