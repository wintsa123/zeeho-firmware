// 功能：QRasterPaintEngine：绘制 Rects。
// 名称：drawRects
// 地址：0x41b84446
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawRects(QRectF const*, int) */

void __thiscall QRasterPaintEngine::drawRects(QRasterPaintEngine *this,QRectF *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar5;
  float extraout_s2;
  float extraout_s3;
  int local_924;
  undefined8 local_910;
  undefined8 local_908;
  float local_900;
  float local_8fc;
  undefined8 local_8f8;
  undefined8 local_8f0;
  float local_8e8;
  float *local_8e4;
  undefined4 local_8e0;
  undefined4 uStack_8dc;
  float local_8c4;
  float local_8c0;
  float local_8bc;
  float local_8b8;
  float local_8b4;
  float local_8b0;
  float local_8ac;
  float local_8a8;
  float local_8a4;
  float local_8a0;
  float local_89c;
  float local_898;
  undefined1 local_854;

  iVar4 = *(int *)(this + 0x10);
  FUN_41b851a8();
  iVar1 = FUN_41b7defe(this);
  if ((int)((uint)*(byte *)(iVar1 + 0x22d) << 0x1f) < 0) {
    FUN_41b86224(this);
    if (*(int *)(iVar1 + 0x198) != 0) {
      FUN_41b7f798(iVar4,iVar1 + 0x194);
      for (local_924 = 0; local_924 < param_2; local_924 = local_924 + 1) {
        QRectF::normalized();
        local_8a4 = extraout_s0;
        local_8a0 = extraout_s1;
        local_89c = extraout_s2;
        local_898 = extraout_s3;
        iVar2 = FUN_41b85048(&local_8a4);
        if (iVar2 == 0) {
          local_8f8._4_4_ = extraout_s1 + extraout_s3;
          local_900 = extraout_s0;
          local_8fc = extraout_s1;
          local_8f8._0_4_ = extraout_s0;
          uVar5 = FUN_41b8500c(&local_900,&local_8f8);
          local_8e4 = (float *)((float)((ulonglong)uVar5 >> 0x20) * 0.5);
          local_8e8 = (float)uVar5 * 0.5;
          uVar5 = QTransform::map((QTransform *)(iVar1 + 0x6c),(QPointF *)&local_8e8);
          local_8fc = local_8a0;
          local_900 = local_8a4 + local_89c;
          local_910 = uVar5;
          local_8f8 = FUN_41b8502a(&local_8a4);
          uVar5 = FUN_41b8500c(&local_900,&local_8f8);
          local_8e8 = (float)uVar5 * 0.5;
          local_8e4 = (float *)((float)((ulonglong)uVar5 >> 0x20) * 0.5);
          local_8f0 = uVar5;
          uVar5 = QTransform::map((QTransform *)(iVar1 + 0x6c),(QPointF *)&local_8e8);
          local_908 = uVar5;
          FUN_41b9acc2(local_898 / local_89c,*(undefined4 *)(iVar4 + 0x340),&local_910,&local_908,0)
          ;
        }
      }
    }
    FUN_41b861e2(this);
    if (*(int *)(iVar1 + 0x10c) != 0) {
      local_8e4 = &local_8c4;
      iVar2 = 0;
      uVar3 = *(byte *)(iVar1 + 0x22c) & 2;
      local_8e8 = 0.0;
      local_8e0 = 4;
      uStack_8dc = 0x4011;
      if ((*(byte *)(iVar1 + 0x22c) & 2) == 0) {
        for (; (int)uVar3 < param_2; uVar3 = uVar3 + 1) {
          local_8c4 = *(float *)param_1;
          local_8c0 = *(float *)(param_1 + 4);
          local_8bc = local_8c4 + *(float *)(param_1 + 8);
          local_8b0 = local_8c0 + *(float *)(param_1 + 0xc);
          local_8b8 = local_8c0;
          local_8b4 = local_8bc;
          local_8ac = local_8c4;
          local_8a8 = local_8b0;
          QPaintEngineEx::stroke
                    ((QPaintEngineEx *)this,(QVectorPath *)&local_8e8,(QPen *)(iVar1 + 0x104));
          param_1 = param_1 + 0x10;
        }
      }
      else {
        FUN_41b850f4(&local_8a4,iVar1,iVar4 + 0x124,iVar4 + 0x134);
        local_854 = (undefined1)((*(byte *)(iVar1 + 0x22c) & 0x3f) >> 5);
        for (; iVar2 < param_2; iVar2 = iVar2 + 1) {
          local_8c4 = *(float *)param_1;
          local_8c0 = *(float *)(param_1 + 4);
          local_8bc = local_8c4 + *(float *)(param_1 + 8);
          local_8b0 = local_8c0 + *(float *)(param_1 + 0xc);
          local_8b8 = local_8c0;
          local_8b4 = local_8bc;
          local_8ac = local_8c4;
          local_8a8 = local_8b0;
          FUN_41b656c0(&local_8a4,(QVectorPath *)&local_8e8);
          param_1 = param_1 + 0x10;
        }
        FUN_41b8513a(&local_8a4);
      }
      QVectorPath::~QVectorPath((QVectorPath *)&local_8e8);
    }
  }
  else {
    QPaintEngineEx::drawRects((QPaintEngineEx *)this,param_1,param_2);
  }
  return;
}
