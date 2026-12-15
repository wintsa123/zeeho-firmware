// 功能：实现 resolveAdditionalFormats：解析输入并执行相应处理流程；调用 QTextEngine::resolveAdditionalFormats、FUN_41b1d96e、FUN_41b1dc1c、FUN_41b1db32、QTextCharFormat::QTextCharFormat，操作全局量 DAT_00000010，根据条件分支处理，包含循环遍历。
// 名称：resolveAdditionalFormats
// 地址：0x41b1b040
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTextEngine::resolveAdditionalFormats() const */

void __thiscall QTextEngine::resolveAdditionalFormats(QTextEngine *this)

{
  QTextFormat *pQVar1;
  QTextCharFormat *this_00;
  int *piVar2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  int *piVar5;
  QScriptItem *pQVar6;
  int iVar7;
  int iVar8;
  QTextCharFormat *pQVar9;
  uint uVar10;
  QTextFormat *this_01;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int *local_310;
  uint *local_2fc;
  int local_2f8;
  int local_2f4;
  int *local_2f0;
  int local_2e8 [16];
  int *local_2a8;
  int local_2a4;
  undefined4 *local_2a0;
  undefined4 local_298 [16];
  int local_258;
  undefined4 *local_254;
  undefined4 *local_250;
  int local_248;
  int local_244;
  int *local_240;
  int local_238 [64];
  undefined4 local_138;
  int local_134;
  int *local_130;
  int local_128 [65];

  iVar8 = *(int *)(this + 0x6c);
  if (((iVar8 != 0) && (*(int *)(*(int *)(iVar8 + 8) + 0xc) != *(int *)(*(int *)(iVar8 + 8) + 8)))
     && (*(int *)(*(int *)(iVar8 + 0xc) + 4) == 0)) {
    pQVar1 = (QTextFormat *)FUN_41b1d96e();
    FUN_41b1dc1c(iVar8 + 0xc);
    uVar10 = *(uint *)(**(int **)(this + 0x5c) + 4);
    if ((int)uVar10 < 1) {
      local_2fc = &QArrayData::shared_null;
    }
    else {
      local_2fc = (uint *)FUN_41b1db32(uVar10,0);
      local_2fc[1] = uVar10;
      pQVar9 = (QTextCharFormat *)(local_2fc[3] + uVar10 * 8 + (int)local_2fc);
      for (this_00 = (QTextCharFormat *)((int)local_2fc + local_2fc[3]); this_00 != pQVar9;
          this_00 = this_00 + 8) {
        QTextCharFormat::QTextCharFormat(this_00);
      }
    }
    local_240 = local_238;
    local_248 = 0x40;
    local_244 = 0;
    if (0x40 < *(int *)(*(int *)(*(int *)(this + 0x6c) + 8) + 0xc) -
               *(int *)(*(int *)(*(int *)(this + 0x6c) + 8) + 8)) {
      FUN_41b1db3e(&local_248);
    }
    iVar8 = 0;
    while( true ) {
      piVar5 = local_240;
      iVar11 = local_244;
      iVar4 = *(int *)(*(int *)(this + 0x6c) + 8);
      if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar8) break;
      iVar4 = FUN_41b1d9da(*(int *)(this + 0x6c) + 8,iVar8);
      if (-1 < *(int *)(iVar4 + 4)) {
        if (local_248 == iVar11) {
          FUN_41b1db3e(&local_248,local_248,local_248 << 1);
        }
        local_240[local_244] = iVar8;
        local_244 = local_244 + 1;
      }
      iVar8 = iVar8 + 1;
    }
    local_138 = 0x40;
    local_134 = 0;
    local_130 = local_128;
    if (0 < local_244) {
      if (0x3f < local_244) {
        FUN_41b1db3e(&local_138,0,local_244);
      }
      memcpy(local_130 + local_134,piVar5,iVar11 << 2);
      local_134 = iVar11;
    }
    piVar5 = local_240;
    iVar8 = local_244 * 4;
    piVar3 = local_240 + local_244;
    if (piVar3 != local_240) {
      iVar11 = *(int *)(this + 0x6c) + 8;
      FUN_41b19144(local_240,piVar3,(0x1f - LZCOUNT(iVar8 >> 2)) * 2,iVar11);
      if (iVar8 < 0x41) {
        FUN_41b1aff4(piVar5,piVar3,iVar11);
      }
      else {
        piVar2 = piVar5 + 0x10;
        FUN_41b1aff4(piVar5,piVar2,iVar11);
        for (; piVar3 != piVar2; piVar2 = piVar2 + 1) {
          FUN_41b1927e(piVar2,iVar11);
        }
      }
    }
    piVar5 = local_130;
    iVar8 = local_134 * 4;
    piVar3 = local_130 + local_134;
    if (piVar3 != local_130) {
      iVar11 = *(int *)(this + 0x6c) + 8;
      FUN_41b1937a(local_130,piVar3,(0x1f - LZCOUNT(iVar8 >> 2)) * 2,iVar11);
      if (iVar8 < 0x41) {
        FUN_41b1afa8(piVar5,piVar3,iVar11);
      }
      else {
        piVar2 = piVar5 + 0x10;
        FUN_41b1afa8(piVar5,piVar2,iVar11);
        for (; piVar3 != piVar2; piVar2 = piVar2 + 1) {
          FUN_41b194b4(piVar2,iVar11);
        }
      }
    }
    local_2f4 = 0;
    local_2f0 = local_2e8;
    local_2f8 = 0x10;
    iVar8 = 0;
    piVar5 = local_240;
    piVar3 = local_130;
    while( true ) {
      iVar11 = **(int **)(this + 0x5c);
      if (*(int *)(iVar11 + 4) <= iVar8) break;
      iVar12 = iVar8 * 0x1c + *(int *)(iVar11 + 0xc);
      pQVar6 = (QScriptItem *)(iVar11 + iVar12);
      iVar4 = FUN_41b180c4(*(int **)(this + 0x5c),pQVar6);
      iVar11 = *(int *)(iVar11 + iVar12);
      for (; local_310 = local_240 + local_244, piVar5 != local_240 + local_244; piVar5 = piVar5 + 1
          ) {
        piVar2 = (int *)FUN_41b1d9da(*(int *)(this + 0x6c) + 8,*piVar5);
        if (*(int *)pQVar6 < *piVar2) {
          local_310 = piVar5;
          break;
        }
        iVar12 = (local_2f4 << 2) >> 2;
        piVar2 = local_2f0;
        while (0 < iVar12) {
          local_2a8 = piVar2;
          FUN_41b181ce((QTextFormat *)&local_2a8,iVar12 >> 1);
          iVar12 = extraout_r1;
          if (*local_2a8 <= *piVar5) {
            piVar2 = local_2a8 + 1;
            iVar12 = (extraout_r2 - extraout_r1) + -1;
          }
        }
        iVar7 = local_2f4 + 1;
        iVar14 = (int)piVar2 - (int)local_2f0;
        iVar12 = local_2f8;
        if (local_2f8 < iVar7) {
          iVar12 = iVar7;
        }
        FUN_41b1e444(&local_2f8,iVar7,iVar12);
        piVar2 = local_2f0;
        iVar12 = *piVar5;
        memmove((undefined1 *)((int)local_2f0 + iVar14) + 4,(undefined1 *)((int)local_2f0 + iVar14),
                ((local_2f4 - (iVar14 >> 2)) + -1) * 4);
        *(int *)((int)piVar2 + iVar14) = iVar12;
      }
      for (piVar5 = piVar3; piVar3 = local_130 + local_134, piVar5 != local_130 + local_134;
          piVar5 = piVar5 + 1) {
        piVar3 = (int *)FUN_41b1d9da(*(int *)(this + 0x6c) + 8,*piVar5);
        if (iVar4 + iVar11 <= *piVar3 + piVar3[1]) {
          piVar3 = piVar5;
          break;
        }
        iVar12 = (local_2f4 << 2) >> 2;
        piVar3 = local_2f0;
        while (0 < iVar12) {
          local_2a8 = piVar3;
          FUN_41b181ce((QTextFormat *)&local_2a8,iVar12 >> 1);
          iVar12 = extraout_r1_00;
          if (*local_2a8 < *piVar5) {
            piVar3 = local_2a8 + 1;
            iVar12 = (extraout_r2_00 - extraout_r1_00) + -1;
          }
        }
        if (*piVar5 < *piVar3) {
          piVar3 = local_2f0 + local_2f4;
        }
        iVar14 = (int)piVar3 - (int)local_2f0;
        iVar7 = iVar14 + 4;
        iVar12 = iVar7 >> 2;
        memmove(piVar3,(undefined1 *)((int)local_2f0 + iVar7),(local_2f4 - iVar12) * 4);
        local_2f4 = local_2f4 - (iVar12 - (iVar14 >> 2));
      }
      if (1 < *local_2fc) {
        if ((local_2fc[2] & 0x7fffffff) == 0) {
          local_2fc = (uint *)FUN_41b1db32(0,2);
        }
        else {
          FUN_41b1e4a4(&local_2fc,local_2fc[1],local_2fc[2] & 0x7fffffff,0);
        }
      }
      this_01 = (QTextFormat *)((int)local_2fc + local_2fc[3] + iVar8 * 8);
      if (*(int *)(this + 0x28) != 0) {
        uVar13 = formatIndex(this,pQVar6);
        FUN_41b1d890((QTextFormat *)&local_2a8,pQVar1,uVar13);
        QTextFormat::operator=(this_01,(QTextFormat *)&local_2a8);
        QTextFormat::~QTextFormat((QTextFormat *)&local_2a8);
      }
      piVar5 = local_2f0;
      iVar11 = local_2f4;
      if (local_2f4 != 0) {
        local_2a8 = (int *)&DAT_00000010;
        local_2a4 = 0;
        local_2a0 = local_298;
        if (0 < local_2f4) {
          if (0xf < local_2f4) {
            FUN_41b1e444((QTextFormat *)&local_2a8,0,local_2f4);
          }
          memcpy(local_2a0 + local_2a4,piVar5,iVar11 << 2);
          local_2a4 = iVar11;
        }
        local_250 = local_2a0 + local_2a4;
        for (local_254 = local_2a0; local_258 = 1, local_254 != local_250; local_254 = local_254 + 1
            ) {
          uVar13 = *local_254;
          local_258 = 1;
          do {
            iVar11 = FUN_41b1d9da(*(int *)(this + 0x6c) + 8,uVar13);
            QTextFormat::merge(this_01,(QTextFormat *)(iVar11 + 8));
            local_258 = local_258 + -1;
          } while (local_258 != 0);
        }
        if (local_2a0 != local_298) {
          free(local_2a0);
        }
        uVar13 = QTextFormatCollection::indexForFormat(pQVar1);
        FUN_41b1d890((QTextFormat *)&local_2a8,pQVar1,uVar13);
        QTextFormat::operator=(this_01,(QTextFormat *)&local_2a8);
        QTextFormat::~QTextFormat((QTextFormat *)&local_2a8);
      }
      iVar8 = iVar8 + 1;
      piVar5 = local_310;
    }
    iVar8 = *(int *)(this + 0x6c);
    if (local_2fc != *(uint **)(iVar8 + 0xc)) {
      FUN_41b1db9e(&local_2a8,&local_2fc);
      piVar5 = *(int **)(iVar8 + 0xc);
      *(int **)(iVar8 + 0xc) = local_2a8;
      local_2a8 = piVar5;
      FUN_41b1da2e(&local_2a8);
    }
    if (local_2f0 != local_2e8) {
      free(local_2f0);
    }
    if (local_130 != local_128) {
      free(local_130);
    }
    if (local_240 != local_238) {
      free(local_240);
    }
    FUN_41b1da2e(&local_2fc);
  }
  return;
}
