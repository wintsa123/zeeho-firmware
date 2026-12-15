// 功能：功能未能确认；可见对 memcpy、QFontEngine::harfbuzzFont 的调用。
// rea decompile_all
// name: QTextEngine::shapeTextWithHarfbuzz
// address: 0x288544
// body: available
// range: 0x288544-0x288bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::shapeTextWithHarfbuzz(QScriptItem const&, unsigned short const*, int, QFontEngine*,
   QVector<unsigned int> const&, bool) const */

int __thiscall
QTextEngine::shapeTextWithHarfbuzz
          (QTextEngine *this,QScriptItem *param_1,ushort *param_2,int param_3,QFontEngine *param_4,
          QVector *param_5,bool param_6)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *__src;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint *puVar10;
  int *piVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  QFontEngine *this_00;
  uint local_2c4;
  undefined8 local_280;
  long local_278;
  undefined8 uStack_270;
  long local_260;
  undefined1 auStack_250 [8];
  void *local_248;
  undefined1 auStack_220 [8];
  void *local_218;
  ushort *local_1f0;
  int local_1e8;
  ulong local_1e4;
  undefined8 local_1dc;
  undefined8 local_1d4;
  undefined8 uStack_1cc;
  ulong local_1c4;
  undefined8 uStack_1bc;
  ulong local_1b4;
  undefined8 uStack_1ac;
  undefined8 local_1a4;
  undefined8 uStack_19c;
  undefined8 local_194;
  undefined8 uStack_18c;
  undefined4 local_184;
  HB_ShaperItem_ aHStack_180 [12];
  uint local_174;
  uint local_170;
  undefined8 local_160;
  undefined8 local_158;
  char local_14c;
  uint local_148;
  uint local_144;
  long local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 local_128;
  long local_120;
  char local_118;
  undefined8 local_110;
  undefined1 *local_108;
  undefined1 auStack_100 [256];
  
  local_1d4 = 0;
  uStack_1cc = 0;
  local_1c4 = 0;
  uStack_1bc = 0;
  local_1b4 = 0;
  uStack_1ac = 0;
  local_1a4 = 0;
  uStack_19c = 0;
  local_194 = 0;
  uStack_18c = 0;
  local_184 = 0;
  uVar7 = (byte)param_1[4] - 1 & 0xff;
  if (uVar7 < 0x42) {
    uVar7 = (uint)(byte)(&DAT_0043030d)[uVar7];
  }
  else {
    uVar7 = 0;
  }
  local_1dc = (ulong)CONCAT14(param_1[6],uVar7);
  local_1e4 = (ulong)(uint)param_3 << 0x20;
  if (!param_6) {
    local_1c4 = 0x100000000;
  }
  if (((byte)this[0x59] >> 4 & 1) != 0) {
    local_1c4 = local_1c4 | 0x200000000;
  }
  uVar7 = 0;
  bVar3 = false;
  for (uVar9 = 0; uVar8 = (uint)uVar9, (int)uVar8 < param_3; uVar9 = (ulong)((int)uVar9 + 1)) {
    uVar15 = -(uVar9 >> 0x1f) & 0xfffffffe00000000 | uVar9 << 1;
    if (((*(ushort *)((long)param_2 + uVar15) & 0xfc00) == 0xd800) && ((int)(uVar8 + 1) < param_3))
    {
      if ((*(ushort *)((long)param_2 + uVar15 + 2) & 0xfc00) == 0xdc00) {
        uVar8 = uVar8 + 1;
      }
      uVar9 = (ulong)uVar8;
    }
    uVar7 = uVar7 + 1;
    bVar3 = true;
  }
  if (bVar3) {
    local_1b4 = (ulong)uVar7;
  }
  iVar17 = 0;
  iVar16 = 0;
  uVar9 = local_1b4;
  local_1f0 = param_2;
  local_1e8 = param_3;
  do {
    iVar1 = *(int *)(*(long *)param_5 + 4);
    if (iVar1 <= iVar17) {
      return iVar16;
    }
    memcpy(aHStack_180,&local_1f0,0x70);
    puVar10 = (uint *)FUN_00290728(param_5,iVar17);
    uVar7 = *puVar10;
    local_174 = uVar7;
    if (iVar17 + 4 < iVar1) {
      piVar11 = (int *)FUN_00290728(param_5,iVar17 + 3);
      local_170 = *piVar11 - uVar7;
      piVar11 = (int *)FUN_00290728(param_5,iVar17 + 4);
      piVar12 = (int *)FUN_00290728(param_5,iVar17 + 1);
      local_144 = *piVar11 - *piVar12;
    }
    else {
      local_170 = (local_170 + (int)local_1e4) - uVar7;
      piVar11 = (int *)FUN_00290728(param_5,iVar17 + 1);
      local_144 = local_144 - *piVar11;
    }
    local_148 = local_144;
    if (local_144 < local_170) {
      local_144 = local_170;
    }
    piVar11 = (int *)FUN_00290728(param_5,iVar17 + 2);
    iVar1 = *piVar11;
    if (*(int *)(param_4 + 8) == 1) {
      this_00 = *(QFontEngine **)
                 (*(long *)(param_4 + 0xb0) +
                 *(long *)(*(long *)(param_4 + 0xb0) + 0x10) + (long)iVar1 * 8);
      if (((byte)param_1[6] & 1) == 0) {
        local_14c = '\x01';
      }
    }
    else {
      this_00 = param_4;
    }
    local_160 = QFontEngine::harfbuzzFont(this_00);
    local_158 = QFontEngine::harfbuzzFace(this_00);
    uVar7 = (int)uVar9 - local_148;
    uVar9 = (ulong)uVar7;
    local_108 = auStack_100;
    uVar15 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
    local_2c4 = 0x80;
    local_110 = 0x80;
    do {
      cVar6 = FUN_00287380(*(undefined8 *)(this + 0x98),iVar16 + local_144 + uVar7);
      __src = local_108;
      uVar8 = local_144;
      if (cVar6 == '\0') {
        if (local_108 != auStack_100) {
          free(local_108);
        }
        return 0;
      }
      uVar5 = local_110._4_4_;
      if ((int)local_110._4_4_ < (int)local_144) {
        lVar13 = (long)(int)local_144;
        if ((int)local_110 < (int)local_144) {
          if ((int)local_144 < 0x81) {
            local_108 = auStack_100;
            uVar4 = local_2c4;
          }
          else {
            local_108 = malloc(lVar13 << 1);
            uVar4 = uVar8;
          }
          local_110 = (ulong)uVar4;
          memcpy(local_108,__src,-(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1);
        }
        local_110 = CONCAT44(uVar5,(int)local_110);
        if ((__src != auStack_100) && (__src != local_108)) {
          free(__src);
        }
        local_110 = CONCAT44(uVar8,(int)local_110);
        memset(local_108,0,lVar13 << 1);
      }
      FUN_0027689c(auStack_220,*(long *)(this + 0x98) + 0x20,*(undefined4 *)(param_1 + 0x1c),
                   0xffffffff);
      FUN_0027689c(&local_280,auStack_220,iVar16,0xffffffff);
      if ((*(int *)(param_4 + 8) == 1) && (local_170 < local_144)) {
        FUN_0027689c(auStack_250,&local_280,local_144,0xffffffff);
        FUN_0027689c(auStack_220,&local_280,local_148,0xffffffff);
        if ((0 < (int)uVar7) && (local_248 != local_218)) {
          memmove(local_248,local_218,uVar15);
        }
      }
      local_130 = uStack_270;
      local_128 = local_280;
      local_138 = local_108;
      local_140 = local_278;
      if ((iVar1 != 0) && (local_14c != '\0')) {
        for (uVar14 = 0; (uint)uVar14 < local_148; uVar14 = (ulong)((uint)uVar14 + 1)) {
          *(uint *)(local_278 + uVar14 * 4) = *(uint *)(local_278 + uVar14 * 4) & 0xffffff;
        }
      }
      local_120 = *(long *)(*(long *)(this + 0x98) + 0x18) +
                  (long)*(int *)param_1 * 2 + ((ulong)local_174 - (local_1e4 & 0xffffffff)) * 2;
      cVar6 = qShapeItem(aHStack_180);
    } while (cVar6 == '\0');
    FUN_0027689c(auStack_220,*(long *)(this + 0x98) + 0x20,*(undefined4 *)(param_1 + 0x1c),
                 0xffffffff);
    uVar8 = local_144;
    FUN_0027689c(&local_280,auStack_220,iVar16,local_144);
    if (*(int *)(param_4 + 8) == 1) {
      FUN_0027689c(auStack_250,&local_280,uVar8,0xffffffff);
      FUN_0027689c(auStack_220,&local_280,local_148,0xffffffff);
      if ((0 < (int)uVar7) && (local_248 != local_218)) {
        memmove(local_248,local_218,uVar15);
      }
    }
    for (uVar15 = 0; (uint)uVar15 < local_144; uVar15 = uVar15 + 1) {
      bVar2 = local_108[-(uVar15 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar15 & 0xffffffff) << 1];
      *(byte *)(local_260 + uVar15) =
           *(byte *)(local_260 + uVar15) & 0xc0 |
           bVar2 >> 4 & 1 | (bVar2 >> 7) << 1 | (bVar2 & 0xf) << 2;
    }
    for (lVar13 = 0; (uint)lVar13 < local_170; lVar13 = lVar13 + 1) {
      if (local_144 <= *(ushort *)(local_120 + lVar13 * 2)) {
        *(short *)(local_120 + lVar13 * 2) = (short)local_144 + -1;
      }
      *(short *)(local_120 + lVar13 * 2) = (short)iVar16 + *(short *)(local_120 + lVar13 * 2);
    }
    if ((param_6) && (local_118 == '\0')) {
      (**(code **)(*(long *)this_00 + 0x68))(this_00,&local_280,((byte)this[0x59] >> 4 & 1) << 1);
    }
    if (iVar1 != 0) {
      for (uVar15 = 0; (uint)uVar15 < local_144; uVar15 = (ulong)((uint)uVar15 + 1)) {
        *(uint *)(local_278 + uVar15 * 4) = *(uint *)(local_278 + uVar15 * 4) | iVar1 << 0x18;
      }
    }
    iVar16 = iVar16 + local_144;
    if (local_108 != auStack_100) {
      free(local_108);
    }
    iVar17 = iVar17 + 3;
  } while( true );
}

