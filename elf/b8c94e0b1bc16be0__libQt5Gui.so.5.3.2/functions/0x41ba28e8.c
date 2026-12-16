// 功能：实现 populate：处理相关业务逻辑；调用 QTextureGlyphCache::populate、calculateSubPixelPositionCount、FUN_41b85422、QTransform::QTransform、QImage::isNull，操作全局量 LAB_41ba2a80，根据条件分支处理，包含循环遍历。
// 名称：populate
// 地址：0x41ba28e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextureGlyphCache::populate(QFontEngine*, int, unsigned int const*, QFixedPoint const*) */

undefined4 __thiscall
QTextureGlyphCache::populate
          (QTextureGlyphCache *this,QFontEngine *param_1,int param_2,uint *param_3,
          QFixedPoint *param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  QImage *this_00;
  QTextureGlyphCache *pQVar7;
  Node *pNVar8;
  undefined4 uVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  int local_8c;
  Node *local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  uint local_54;
  int iStack_50;
  uint local_4c;
  int local_48;
  int local_44;
  int iStack_40;

  *(QFontEngine **)(this + 0x3c) = param_1;
  iVar2 = (**(code **)(*(int *)this + 0x10))();
  iVar3 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar11 = 0;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x6c) = 1;
    }
    else {
      do {
        if (param_2 <= iVar11) break;
        puVar1 = param_3 + iVar11;
        iVar11 = iVar11 + 1;
        iVar6 = calculateSubPixelPositionCount(this,*puVar1);
        *(int *)(param_1 + 0x6c) = iVar6;
      } while (iVar6 == 0);
    }
  }
  if ((*(int *)(this + 0x4c) == 0) && (*(int *)(this + 0x50) == 0)) {
    *(int *)(this + 0x4c) = iVar2;
    *(int *)(this + 0x50) = iVar2;
  }
  local_78 = (Node *)&QHashData::shared_null;
  for (iVar11 = 0; iVar11 < param_2; iVar11 = iVar11 + 1) {
    uVar12 = param_3[iVar11];
    if (iVar3 == 0) {
      local_8c = 0;
    }
    else {
      if (param_4 == (QFixedPoint *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(param_4 + iVar11 * 8);
      }
      local_8c = (**(code **)(*(int *)param_1 + 0x20))(param_1,uVar9);
    }
    iStack_50 = local_8c;
    local_54 = uVar12;
    piVar4 = (int *)FUN_41b85422(this + 0x38,(QTransform *)&local_54,0);
    if (*piVar4 == *(int *)(this + 0x38)) {
      iStack_50 = local_8c;
      local_54 = uVar12;
      puVar5 = (undefined4 *)FUN_41b85422(&local_78,(QTransform *)&local_54,0);
      if ((Node *)*puVar5 == local_78) {
        iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (iVar6 != 0) {
          pcVar10 = *(code **)(*(int *)param_1 + 0x58);
          uVar9 = *(undefined4 *)(this + 8);
          QTransform::QTransform((QTransform *)&local_54);
          this_00 = (QImage *)(*pcVar10)(param_1,uVar12,local_8c,uVar9,(QTransform *)&local_54,0);
          if ((this_00 != (QImage *)0x0) && (iVar6 = QImage::isNull(this_00), iVar6 == 0)) {
            (**(code **)(*(int *)param_1 + 0x5c))(param_1);
          }
        }
        (**(code **)(*(int *)param_1 + 100))
                  (&local_6c,param_1,uVar12,local_8c,this + 0xc,*(undefined4 *)(this + 8));
        local_70 = local_8c;
        local_48 = local_60 + 0x3f >> 6;
        local_4c = local_64 + 0x3f >> 6;
        if ((local_48 == 0) || (local_4c == 0)) {
          iStack_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_44 = 0;
          pQVar7 = this + 0x38;
          iStack_40 = iStack_50;
        }
        else {
          pQVar7 = (QTextureGlyphCache *)&local_78;
          if (*(int *)(this + 8) == 1) {
            local_4c = local_4c + 7;
          }
          iStack_50 = 0;
          if (*(int *)(this + 8) == 1) {
            local_4c = local_4c & 0xfffffff8;
          }
          local_44 = local_6c >> 6;
          iStack_40 = -(local_68 >> 6);
        }
        local_54 = 0;
        local_74 = uVar12;
        FUN_41ba3070(pQVar7,&local_74,(QTransform *)&local_54);
      }
    }
  }
  if (*(int *)(local_78 + 0xc) != 0) {
    if (*(int *)(this + 0x44) == 0) {
      fVar13 = (float)(**(code **)(*(int *)param_1 + 0x94))(param_1);
      if (256.0 < fVar13) {
        fVar13 = (float)(**(code **)(*(int *)param_1 + 0x94))(param_1);
        uVar9 = FUN_41ba2680((int)fVar13);
        *(undefined4 *)(this + 0x44) = uVar9;
      }
      else {
        *(undefined4 *)(this + 0x44) = 0x100;
      }
    }
    pNVar8 = (Node *)FUN_41ba304c(&local_78);
    iVar3 = *(int *)(this + 0x44);
    while (FUN_41ba2ffc(&local_78), pNVar8 != local_78) {
      local_54 = *(uint *)(pNVar8 + 0x10);
      iStack_50 = *(int *)(pNVar8 + 0x14);
      local_4c = *(uint *)(pNVar8 + 0x18);
      local_48 = *(int *)(pNVar8 + 0x1c);
      local_44 = *(int *)(pNVar8 + 0x20);
      iStack_40 = *(int *)(pNVar8 + 0x24);
      if (*(int *)(this + 0x54) < local_48) {
        *(int *)(this + 0x54) = local_48;
      }
      else {
        *(int *)(this + 0x54) = *(int *)(this + 0x54);
      }
      iVar6 = *(int *)(this + 0x4c) + local_4c + iVar2;
      iVar11 = iVar3;
      if (iVar3 < iVar6) {
        do {
          iVar11 = iVar11 * 2;
        } while (iVar11 < iVar6);
        iVar6 = (**(code **)(*(int *)this + 0x18))(this);
        if (iVar6 < iVar11) {
          *(int *)(this + 0x4c) = iVar2;
          *(int *)(this + 0x50) = *(int *)(this + 0x50) + iVar2 * 2 + *(int *)(this + 0x54);
          *(int *)(this + 0x54) = local_48;
          iVar11 = iVar3;
        }
      }
      iVar3 = (**(code **)(*(int *)this + 0x1c))(this);
      if ((0 < iVar3) &&
         (iVar6 = *(int *)(this + 0x50) + local_48, iVar3 = (**(code **)(*(int *)this + 0x1c))(this)
         , iVar3 < iVar6 + iVar2)) {
        uVar9 = 0;
        goto LAB_41ba2a80;
      }
      local_54 = *(uint *)(this + 0x4c);
      iStack_50 = *(int *)(this + 0x50);
      FUN_41ba3070(this + 0x38,pNVar8 + 8,&local_54);
      FUN_41ba3070(this + 0x40,pNVar8 + 8,&local_54);
      *(uint *)(this + 0x4c) = *(int *)(this + 0x4c) + iVar2 * 2 + local_4c;
      pNVar8 = (Node *)QHashData::nextNode(pNVar8);
      iVar3 = iVar11;
    }
  }
  uVar9 = 1;
LAB_41ba2a80:
  FUN_41ba2f9c(&local_78);
  return uVar9;
}
