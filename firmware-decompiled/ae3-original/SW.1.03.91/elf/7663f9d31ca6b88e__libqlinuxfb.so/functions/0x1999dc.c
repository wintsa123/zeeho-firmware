// 功能：功能未能确认；可见对 QGuiApplication::primaryScreen、QScreen::refreshRate 的调用。
// rea decompile_all
// name: FUN_001999dc
// address: 0x1999dc
// body: available
// range: 0x1999dc-0x19a08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001999dc(long param_1)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  char cVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  void *__dest;
  Node *pNVar12;
  int iVar13;
  QHashData *this;
  int iVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined8 *local_3c8;
  long local_3c0;
  long local_3b8;
  int local_3b0 [4];
  double local_3a0;
  double dStack_398;
  undefined1 auStack_350 [8];
  float local_348;
  float local_344;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  float local_2f0;
  float local_2ec;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined4 local_298 [2];
  undefined8 local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined8 local_244;
  undefined4 local_23c;
  undefined8 *local_238;
  undefined1 auStack_230 [88];
  undefined1 auStack_1d8 [88];
  undefined4 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_12c;
  undefined4 local_124;
  undefined8 *local_120;
  undefined8 *local_118;
  double local_110;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined1 auStack_b8 [176];
  undefined1 auStack_8 [8];
  
  auVar25 = FUN_00198de8(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20));
  iVar6 = auVar25._0_4_;
  iVar13 = auVar25._4_4_;
  if ((auVar25._8_4_ == iVar6 + -1) && (auVar25._12_4_ == iVar13 + -1)) {
    return;
  }
  QGuiApplication::primaryScreen();
  dVar16 = (double)QScreen::refreshRate();
  local_3c8 = &QHashData::shared_null;
  fVar18 = (float)(1.0 / dVar16);
  QMutex::lock();
  fVar15 = *(float *)(param_1 + 0x40);
  lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  dVar16 = *(double *)(lVar9 + 0x58);
  if (fVar15 < 0.0) {
    QGuiApplication::primaryScreen();
    dVar17 = (double)QScreen::refreshRate();
    dVar17 = (1.0 / dVar17) * 0.5;
  }
  else {
    dVar17 = *(double *)(lVar9 + 0x50) - dVar16;
    if ((double)fVar18 < dVar17) goto LAB_00199aec;
    dVar17 = sqrt(dVar17 * dVar17 * 0.09999999999999998 + (double)(fVar15 * fVar15) * 0.9);
  }
  *(float *)(param_1 + 0x40) = (float)dVar17;
LAB_00199aec:
  iVar14 = 0;
  FUN_0019aa7c(&local_3c0,*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x10);
  FUN_0019aa7c(&local_3b8,*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x18);
  QMutex::unlock();
  do {
    if (*(int *)(local_3c0 + 0xc) - *(int *)(local_3c0 + 8) <= iVar14) {
      this = *(QHashData **)(param_1 + 0x38);
      for (pNVar12 = (Node *)QHashData::firstNode(this); puVar7 = local_3c8, pNVar12 != (Node *)this
          ; pNVar12 = (Node *)QHashData::nextNode(pNVar12)) {
        FUN_0019a770(&local_118,pNVar12 + 0xc0);
        local_c8 = 8;
        local_c4 = 0;
        FUN_0019ae34(&local_3c0,&local_118);
        FUN_0019a648(auStack_b8);
      }
      if (*(undefined8 **)(param_1 + 0x38) != local_3c8) {
        FUN_00121008(local_3c8 + 2);
        cVar8 = FUN_0011fcb4(*(long *)(param_1 + 0x38) + 0x10);
        if (cVar8 == '\0') {
          QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x38));
        }
        bVar3 = *(byte *)(puVar7 + 5);
        *(undefined8 **)(param_1 + 0x38) = puVar7;
        if ((bVar3 & 1) == 0) {
          FUN_0019b4a8(param_1 + 0x38);
        }
      }
      QWindowSystemInterface::handleTouchEvent<QWindowSystemInterface::DefaultDelivery>
                (0,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x28),&local_3c0,0);
      FUN_0019a8dc(&local_3b8);
      FUN_0019a8dc(&local_3c0);
      FUN_0019aa34(&local_3c8);
      return;
    }
    piVar10 = (int *)FUN_0019a990(&local_3c0,iVar14);
    dVar22 = *(double *)(piVar10 + 4);
    dVar17 = *(double *)(piVar10 + 6);
    FUN_0019a60c(&local_348);
    FUN_0019a2a4(local_3b0);
    local_3b0[0] = -1;
    lVar9 = 0;
    do {
      if (*(int *)(local_3b8 + 0xc) - *(int *)(local_3b8 + 8) <= (int)lVar9) goto LAB_00199bb0;
      lVar1 = lVar9 * 8;
      lVar9 = lVar9 + 1;
    } while (**(int **)(local_3b8 + 0x10 + (long)*(int *)(local_3b8 + 8) * 8 + lVar1) != *piVar10);
    FUN_0019a830(local_3b0);
    if ((dVar16 == 0.0) || (local_3b0[0] < 0)) {
LAB_00199bb0:
      dVar19 = 0.0;
      dVar24 = 0.0;
    }
    else {
      dVar24 = (dVar22 - local_3a0) / (double)*(float *)(param_1 + 0x40);
      dVar19 = (dVar17 - dStack_398) / (double)*(float *)(param_1 + 0x40);
    }
    lVar9 = param_1 + 0x38;
    plVar11 = (long *)FUN_0019b474(lVar9,piVar10,0);
    fVar23 = (float)dVar24;
    fVar21 = (float)dVar22;
    fVar15 = (float)dVar19;
    fVar20 = (float)dVar17;
    if (*plVar11 == *(long *)(param_1 + 0x38)) {
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0x3dcccccd00000000;
      local_310 = 0x3dcccccd;
      uStack_308 = 0x3dcccccd00000000;
      local_2d8 = 0;
      uStack_2d0 = 0;
      local_2c8 = 0;
      uStack_2c0 = 0x3dcccccd00000000;
      local_2b8 = 0x3dcccccd;
      uStack_2b0 = 0x3dcccccd00000000;
      local_348 = fVar21;
      local_344 = fVar23;
      local_2f0 = fVar20;
      local_2ec = fVar15;
      if (piVar10[0x14] != 1) {
        piVar10[0x14] = 1;
      }
    }
    else {
      if (*(int *)(*(long *)(param_1 + 0x38) + 0x14) == 0) {
LAB_00199bf8:
        memset(auStack_230,0,0x118);
        FUN_0019a60c(auStack_230);
      }
      else {
        FUN_0019b518(lVar9);
        plVar11 = (long *)FUN_0019b474(lVar9,piVar10,0);
        if (*plVar11 == *(long *)(param_1 + 0x38)) goto LAB_00199bf8;
        FUN_0019ab08(&local_118,*plVar11 + 0x10);
        lVar9 = *(long *)*plVar11;
        FUN_0019a648((long *)*plVar11 + 0x24);
        QHashData::freeNode(*(void **)(param_1 + 0x38));
        *plVar11 = lVar9;
        lVar9 = *(long *)(param_1 + 0x38);
        iVar2 = *(int *)(lVar9 + 0x14) + -1;
        *(int *)(lVar9 + 0x14) = iVar2;
        if (iVar2 <= *(int *)(lVar9 + 0x20) >> 3) {
          FUN_00197700();
        }
        FUN_0019ab08(auStack_230,&local_118);
        FUN_0019a648(auStack_8);
      }
      memcpy(&local_348,auStack_230,0x58);
      memcpy(&local_2f0,auStack_1d8,0x58);
      puVar7 = local_120;
      local_118 = local_238;
      local_298[0] = local_180;
      local_290 = local_178;
      local_288 = local_170;
      uStack_280 = uStack_168;
      local_278 = local_160;
      uStack_270 = uStack_158;
      local_268 = local_150;
      uStack_260 = uStack_148;
      local_248 = local_130;
      local_258 = local_140;
      local_244 = local_12c;
      local_23c = local_124;
      local_120 = &QArrayData::shared_null;
      local_250 = local_138;
      local_238 = puVar7;
      FUN_0019a648(&local_118);
      FUN_0019a648(&local_120);
      FUN_0019a39c(fVar21,fVar23,fVar18,&local_348);
      FUN_0019a39c(fVar20,fVar15,fVar18,&local_2f0);
    }
    iVar4 = auVar25._8_4_ - iVar6;
    iVar5 = auVar25._12_4_ - iVar13;
    iVar2 = *(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x10c);
    piVar10[0x15] = (int)((float)(iVar4 + 1) * local_344);
    piVar10[0x16] = (int)((float)(iVar5 + 1) * local_2ec);
    fVar15 = (float)iVar2;
    dVar17 = (double)(fVar15 * local_344) / 1000.0 + (double)local_348;
    dVar22 = (double)(fVar15 * local_2ec) / 1000.0 + (double)local_2f0;
    if (1.0 < dVar17) {
      dVar17 = 1.0;
    }
    else if (dVar17 <= 0.0) {
      dVar17 = 0.0;
    }
    if (1.0 < dVar22) {
      dVar22 = 1.0;
    }
    else if (dVar22 <= 0.0) {
      dVar22 = 0.0;
    }
    *(double *)(piVar10 + 4) = dVar17;
    *(double *)(piVar10 + 6) = dVar22;
    local_118 = (undefined8 *)((double)iVar6 + (double)iVar4 * dVar17);
    local_110 = (double)iVar13 + (double)iVar5 * dVar22;
    FUN_0019a27c(piVar10 + 8,&local_118);
    FUN_0019a830(local_298,piVar10);
    if (piVar10[0x14] != 8) {
      __dest = (void *)FUN_0019b558(&local_3c8,piVar10);
      memcpy(__dest,&local_348,0x58);
      memcpy((void *)((long)__dest + 0x58),&local_2f0,0x58);
      FUN_0019a830((long)__dest + 0xb0,local_298);
    }
    FUN_0019a648(auStack_350);
    iVar14 = iVar14 + 1;
    FUN_0019a648(&local_238);
  } while( true );
}

