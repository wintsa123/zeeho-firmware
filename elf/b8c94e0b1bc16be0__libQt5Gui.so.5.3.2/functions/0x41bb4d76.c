// 功能：QGridLayoutEngine：设置 Geometries。
// 名称：setGeometries
// 地址：0x41bb4d76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::setGeometries(QRectF const&, QAbstractLayoutStyleInfo const*) */

void __thiscall
QGridLayoutEngine::setGeometries
          (QGridLayoutEngine *this,QRectF *param_1,QAbstractLayoutStyleInfo *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  QGridLayoutItem *pQVar6;
  float fVar7;
  float extraout_s0;
  float fVar8;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;

  if ((0 < *(int *)(this + 0x2c)) && (0 < *(int *)(this + 0x18))) {
    local_4c = *(undefined4 *)(param_1 + 0xc);
    local_50 = *(float *)(param_1 + 8);
    ensureGeometries(this,(QSizeF *)&local_50,param_2);
    iVar1 = FUN_41bb5142(this);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      puVar2 = (undefined4 *)FUN_41bb514c(this,iVar1);
      pQVar6 = (QGridLayoutItem *)*puVar2;
      pfVar3 = (float *)FUN_41b981d2(this + 0xc0,*(undefined4 *)(pQVar6 + 4));
      fVar9 = *pfVar3;
      pfVar3 = (float *)FUN_41b981d2(this + 0xc4,*(undefined4 *)(pQVar6 + 8));
      fVar10 = *pfVar3;
      pfVar3 = (float *)FUN_41b981d2(this + 200,*(int *)(pQVar6 + 0xc) + *(int *)(pQVar6 + 4) + -1);
      fVar11 = *pfVar3;
      pfVar3 = (float *)FUN_41b981d2(this + 0xcc,*(int *)(pQVar6 + 0x10) + *(int *)(pQVar6 + 8) + -1
                                    );
      fVar12 = *pfVar3;
      if (*(int *)(pQVar6 + 0xc) != 1) {
        pfVar3 = (float *)FUN_41b981d2(this + 0xc0,
                                       *(int *)(pQVar6 + 0xc) + *(int *)(pQVar6 + 4) + -1);
        fVar11 = fVar11 + (*pfVar3 - fVar9);
      }
      if (*(int *)(pQVar6 + 0x10) != 1) {
        pfVar3 = (float *)FUN_41b981d2(this + 0xc4,
                                       *(int *)(pQVar6 + 0x10) + *(int *)(pQVar6 + 8) + -1);
        fVar12 = fVar12 + (*pfVar3 - fVar10);
      }
      fVar7 = *(float *)param_1;
      fVar8 = *(float *)(param_1 + 4);
      puVar2 = (undefined4 *)
               FUN_41b981d2(this + 0xd0,*(int *)(pQVar6 + 8) + *(int *)(pQVar6 + 0x10) + -1);
      uVar13 = *puVar2;
      uVar4 = effectiveAlignment(this,pQVar6);
      QGridLayoutItem::geometryWithin
                (fVar9 + fVar7,fVar10 + fVar8,fVar11,fVar12,uVar13,pQVar6,uVar4);
      local_50 = extraout_s0;
      local_4c = extraout_s1;
      local_48 = extraout_s2;
      local_44 = extraout_s3;
      iVar5 = visualDirection(this);
      if (iVar5 == 1) {
        local_50 = ((*(float *)param_1 + *(float *)(param_1 + 8)) - (local_50 - *(float *)param_1))
                   - local_48;
      }
      (**(code **)(*(int *)pQVar6 + 0x10))(pQVar6,&local_50);
    }
  }
  return;
}
