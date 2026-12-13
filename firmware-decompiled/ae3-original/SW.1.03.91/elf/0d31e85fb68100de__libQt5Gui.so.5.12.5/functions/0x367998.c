// 功能：功能未能确认；可见对 calculateSubPixelPositionCount、QHashData::nextNode 的调用。
// rea decompile_all
// name: QTextureGlyphCache::populate
// address: 0x367998
// body: available
// range: 0x367998-0x367d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextureGlyphCache::populate(QFontEngine*, int, unsigned int const*, QFixedPoint const*) */

undefined8 __thiscall
QTextureGlyphCache::populate
          (QTextureGlyphCache *this,QFontEngine *param_1,int param_2,uint *param_3,
          QFixedPoint *param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  QTextureGlyphCache *pQVar9;
  Node *pNVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  Node *local_40;
  uint local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int iStack_24;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *(QFontEngine **)(this + 0x80) = param_1;
  iVar3 = (**(code **)(*(long *)this + 0x20))();
  cVar2 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (*(int *)(param_1 + 0x84) == 0) {
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0x84) = 1;
    }
    else {
      for (lVar12 = 0; (*(int *)(param_1 + 0x84) == 0 && ((int)lVar12 < param_2));
          lVar12 = lVar12 + 1) {
        uVar4 = calculateSubPixelPositionCount(this,param_3[lVar12]);
        *(undefined4 *)(param_1 + 0x84) = uVar4;
      }
    }
  }
  if (*(long *)(this + 0x98) == 0) {
    *(int *)(this + 0x98) = iVar3;
    *(int *)(this + 0x9c) = iVar3;
  }
  local_40 = (Node *)&QHashData::shared_null;
  for (lVar12 = 0; (int)lVar12 < param_2; lVar12 = lVar12 + 1) {
    uVar1 = param_3[lVar12];
    if (cVar2 == '\0') {
      uVar4 = 0;
    }
    else {
      if (param_4 == (QFixedPoint *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(param_4 + lVar12 * 8);
      }
      uVar4 = (**(code **)(*(long *)param_1 + 0x40))(param_1,uVar4);
    }
    local_18 = CONCAT44(uVar4,uVar1);
    plVar7 = (long *)FUN_00368458(this + 0x78,&local_18,0);
    if (*plVar7 == *(long *)(this + 0x78)) {
      local_18 = CONCAT44(uVar4,uVar1);
      puVar8 = (undefined8 *)FUN_00368458((QTextureGlyphCache *)&local_40,&local_18,0);
      if ((Node *)*puVar8 == local_40) {
        (**(code **)(*(long *)param_1 + 0xc0))
                  (&local_30,param_1,uVar1,uVar4,this + 0x10,*(undefined4 *)(this + 0xc));
        uVar5 = local_28 + 0x3f >> 6;
        iVar13 = iStack_24 + 0x3f >> 6;
        if ((iVar13 == 0) || (uVar5 == 0)) {
          local_10 = 0;
          local_8 = 0;
          pQVar9 = this + 0x78;
        }
        else {
          if (*(int *)(this + 0xc) == 1) {
            uVar5 = uVar5 + 7 & 0xfffffff8;
          }
          local_10 = CONCAT44(iVar13,uVar5);
          local_8 = CONCAT44(-(local_2c >> 6),local_30 >> 6);
          pQVar9 = (QTextureGlyphCache *)&local_40;
        }
        local_18 = 0;
        local_38 = uVar1;
        uStack_34 = uVar4;
        FUN_003684a4(pQVar9,&local_38,&local_18);
      }
    }
  }
  if (*(int *)(local_40 + 0x14) != 0) {
    if (*(int *)(this + 0x90) == 0) {
      dVar15 = (double)(**(code **)(*(long *)param_1 + 0x128))(param_1);
      if (256.0 < dVar15) {
        dVar15 = (double)(**(code **)(*(long *)param_1 + 0x128))(param_1);
        uVar4 = FUN_00368324((int)dVar15 + -1);
      }
      else {
        uVar4 = 0x100;
      }
      *(undefined4 *)(this + 0x90) = uVar4;
    }
    pNVar10 = (Node *)FUN_00368408(&local_40);
    iVar13 = *(int *)(this + 0x90);
    for (; FUN_00368388(&local_40), pNVar10 != local_40;
        pNVar10 = (Node *)QHashData::nextNode(pNVar10)) {
      local_18 = *(undefined8 *)(pNVar10 + 0x14);
      uVar11 = *(undefined8 *)(pNVar10 + 0x1c);
      local_8 = *(undefined8 *)(pNVar10 + 0x24);
      local_10._4_4_ = (int)((ulong)uVar11 >> 0x20);
      iVar6 = *(int *)(this + 0xa0);
      if (*(int *)(this + 0xa0) < local_10._4_4_) {
        iVar6 = local_10._4_4_;
      }
      local_10._0_4_ = (int)uVar11;
      *(int *)(this + 0xa0) = iVar6;
      iVar6 = *(int *)(this + 0x98) + (int)local_10 + iVar3;
      iVar14 = iVar13;
      local_10 = uVar11;
      if (iVar13 < iVar6) {
        do {
          iVar14 = iVar14 * 2;
        } while (iVar14 < iVar6);
        iVar6 = (**(code **)(*(long *)this + 0x40))(this);
        if (iVar6 < iVar14) {
          *(int *)(this + 0x98) = iVar3;
          *(int *)(this + 0x9c) = *(int *)(this + 0x9c) + iVar3 * 2 + *(int *)(this + 0xa0);
          *(int *)(this + 0xa0) = local_10._4_4_;
        }
        else {
          iVar13 = iVar14;
        }
      }
      iVar6 = (**(code **)(*(long *)this + 0x48))(this);
      if (0 < iVar6) {
        iVar6 = *(int *)(this + 0x9c) + local_10._4_4_;
        iVar14 = (**(code **)(*(long *)this + 0x48))(this);
        if (iVar14 < iVar6 + iVar3) {
          uVar11 = 0;
          goto LAB_00367d0c;
        }
      }
      local_18 = *(undefined8 *)(this + 0x98);
      FUN_003684a4(this + 0x78,pNVar10 + 0xc,&local_18);
      FUN_003684a4(this + 0x88,pNVar10 + 0xc,&local_18);
      *(int *)(this + 0x98) = *(int *)(this + 0x98) + iVar3 * 2 + (int)local_10;
    }
  }
  uVar11 = 1;
LAB_00367d0c:
  FUN_00368340(&local_40);
  return uVar11;
}

