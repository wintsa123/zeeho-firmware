// 功能：功能未能确认；可见对 SUB82、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00278aa0
// address: 0x278aa0
// body: available
// range: 0x278aa0-0x27a63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00278aa0(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined2 uVar12;
  int iVar13;
  uint3 uVar14;
  undefined8 *puVar15;
  bool bVar16;
  char cVar17;
  undefined2 uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  long *plVar23;
  undefined8 *puVar24;
  int *piVar25;
  short *psVar26;
  undefined4 *puVar27;
  long lVar28;
  short *psVar29;
  undefined2 *puVar30;
  char *pcVar31;
  ulong uVar32;
  long lVar33;
  QArrayData QVar34;
  char *pcVar35;
  short sVar36;
  int iVar37;
  undefined8 uVar38;
  short sVar39;
  int iVar40;
  char *pcVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  ulong uVar45;
  int iVar46;
  uint uVar47;
  long lVar48;
  double dVar49;
  double dVar50;
  ulong local_2c8;
  short local_2a8;
  short sStack_2a6;
  undefined1 local_2a4;
  undefined1 uStack_2a3;
  undefined2 local_2a0;
  undefined2 local_29e;
  undefined2 local_29c;
  undefined2 local_298;
  undefined2 local_296;
  undefined2 local_294;
  undefined2 local_290;
  undefined2 local_28e;
  undefined2 local_28c;
  undefined8 *local_288;
  undefined8 local_280;
  char *local_278;
  QArrayData *local_270;
  char *local_268;
  QArrayData *local_260;
  char *local_258;
  undefined2 local_250;
  undefined2 uStack_24e;
  undefined4 uStack_24c;
  undefined8 *local_248;
  int local_240;
  undefined4 local_23c;
  double local_238;
  double local_230;
  double local_220;
  double local_218;
  double local_208;
  double local_200;
  int local_1f8;
  undefined2 local_1f0;
  short sStack_1ee;
  short sStack_1ec;
  short sStack_1ea;
  short sStack_1e8;
  ushort uStack_1e6;
  short sStack_1e4;
  ushort uStack_1e2;
  ushort uStack_1e0;
  QArrayData *local_1d8;
  ulong local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  ulong local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined1 auStack_188 [8];
  undefined1 auStack_180 [40];
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  undefined8 local_138;
  undefined2 local_130;
  undefined2 uStack_12e;
  short sStack_12c;
  short sStack_12a;
  undefined2 uStack_128;
  undefined2 uStack_126;
  short sStack_124;
  short sStack_122;
  char *local_120 [36];
  
  dVar50 = (double)(*(long **)(param_2 + 8))[6];
  local_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  (**(code **)(**(long **)(param_2 + 8) + 0x10))(auStack_188);
  *(undefined4 *)(param_2 + 0x20) = 0x20000;
  uVar47 = *(uint *)(*(long *)(param_2 + 0x10) + 4);
  uVar42 = *(uint *)(*(long *)(param_2 + 0x28) + 8) & 0x7fffffff;
  if ((int)uVar42 < (int)uVar47) {
    uVar38 = 8;
    uVar42 = uVar47;
  }
  else {
    uVar38 = 0;
  }
  FUN_0027baa0(param_2 + 0x28,uVar47,uVar42,uVar38);
  uVar38 = local_1a8;
  local_1d0 = CONCAT26(local_1d0._6_2_,0x1400010000);
  local_1b8 = 0x800080007fff7fff;
  plVar23 = *(long **)(param_2 + 8);
  local_1b0 = CONCAT62(local_1b0._2_6_,
                       (ushort)(0x32 < (*(byte *)((long)plVar23 + 0x3b) & 0x7f) ||
                               *(char *)((long)plVar23 + 0x3a) != '\0'));
  local_1a8._6_2_ = SUB82(uVar38,6);
  local_1a8._0_6_ =
       CONCAT24((short)(local_14c + 0x20 >> 6),
                CONCAT22(-(short)(local_150 + 0x20 >> 6),(short)(local_154 + 0x20 >> 6)));
  dVar49 = (double)(**(code **)(*plVar23 + 0x128))();
  uVar18 = FUN_001fa1e0((dVar49 * 2048.0) / dVar50);
  local_1a8 = CONCAT26(uVar18,(undefined6)local_1a8);
  dVar49 = (double)(**(code **)(**(long **)(param_2 + 8) + 0x130))();
  uVar18 = FUN_001fa1e0((dVar49 * 2048.0) / dVar50);
  local_1a0 = CONCAT62(local_1a0._2_6_,uVar18);
  dVar49 = (double)(**(code **)(**(long **)(param_2 + 8) + 0x138))();
  uVar18 = FUN_001fa1e0((dVar49 * 2048.0) / dVar50);
  uVar38 = local_1a0;
  local_1a0._0_4_ = CONCAT22(uVar18,(undefined2)local_1a0);
  local_1a0._6_2_ = SUB82(uVar38,6);
  local_1a0._0_6_ = CONCAT24(0x8000,(undefined4)local_1a0);
  iVar22 = *(int *)(*(long *)(param_2 + 0x10) + 4);
  local_288 = &QArrayData::shared_null;
  local_198 = CONCAT62(local_198._2_6_,(short)iVar22);
  if ((int)(_typeinfo & 0x7fffffff) < iVar22) {
    FUN_0027bc18(&local_288,QArrayData::shared_null._4_4_,iVar22,0);
  }
  cVar17 = FUN_001f4c20(local_288);
  puVar15 = local_288;
  if ((cVar17 == '\0') && (puVar24 = (undefined8 *)FUN_0027b400(0,2), puVar15 != puVar24)) {
    *(byte *)((long)local_288 + 0xb) = *(byte *)((long)local_288 + 0xb) | 0x80;
  }
  uVar32 = 0;
  do {
    if (iVar22 <= (int)uVar32) {
      FUN_0027b414((QPainterPath *)&local_278,&local_288);
      FUN_0027bf58((QPainterPath *)&local_278);
      pcVar35 = local_278 + *(long *)(local_278 + 0x10);
      FUN_0027bf58((QPainterPath *)&local_278);
      pcVar31 = (char *)FUN_0027767c(local_278);
      if (pcVar31 != pcVar35) {
        FUN_002786b0(pcVar35,pcVar31,(0x3f - LZCOUNT((long)pcVar31 - (long)pcVar35 >> 5)) * 2);
        if ((long)pcVar31 - (long)pcVar35 < 0x201) {
          FUN_00277c74(pcVar35,pcVar31);
        }
        else {
          pcVar41 = pcVar35 + 0x200;
          FUN_00277c74(pcVar35,pcVar41);
          for (; pcVar31 != pcVar41; pcVar41 = pcVar41 + 0x20) {
            FUN_00277c14(pcVar41);
          }
        }
      }
      uVar6 = (ushort)local_198;
      iVar22 = 0;
      for (lVar28 = 0; (int)lVar28 < *(int *)(local_278 + 4); lVar28 = lVar28 + 1) {
        iVar22 = iVar22 + (*(int *)(*(long *)(local_278 +
                                             *(long *)(local_278 + 0x10) + lVar28 * 0x20 + 0x18) + 4
                                   ) + 3U & 0xfffffffc);
      }
      uVar42 = (uint)(ushort)local_198;
      local_1a0 = CONCAT26((ushort)local_198,(undefined6)local_1a0);
      uVar14 = CONCAT12(0x1ffff < iVar22,(undefined2)local_1b0);
      local_1b0._0_4_ = (uint)uVar14;
      uVar47 = 0;
      local_268 = (char *)&QArrayData::shared_null;
      local_270 = (QArrayData *)CONCAT44(local_270._4_4_,0x676c7966);
      local_260 = (QArrayData *)CONCAT44(local_260._4_4_,0x6c6f6361);
      local_258 = local_268;
      QByteArray::resize((int)&local_258);
      FUN_0027a648(&local_250,&local_258);
      local_1f0 = 0x7478;
      sStack_1ee = 0x686d;
      sStack_1e8 = -0xc00;
      uStack_1e6 = 0x4f;
      sStack_1e4 = 0;
      uStack_1e2 = 0;
      QByteArray::resize((int)&sStack_1e8);
      FUN_0027a648((QString *)&local_138,&sStack_1e8);
      local_2c8 = 0;
      while( true ) {
        uVar43 = (uint)uVar6;
        uVar44 = *(uint *)(local_268 + 4);
        if (uVar43 == uVar47 || (int)uVar42 < (int)uVar47) break;
        FUN_0027bf58((QPainterPath *)&local_278);
        uVar32 = -(local_2c8 >> 0x1f) & 0xffffffe000000000 | local_2c8 << 5;
        if (uVar47 == *(ushort *)(local_278 + uVar32 + *(long *)(local_278 + 0x10))) {
          QByteArray::append((QByteArray *)&local_268);
          while ((*(uint *)(local_268 + 4) & 1) != 0) {
            QByteArray::append((char)&local_268);
          }
          lVar28 = uVar32 + *(long *)(local_278 + 0x10);
          uVar18 = *(undefined2 *)(local_278 + lVar28 + 10);
          uVar12 = *(undefined2 *)(local_278 + lVar28 + 0xc);
          local_2c8 = (ulong)((int)local_2c8 + 1);
        }
        else {
          uVar12 = 0;
          uVar18 = 0;
        }
        if (iVar22 < 0x20000) {
          FUN_0027a680(&local_250,uVar44 >> 1 & 0xffff);
        }
        else {
          FUN_0027a69c(&local_250,uVar44);
        }
        uVar47 = uVar47 + 1;
        uVar38 = FUN_0027a680((QString *)&local_138,uVar18);
        FUN_0027a6d8(uVar38,uVar12);
      }
      if (iVar22 < 0x20000) {
        FUN_0027a680(&local_250,uVar44 >> 1 & 0xffff);
      }
      else {
        FUN_0027a69c(&local_250,uVar44);
      }
      local_280 = &QArrayData::shared_null;
      if ((_typeinfo & 0x7fffffff) < 3) {
        FUN_0027b534(&local_280,QArrayData::shared_null._4_4_,3,0);
      }
      cVar17 = FUN_0027b500(&local_280);
      puVar15 = local_280;
      if ((cVar17 != '\0') && (puVar24 = (undefined8 *)FUN_0027b520(0,2), puVar15 != puVar24)) {
        *(byte *)((long)local_280 + 0xb) = *(byte *)((long)local_280 + 0xb) | 0x80;
      }
      FUN_0027b850(&local_280,&local_270);
      FUN_0027b850(&local_280,&local_260);
      FUN_0027b850(&local_280,(QByteArray *)&local_1f0);
      FUN_002016dc(&sStack_1e8);
      FUN_002016dc(&local_258);
      FUN_002016dc(&local_268);
      FUN_0027aa1c((QPainterPath *)&local_278);
      local_1f0 = 0x6164;
      sStack_1ee = 0x6865;
      sStack_1e8 = -0xc00;
      sVar36 = sStack_1e8;
      uStack_1e6 = 0x4f;
      uVar6 = uStack_1e6;
      sStack_1e4 = 0;
      sVar39 = sStack_1e4;
      uStack_1e2 = 0;
      uVar7 = uStack_1e2;
      iVar20 = (int)&sStack_1e8;
      QByteArray::resize(iVar20);
      FUN_0027a648((QString *)&local_138,&sStack_1e8);
      uVar38 = FUN_0027a6fc((QString *)&local_138,0x10000);
      uVar38 = FUN_0027a6fc(uVar38,local_1d0 & 0xffffffff);
      uVar38 = FUN_0027a69c(uVar38,0);
      plVar23 = (long *)FUN_0027a69c(uVar38,0x5f0f3cf5);
      *(undefined2 *)*plVar23 = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 8;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      uVar38 = FUN_0027a640(local_1c8);
      *(undefined8 *)(lVar28 + 2) = uVar38;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 8;
      uVar38 = FUN_0027a640(local_1c0);
      *(undefined8 *)(lVar28 + 8) = uVar38;
      *plVar23 = *plVar23 + 8;
      uVar38 = FUN_0027a6d8(plVar23,local_1b8 & 0xffff);
      uVar38 = FUN_0027a6d8(uVar38,local_1b8._2_2_);
      uVar38 = FUN_0027a6d8(uVar38,local_1b8._4_2_);
      uVar38 = FUN_0027a6d8(uVar38,local_1b8._6_2_);
      plVar23 = (long *)FUN_0027a680(uVar38,local_1b0 & 0xffff);
      *(undefined2 *)*plVar23 = 0x600;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      *plVar23 = *plVar23 + 2;
      plVar23 = (long *)FUN_0027a6d8(plVar23,0x1ffff < iVar22);
      *(undefined2 *)*plVar23 = 0;
      *plVar23 = *plVar23 + 2;
      FUN_0027b78c(&local_280,(QByteArray *)&local_1f0);
      FUN_002016dc(&sStack_1e8);
      local_1f0 = 0x6561;
      sStack_1ee = 0x6868;
      sStack_1e8 = sVar36;
      uStack_1e6 = uVar6;
      sStack_1e4 = sVar39;
      uStack_1e2 = uVar7;
      QByteArray::resize(iVar20);
      FUN_0027a648((QString *)&local_138,&sStack_1e8);
      uVar38 = FUN_0027a6fc((QString *)&local_138,0x10000);
      uVar38 = FUN_0027a6d8(uVar38,local_1a8 & 0xffff);
      uVar38 = FUN_0027a6d8(uVar38,local_1a8._2_2_);
      uVar38 = FUN_0027a6d8(uVar38,local_1a8._4_2_);
      uVar38 = FUN_0027a680(uVar38,local_1a8._6_2_);
      uVar38 = FUN_0027a6d8(uVar38,local_1a0 & 0xffff);
      uVar38 = FUN_0027a6d8(uVar38,local_1a0._2_2_);
      plVar23 = (long *)FUN_0027a6d8(uVar38,local_1a0._4_2_);
      *(undefined2 *)*plVar23 = 0x100;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      *plVar23 = *plVar23 + 2;
      FUN_0027a680(plVar23,uVar43);
      FUN_0027b78c(&local_280,(QByteArray *)&local_1f0);
      FUN_002016dc(&sStack_1e8);
      local_1f0 = 0x7870;
      sStack_1ee = 0x6d61;
      sStack_1e8 = sVar36;
      uStack_1e6 = uVar6;
      sStack_1e4 = sVar39;
      uStack_1e2 = uVar7;
      QByteArray::resize(iVar20);
      FUN_0027a648((QString *)&local_138,&sStack_1e8);
      uVar38 = FUN_0027a6fc((QString *)&local_138,0x10000);
      uVar38 = FUN_0027a680(uVar38,uVar43);
      uVar38 = FUN_0027a680(uVar38,local_198._2_2_);
      uVar38 = FUN_0027a680(uVar38,local_198._4_2_);
      uVar38 = FUN_0027a680(uVar38,local_198._6_2_);
      plVar23 = (long *)FUN_0027a680(uVar38,local_190 & 0xffff);
      *(undefined2 *)*plVar23 = 0x100;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      lVar28 = *plVar23;
      *plVar23 = lVar28 + 2;
      *(undefined2 *)(lVar28 + 2) = 0;
      *plVar23 = *plVar23 + 2;
      uVar38 = FUN_0027a680(plVar23,local_190._2_2_);
      FUN_0027a680(uVar38,local_190._4_2_);
      FUN_0027b78c(&local_280,(QByteArray *)&local_1f0);
      FUN_002016dc(&sStack_1e8);
      local_270 = (QArrayData *)CONCAT44(local_270._4_4_,0x6e616d65);
      local_268 = (char *)&QArrayData::shared_null;
      if (*(char *)(param_2 + 4) == '\0') {
        QFontEngine::getSfntTable((uint)*(undefined8 *)(param_2 + 8));
        pcVar35 = local_268;
        local_268 = local_138;
        local_138 = pcVar35;
        FUN_002016dc((QString *)&local_138);
      }
      if (*(int *)(local_268 + 4) == 0) {
        local_138 = (char *)&QArrayData::shared_null;
        local_130 = 0xf400;
        uStack_12e = 0x4f;
        sStack_12c = 0;
        sStack_12a = 0;
        uStack_128 = local_130;
        uStack_126 = uStack_12e;
        sStack_124 = sStack_12c;
        sStack_122 = sStack_12a;
        local_120[0] = local_138;
        if (*(char *)(param_2 + 4) == '\0') {
          FUN_0020d8f0((QByteArray *)&local_1f0,auStack_180);
          uVar38 = CONCAT26(sStack_1ea,CONCAT24(sStack_1ec,CONCAT22(sStack_1ee,local_1f0)));
          pcVar35 = (char *)CONCAT26(uStack_1e2,CONCAT24(sStack_1e4,CONCAT22(uStack_1e6,sStack_1e8))
                                    );
        }
        else {
          pcVar35 = "Fake font";
          uVar38 = 9;
        }
        QString::operator=((QString *)&local_138,uVar38,pcVar35);
        QString::operator=((QString *)&local_130,(QString *)(*(long *)(param_2 + 8) + 0x10));
        QString::operator=((QString *)&uStack_128,7,"Regular");
        FUN_0020d8f0((QByteArray *)&local_1f0,auStack_188);
        QString::operator=((QString *)local_120,
                           CONCAT26(sStack_1ea,CONCAT24(sStack_1ec,CONCAT22(sStack_1ee,local_1f0))),
                           CONCAT26(uStack_1e2,CONCAT24(sStack_1e4,CONCAT22(uStack_1e6,sStack_1e8)))
                          );
        local_278 = (char *)&QArrayData::shared_null;
        if ((_typeinfo & 0x7fffffff) < 5) {
          FUN_0027ae1c((QPainterPath *)&local_278,QArrayData::shared_null._4_4_,5,0);
        }
        cVar17 = FUN_001f4c20(local_278);
        pcVar35 = local_278;
        if ((cVar17 == '\0') &&
           (pcVar31 = (char *)QArrayData::allocate(0x10,8,0,2), pcVar35 != pcVar31)) {
          local_278[0xb] = local_278[0xb] | 0x80;
        }
        local_250 = 0;
        local_248 = &QArrayData::shared_null;
        QString::operator=((QString *)&local_248,(QString *)&local_138);
        FUN_0027b084((QPainterPath *)&local_278,&local_250);
        local_250 = 1;
        QString::operator=((QString *)&local_248,(QString *)&local_130);
        FUN_0027b084((QPainterPath *)&local_278,&local_250);
        local_250 = 2;
        QString::operator=((QString *)&local_248,(QString *)&uStack_128);
        FUN_0027b084((QPainterPath *)&local_278,&local_250);
        local_250 = 4;
        QString::operator=((QString *)&local_248,(QString *)&local_130);
        cVar17 = QString::operator==((QString *)&uStack_128,7,"Regular");
        if (cVar17 == '\0') {
          local_260 = (QArrayData *)CONCAT71(local_260._1_7_,0x20);
          local_1f0 = SUB82(&local_260,0);
          sStack_1ee = (short)((ulong)&local_260 >> 0x10);
          sStack_1ec = (short)((ulong)&local_260 >> 0x20);
          sStack_1ea = (short)((ulong)&local_260 >> 0x30);
          sStack_1e8 = (short)(QString *)&uStack_128;
          uStack_1e6 = (ushort)((ulong)&uStack_128 >> 0x10);
          sStack_1e4 = (short)((ulong)&uStack_128 >> 0x20);
          uStack_1e2 = (ushort)((ulong)&uStack_128 >> 0x30);
          FUN_0027a8d0((QString *)&local_248,(QByteArray *)&local_1f0);
        }
        FUN_0027b084((QPainterPath *)&local_278,&local_250);
        local_250 = 6;
        QString::operator=((QString *)&local_248,(QString *)local_120);
        FUN_0027b084((QPainterPath *)&local_278,&local_250);
        iVar20 = *(int *)(local_278 + 4);
        local_258 = (char *)&QArrayData::shared_null;
        local_260 = (QArrayData *)CONCAT44(local_260._4_4_,0x6e616d65);
        for (iVar22 = 0; iVar22 < iVar20; iVar22 = iVar22 + 1) {
        }
        QByteArray::resize((int)&local_258);
        FUN_0027a648((QByteArray *)&local_1f0,&local_258);
        *(undefined2 *)CONCAT26(sStack_1ea,CONCAT24(sStack_1ec,CONCAT22(sStack_1ee,local_1f0))) = 0;
        lVar28 = CONCAT26(sStack_1ea,CONCAT24(sStack_1ec,CONCAT22(sStack_1ee,local_1f0))) + 2;
        local_1f0 = (undefined2)lVar28;
        sStack_1ee = (short)((ulong)lVar28 >> 0x10);
        sStack_1ec = (short)((ulong)lVar28 >> 0x20);
        sStack_1ea = (short)((ulong)lVar28 >> 0x30);
        uVar38 = FUN_0027a680((QByteArray *)&local_1f0,*(undefined2 *)(local_278 + 4));
        FUN_0027a680(uVar38,iVar20 * 0xc + 6);
        iVar22 = 0;
        for (lVar28 = 0; (int)lVar28 < *(int *)(local_278 + 4); lVar28 = lVar28 + 1) {
          iVar20 = *(int *)(*(long *)(local_278 + *(long *)(local_278 + 0x10) + lVar28 * 0x10 + 8) +
                           4) * 2;
          *(undefined2 *)CONCAT26(sStack_1ea,CONCAT24(sStack_1ec,CONCAT22(sStack_1ee,local_1f0))) =
               0x300;
          lVar48 = CONCAT26(sStack_1ea,CONCAT24(sStack_1ec,CONCAT22(sStack_1ee,local_1f0)));
          *(undefined2 *)(lVar48 + 2) = 0x100;
          *(undefined2 *)(lVar48 + 4) = 0x904;
          lVar48 = lVar48 + 6;
          local_1f0 = (undefined2)lVar48;
          sStack_1ee = (short)((ulong)lVar48 >> 0x10);
          sStack_1ec = (short)((ulong)lVar48 >> 0x20);
          sStack_1ea = (short)((ulong)lVar48 >> 0x30);
          uVar38 = FUN_0027a680((QByteArray *)&local_1f0,
                                *(undefined2 *)
                                 (local_278 + *(long *)(local_278 + 0x10) + lVar28 * 0x10));
          uVar38 = FUN_0027a680(uVar38,iVar20);
          FUN_0027a680(uVar38,iVar22);
          iVar22 = iVar22 + iVar20;
        }
        for (lVar28 = 0; (int)lVar28 < *(int *)(local_278 + 4); lVar28 = lVar28 + 1) {
          plVar23 = (long *)(local_278 + *(long *)(local_278 + 0x10) + lVar28 * 0x10 + 8);
          lVar33 = QString::utf16();
          for (lVar48 = 0; (int)lVar48 < *(int *)(*plVar23 + 4); lVar48 = lVar48 + 1) {
            FUN_0027a680((QByteArray *)&local_1f0,*(undefined2 *)(lVar33 + lVar48 * 2));
          }
        }
        FUN_001f37ac(&local_248);
        cVar17 = FUN_001f3758(local_278);
        if (cVar17 == '\0') {
          FUN_00277914(local_278);
        }
        pcVar35 = local_268;
        local_270 = (QArrayData *)CONCAT44(local_270._4_4_,local_260._0_4_);
        local_268 = local_258;
        local_258 = pcVar35;
        FUN_002016dc(&local_258);
        FUN_001f37ac(local_120);
        FUN_001f37ac(&uStack_128);
        FUN_001f37ac(&local_130);
        FUN_001f37ac((QString *)&local_138);
      }
      FUN_0027b850(&local_280,&local_270);
      if (*(char *)(param_2 + 4) == '\0') {
        local_138 = (char *)CONCAT44(local_138._4_4_,0x4f532f32);
        local_130 = 0xf400;
        uStack_12e = 0x4f;
        sStack_12c = 0;
        sStack_12a = 0;
        QFontEngine::getSfntTable((uint)*(undefined8 *)(param_2 + 8));
        sVar8 = sStack_1ea;
        sVar39 = sStack_1ec;
        sVar36 = sStack_1ee;
        uVar18 = local_1f0;
        local_1f0 = local_130;
        sStack_1ee = uStack_12e;
        sStack_1ec = sStack_12c;
        sStack_1ea = sStack_12a;
        local_130 = uVar18;
        uStack_12e = sVar36;
        sStack_12c = sVar39;
        sStack_12a = sVar8;
        FUN_002016dc((QByteArray *)&local_1f0);
        if (*(int *)(CONCAT26(sStack_12a,CONCAT24(sStack_12c,CONCAT22(uStack_12e,local_130))) + 4)
            != 0) {
          FUN_0027b850(&local_280,(QString *)&local_138);
        }
        FUN_002016dc(&local_130);
      }
      FUN_0027b94c(&local_250,&local_280);
      FUN_0027ba3c(&local_250);
      lVar28 = CONCAT44(uStack_24c,CONCAT22(uStack_24e,local_250));
      lVar28 = lVar28 + *(long *)(lVar28 + 0x10);
      FUN_0027ba3c(&local_250);
      lVar48 = FUN_00277690(CONCAT44(uStack_24c,CONCAT22(uStack_24e,local_250)));
      if (lVar48 != lVar28) {
        FUN_002788e0(lVar28,lVar48,(0x3f - LZCOUNT(lVar48 - lVar28 >> 4)) * 2);
        if (lVar48 - lVar28 < 0x101) {
          FUN_00277784(lVar28,lVar48);
        }
        else {
          lVar33 = lVar28 + 0x100;
          FUN_00277784(lVar28,lVar33);
          for (; lVar48 != lVar33; lVar33 = lVar33 + 0x10) {
            FUN_0027771c(lVar33);
          }
        }
      }
      uVar42 = 1;
      iVar22 = 0;
      local_1f0 = 0xf400;
      sStack_1ee = 0x4f;
      sStack_1ec = 0;
      sStack_1ea = 0;
      uVar47 = *(int *)(CONCAT44(uStack_24c,CONCAT22(uStack_24e,local_250)) + 4) * 0x10 + 0xc;
      QByteArray::resize((int)(QByteArray *)&local_1f0);
      iVar20 = *(int *)(CONCAT44(uStack_24c,CONCAT22(uStack_24e,local_250)) + 4);
      while (iVar20 = iVar20 >> 1, iVar20 != 0) {
        iVar22 = iVar22 + 1;
        uVar42 = uVar42 << 1;
      }
      FUN_0027a648((QString *)&local_138,(QByteArray *)&local_1f0);
      uVar38 = FUN_0027a6fc((QString *)&local_138,0x10000);
      uVar38 = FUN_0027a680(uVar38,*(undefined2 *)
                                    (CONCAT44(uStack_24c,CONCAT22(uStack_24e,local_250)) + 4));
      uVar38 = FUN_0027a680(uVar38,(uVar42 & 0xfff) << 4);
      uVar38 = FUN_0027a680(uVar38,iVar22);
      uVar44 = 0;
      FUN_0027a680(uVar38,(*(int *)(CONCAT44(uStack_24c,CONCAT22(uStack_24e,local_250)) + 4) -
                          uVar42) * 0x10 & 0xfff0);
      lVar28 = 0;
      while (lVar48 = CONCAT44(uStack_24c,CONCAT22(uStack_24e,local_250)),
            (int)lVar28 < *(int *)(lVar48 + 4)) {
        lVar33 = *(long *)(lVar48 + 0x10) + lVar28 * 0x10;
        lVar28 = lVar28 + 1;
        lVar4 = lVar48 + lVar33;
        if (*(int *)(lVar48 + lVar33) == 0x68656164) {
          uVar44 = uVar47;
        }
        iVar22 = *(int *)(*(long *)(lVar4 + 8) + 4);
        uVar38 = FUN_0027a69c((QString *)&local_138);
        uVar21 = FUN_00277970(lVar4 + 8);
        uVar38 = FUN_0027a69c(uVar38,uVar21);
        uVar38 = FUN_0027a69c(uVar38,uVar47);
        FUN_0027a6fc(uVar38,*(undefined4 *)(*(long *)(lVar4 + 8) + 4));
        uVar47 = uVar47 + (iVar22 + 3U & 0xfffffffc);
      }
      for (lVar28 = 0; lVar48 = CONCAT44(uStack_24c,CONCAT22(uStack_24e,local_250)),
          (int)lVar28 < *(int *)(lVar48 + 4); lVar28 = lVar28 + 1) {
        lVar33 = *(long *)(lVar48 + 0x10);
        QByteArray::append((QByteArray *)&local_1f0);
        for (uVar47 = *(uint *)(*(long *)(lVar48 + lVar33 + lVar28 * 0x10 + 8) + 4);
            (uVar47 & 3) != 0; uVar47 = uVar47 + 1) {
          QByteArray::append((char)(QByteArray *)&local_1f0);
        }
      }
      if (uVar44 == 0) {
        local_138 = (char *)0x2;
        local_130 = 0;
        uStack_12e = 0;
        sStack_12c = 0;
        sStack_12a = 0;
        uStack_128 = 0;
        uStack_126 = 0;
        sStack_124 = 0;
        sStack_122 = 0;
        local_120[0] = "default";
        QMessageLogger::warning((char *)&local_138,"QFontSubset: Font misses \'head\' table");
        *param_1 = &QArrayData::shared_null;
      }
      else {
        iVar22 = FUN_00277970((QByteArray *)&local_1f0);
        FUN_00266568((QByteArray *)&local_1f0);
        lVar28 = CONCAT26(sStack_1ea,CONCAT24(sStack_1ec,CONCAT22(sStack_1ee,local_1f0)));
        lVar48 = *(long *)(lVar28 + 0x10);
        uVar21 = FUN_00244a5c(-0x4e4f5046 - iVar22);
        *(undefined4 *)(lVar28 + lVar48 + 8 + (ulong)uVar44) = uVar21;
        *param_1 = CONCAT26(sStack_1ea,CONCAT24(sStack_1ec,CONCAT22(sStack_1ee,local_1f0)));
        local_1f0 = 0xf400;
        sStack_1ee = 0x4f;
        sStack_1ec = 0;
        sStack_1ea = 0;
      }
      FUN_002016dc((QByteArray *)&local_1f0);
      FUN_0027aa58(&local_250);
      FUN_002016dc(&local_268);
      FUN_0027aa58(&local_280);
      FUN_0027aa1c(&local_288);
      FUN_002016dc(auStack_180);
      FUN_002016dc(auStack_188);
      return param_1;
    }
    iVar20 = *(int *)(*(long *)(param_2 + 0x10) + uVar32 * 4 +
                     *(long *)(*(long *)(param_2 + 0x10) + 0x10));
    QPainterPath::QPainterPath((QPainterPath *)&local_278);
    local_250 = 0xa800;
    uStack_24e = 0x61;
    uStack_24c = 6400000;
    local_248 = (undefined8 *)0x0;
    local_240 = 0;
    local_23c = 0;
    (**(code **)(**(long **)(param_2 + 8) + 0x18))
              (*(long **)(param_2 + 8),iVar20,(QPainterPath *)&local_278,&local_250);
    if (*(char *)(param_2 + 4) != '\0') {
      QPainterPath::QPainterPath((QPainterPath *)&local_138);
      pcVar35 = local_278;
      local_278 = local_138;
      local_138 = pcVar35;
      QPainterPath::~QPainterPath((QPainterPath *)&local_138);
      if (iVar20 == 0) {
        local_138 = (char *)0x0;
        local_130 = 0;
        uStack_12e = 0;
        sStack_12c = 0;
        sStack_12a = 0;
        uStack_128 = 0;
        uStack_126 = 0;
        sStack_124 = 0x4000;
        sStack_122 = 0x408f;
        local_120[0] = (char *)0x408f400000000000;
        QPainterPath::addRect((QPainterPath *)&local_278,(QRectF *)&local_138);
      }
    }
    local_1f0 = (undefined2)uVar32;
    iVar20 = CONCAT22(uStack_24e,local_250);
    dVar50 = (double)local_158 * 0.015625;
    local_270 = (QArrayData *)&QArrayData::shared_null;
    local_260 = local_270;
    local_1d8 = local_270;
    uStack_1e6 = FUN_001fa1e0(((double)local_240 * 0.015625 * 2048.0) / dVar50);
    sStack_1e4 = FUN_001fa1e0(((double)iVar20 * 0.015625 * 2048.0) / dVar50);
    cVar17 = QPainterPath::isEmpty((QPainterPath *)&local_278);
    if (cVar17 == '\0') {
      iVar19 = QPainterPath::elementCount((QPainterPath *)&local_278);
      for (iVar20 = 0; iVar20 < iVar19 + -1; iVar20 = iVar20 + 1) {
        QPainterPath::elementAt((QPainterPath *)&local_278,iVar20);
        local_2a8 = FUN_001fa1e0((local_208 * 2048.0) / dVar50);
        sStack_2a6 = FUN_001fa1e0(-(local_200 * 2048.0) / dVar50);
        local_2a4 = 0;
        if (local_1f8 == 1) {
LAB_00279024:
          local_2a4 = 1;
        }
        else {
          if (local_1f8 == 0) {
            if (iVar20 != 0) {
              iVar46 = 0;
              if (*(int *)(local_260 + 4) != 0) {
                iVar46 = *(int *)(local_260 +
                                 *(long *)(local_260 + 0x10) +
                                 (long)(*(int *)(local_260 + 4) + -1) * 4) + -1;
              }
              psVar26 = (short *)FUN_0027aa04(&local_270,*(int *)(local_270 + 4) + -1);
              psVar29 = (short *)FUN_0027aa04(&local_270,iVar46);
              if ((*psVar26 == *psVar29) && (psVar26[1] == psVar29[1])) {
                uVar38 = FUN_0027c0d4(&local_270);
                local_290 = (undefined2)uVar38;
                local_28e = (undefined2)((ulong)uVar38 >> 0x10);
                local_28c = (undefined2)((ulong)uVar38 >> 0x20);
              }
              local_138 = (char *)CONCAT44(local_138._4_4_,*(int *)(local_270 + 4) + -1);
              FUN_0027ad64(&local_260,&local_138);
            }
            goto LAB_00279024;
          }
          if (local_1f8 == 2) {
            puVar27 = (undefined4 *)FUN_0027aa04(&local_270,*(int *)(local_270 + 4) + -1);
            uStack_126 = (undefined2)*puVar27;
            iVar46 = iVar20 + 1;
            iVar20 = iVar20 + 2;
            sStack_124 = (short)*(undefined4 *)((long)puVar27 + 2);
            sStack_122 = (short)((uint)*(undefined4 *)((long)puVar27 + 2) >> 0x10);
            sStack_12c = local_2a8;
            sStack_12a = sStack_2a6;
            uStack_128 = (undefined2)(CONCAT13(uStack_2a3,CONCAT12(local_2a4,sStack_2a6)) >> 0x10);
            QPainterPath::elementAt((QPainterPath *)&local_278,iVar46);
            uVar18 = FUN_001fa1e0((local_220 * 2048.0) / dVar50);
            local_138 = (char *)CONCAT26(uVar18,(undefined6)local_138);
            local_130 = FUN_001fa1e0(-(local_218 * 2048.0) / dVar50);
            QPainterPath::elementAt((QPainterPath *)&local_278,iVar20);
            uVar18 = FUN_001fa1e0((local_238 * 2048.0) / dVar50);
            local_138 = (char *)CONCAT62(local_138._2_6_,uVar18);
            uVar18 = FUN_001fa1e0(-(local_230 * 2048.0) / dVar50);
            local_138._0_4_ = CONCAT22(uVar18,(short)local_138);
            iVar46 = *(int *)(local_270 + 4);
            if ((iVar46 < 2) ||
               (lVar28 = FUN_0027aa04(&local_270,iVar46 + -1), *(char *)(lVar28 + 4) != '\x01')) {
              bVar16 = false;
            }
            else {
              lVar28 = FUN_0027aa04(&local_270,iVar46 + -2);
              bVar16 = *(char *)(lVar28 + 4) == '\0';
            }
            psVar26 = (short *)&local_138;
            do {
              sVar36 = psVar26[3];
              sVar39 = psVar26[6];
              psVar29 = psVar26 + 9;
              sVar8 = psVar26[9];
              sVar9 = psVar26[4];
              iVar46 = (int)sVar36 + ((int)sVar36 - (int)*psVar26 >> 1);
              sVar10 = psVar26[7];
              iVar1 = (int)sVar39 + ((int)sVar39 - (int)sVar8 >> 1);
              sVar11 = psVar26[10];
              iVar40 = iVar46 - iVar1;
              iVar2 = -iVar40;
              if (-1 < iVar40) {
                iVar2 = iVar40;
              }
              iVar40 = (int)sVar39;
              if (iVar2 < 4) {
                iVar37 = (int)sVar11;
                iVar2 = (int)sVar9 + ((int)sVar9 - (int)psVar26[1] >> 1);
                iVar3 = (int)sVar10 + (sVar10 - iVar37 >> 1);
                iVar13 = iVar2 - iVar3;
                iVar5 = -iVar13;
                if (-1 < iVar13) {
                  iVar5 = iVar13;
                }
                if (3 < iVar5) goto LAB_00279190;
                local_280._0_4_ = CONCAT22((short)(iVar2 + iVar3 >> 1),(short)(iVar46 + iVar1 >> 1))
                ;
                if (bVar16) {
                  psVar29 = (short *)FUN_0027aa04(&local_270,*(int *)(local_270 + 4) + -2);
                  iVar1 = (*psVar29 + iVar40 >> 1) - (int)sVar8;
                  iVar46 = -iVar1;
                  if (-1 < iVar1) {
                    iVar46 = iVar1;
                  }
                  if (iVar46 < 4) {
                    iVar46 = -iVar37;
                    if (-1 < iVar37) {
                      iVar46 = iVar37;
                    }
                    if (iVar46 < 4) {
                      uVar38 = FUN_0027c0d4(&local_270);
                      local_298 = (undefined2)uVar38;
                      local_296 = (undefined2)((ulong)uVar38 >> 0x10);
                      local_294 = (undefined2)((ulong)uVar38 >> 0x20);
                    }
                  }
                }
                local_280._0_5_ = (uint5)(uint)local_280;
                psVar29 = psVar26 + -9;
                FUN_0027b314(&local_270,&local_280);
                bVar16 = false;
              }
              else {
LAB_00279190:
                psVar26[0x12] = sVar8;
                iVar46 = (int)sVar36 + (int)*psVar26 >> 1;
                psVar26[3] = (short)iVar46;
                iVar1 = iVar40 + sVar8 >> 1;
                iVar2 = sVar36 + iVar40 >> 1;
                psVar26[0xf] = (short)iVar1;
                iVar46 = iVar46 + iVar2 >> 1;
                psVar26[6] = (short)iVar46;
                iVar1 = iVar1 + iVar2 >> 1;
                psVar26[0xc] = (short)iVar1;
                iVar2 = (int)sVar9 + (int)psVar26[1] >> 1;
                *psVar29 = (short)(iVar46 + iVar1 >> 1);
                psVar26[0x13] = sVar11;
                psVar26[4] = (short)iVar2;
                iVar46 = (int)sVar9 + (int)sVar10 >> 1;
                iVar1 = (int)sVar10 + (int)sVar11 >> 1;
                psVar26[0x10] = (short)iVar1;
                iVar2 = iVar2 + iVar46 >> 1;
                psVar26[7] = (short)iVar2;
                iVar46 = iVar1 + iVar46 >> 1;
                psVar26[0xd] = (short)iVar46;
                psVar26[10] = (short)(iVar2 + iVar46 >> 1);
              }
              psVar26 = psVar29;
            } while (&local_138 <= psVar29);
            local_2a8 = (short)local_138;
            sStack_2a6 = (short)((ulong)local_138 >> 0x10);
            uStack_2a3 = (undefined1)((ulong)local_138 >> 0x28);
            goto LAB_00279024;
          }
        }
        FUN_0027b314(&local_270,&local_2a8);
      }
      iVar20 = 0;
      if (*(int *)(local_260 + 4) != 0) {
        iVar20 = *(int *)(local_260 +
                         *(long *)(local_260 + 0x10) + (long)(*(int *)(local_260 + 4) + -1) * 4) + 1
        ;
      }
      psVar26 = (short *)FUN_0027aa04(&local_270,*(int *)(local_270 + 4) + -1);
      psVar29 = (short *)FUN_0027aa04(&local_270,iVar20);
      if ((*psVar26 == *psVar29) && (psVar26[1] == psVar29[1])) {
        uVar38 = FUN_0027c0d4(&local_270);
        local_2a0 = (undefined2)uVar38;
        local_29e = (undefined2)((ulong)uVar38 >> 0x10);
        local_29c = (undefined2)((ulong)uVar38 >> 0x20);
      }
      iVar20 = 1;
      local_138 = (char *)CONCAT44(local_138._4_4_,*(int *)(local_270 + 4) + -1);
      FUN_0027ad64(&local_260,&local_138);
      iVar19 = *(int *)(local_270 + 4);
      sStack_1ee = *(short *)(local_270 + *(long *)(local_270 + 0x10));
      sStack_1ea = *(short *)(local_270 + *(long *)(local_270 + 0x10) + 2);
      sStack_1ec = sStack_1ee;
      sStack_1e8 = sStack_1ea;
      while (iVar20 < iVar19) {
        psVar26 = (short *)FUN_0027aa04(&local_270,iVar20);
        if (*psVar26 < sStack_1ee) {
          sStack_1ee = *psVar26;
        }
        psVar26 = (short *)FUN_0027aa04(&local_270,iVar20);
        if (sStack_1ec < *psVar26) {
          sStack_1ec = *psVar26;
        }
        lVar28 = FUN_0027aa04(&local_270,iVar20);
        if (*(short *)(lVar28 + 2) < sStack_1ea) {
          sStack_1ea = *(short *)(lVar28 + 2);
        }
        lVar28 = FUN_0027aa04(&local_270,iVar20);
        iVar20 = iVar20 + 1;
        if (sStack_1e8 < *(short *)(lVar28 + 2)) {
          sStack_1e8 = *(short *)(lVar28 + 2);
        }
      }
      sVar36 = 0;
      sVar39 = 0;
      for (uVar45 = 0; (int)uVar45 < *(int *)(local_270 + 4); uVar45 = uVar45 + 1) {
        psVar26 = (short *)FUN_0027aa04(&local_270,uVar45 & 0xffffffff);
        sVar8 = *psVar26;
        sVar9 = psVar26[1];
        sVar36 = sVar9 - sVar36;
        QVar34 = *(QArrayData *)(psVar26 + 2);
        sVar39 = sVar8 - sVar39;
        if (sVar39 == 0) {
          QVar34 = (QArrayData)((byte)QVar34 | 0x10);
        }
        else if ((ushort)(sVar39 - 1U) < 0xff) {
          QVar34 = (QArrayData)((byte)QVar34 | 0x12);
        }
        else if ((ushort)(sVar39 + 0xffU) < 0xff) {
          sVar39 = -sVar39;
          QVar34 = (QArrayData)((byte)QVar34 | 2);
        }
        if (sVar36 == 0) {
          QVar34 = (QArrayData)((byte)QVar34 | 0x20);
        }
        else if ((ushort)(sVar36 - 1U) < 0xff) {
          QVar34 = (QArrayData)((byte)QVar34 | 0x24);
        }
        else if ((ushort)(sVar36 + 0xffU) < 0xff) {
          sVar36 = -sVar36;
          QVar34 = (QArrayData)((byte)QVar34 | 4);
        }
        FUN_0027c064(&local_270);
        lVar28 = *(long *)(local_270 + 0x10) + uVar45 * 6;
        *(short *)(local_270 + lVar28) = sVar39;
        *(short *)(local_270 + lVar28 + 2) = sVar36;
        local_270[lVar28 + 4] = QVar34;
        sVar36 = sVar9;
        sVar39 = sVar8;
      }
      QByteArray::resize((int)&local_1d8);
      FUN_0027a648(&local_138,&local_1d8);
      uVar38 = FUN_0027a6d8(&local_138,*(undefined2 *)(local_260 + 4));
      uVar38 = FUN_0027a6d8(uVar38,sStack_1ee);
      uVar38 = FUN_0027a6d8(uVar38,sStack_1ea);
      uVar38 = FUN_0027a6d8(uVar38,sStack_1ec);
      FUN_0027a6d8(uVar38,sStack_1e8);
      for (lVar28 = 0; (int)lVar28 < *(int *)(local_260 + 4); lVar28 = lVar28 + 1) {
        FUN_0027a680(&local_138,
                     *(undefined2 *)(local_260 + *(long *)(local_260 + 0x10) + lVar28 * 4));
      }
      *(undefined2 *)local_138 = 0;
      local_138 = (char *)((long)local_138 + 2);
      for (iVar20 = 0; iVar20 < *(int *)(local_270 + 4); iVar20 = iVar20 + 1) {
        lVar28 = FUN_0027aa04(&local_270,iVar20);
        *local_138 = *(char *)(lVar28 + 4);
        local_138 = local_138 + 1;
      }
      for (iVar20 = 0; iVar20 < *(int *)(local_270 + 4); iVar20 = iVar20 + 1) {
        puVar30 = (undefined2 *)FUN_0027aa04(&local_270,iVar20);
        if ((*(byte *)(puVar30 + 2) >> 1 & 1) == 0) {
          if ((*(byte *)(puVar30 + 2) >> 4 & 1) == 0) {
            FUN_0027a6d8(&local_138);
          }
        }
        else {
          *local_138 = (char)*puVar30;
          local_138 = local_138 + 1;
        }
      }
      for (iVar20 = 0; iVar20 < *(int *)(local_270 + 4); iVar20 = iVar20 + 1) {
        lVar28 = FUN_0027aa04(&local_270,iVar20);
        if ((*(byte *)(lVar28 + 4) >> 2 & 1) == 0) {
          if ((*(byte *)(lVar28 + 4) >> 5 & 1) == 0) {
            FUN_0027a6d8(&local_138);
          }
        }
        else {
          *local_138 = (char)*(undefined2 *)(lVar28 + 2);
          local_138 = local_138 + 1;
        }
      }
      uStack_1e2 = (ushort)*(undefined4 *)(local_260 + 4);
      uStack_1e0 = (ushort)*(int *)(local_270 + 4);
    }
    else {
      sStack_1ee = 0;
      sStack_1ec = 0;
      sStack_1ea = 0;
      sStack_1e8 = 0;
      uStack_1e2 = 0;
      uStack_1e0 = 0;
    }
    FUN_0027a798(&local_260);
    cVar17 = FUN_001f3758(local_270);
    if (cVar17 == '\0') {
      QArrayData::deallocate(local_270,6,8);
    }
    uVar38 = local_198;
    sVar36 = (short)local_1b8;
    if (sStack_1ee < (short)local_1b8) {
      sVar36 = sStack_1ee;
    }
    sVar39 = local_1b8._4_2_;
    if (local_1b8._4_2_ < sStack_1ec) {
      sVar39 = sStack_1ec;
    }
    if (sStack_1ea < local_1b8._2_2_) {
      local_1b8._2_2_ = sStack_1ea;
    }
    local_1b8 = CONCAT44(CONCAT22(local_1b8._6_2_,sVar39),CONCAT22(local_1b8._2_2_,sVar36));
    sVar36 = local_1b8._6_2_;
    if (local_1b8._6_2_ < sStack_1e8) {
      sVar36 = sStack_1e8;
    }
    local_1b8 = CONCAT26(sVar36,(undefined6)local_1b8);
    sVar39 = (sStack_1ec + sStack_1e4) - sStack_1ee;
    sVar36 = local_1a0._4_2_;
    if (local_1a0._4_2_ <= sVar39) {
      sVar36 = sVar39;
    }
    local_1a0._0_6_ = CONCAT24(sVar36,(undefined4)local_1a0);
    uVar6 = uStack_1e0;
    if (uStack_1e0 < local_198._2_2_) {
      uVar6 = local_198._2_2_;
    }
    uVar7 = uStack_1e2;
    if (uStack_1e2 < local_198._4_2_) {
      uVar7 = local_198._4_2_;
    }
    local_198._6_2_ = SUB82(uVar38,6);
    local_198._0_6_ = CONCAT24(uVar7,CONCAT22(uVar6,(ushort)local_198));
    FUN_0027be7c(&local_288,&local_1f0);
    piVar25 = (int *)FUN_0027c030(param_2 + 0x28,uVar32 & 0xffffffff);
    *piVar25 = (uint)uStack_1e6 << 6;
    FUN_002016dc(&local_1d8);
    QPainterPath::~QPainterPath((QPainterPath *)&local_278);
    uVar32 = uVar32 + 1;
  } while( true );
}

