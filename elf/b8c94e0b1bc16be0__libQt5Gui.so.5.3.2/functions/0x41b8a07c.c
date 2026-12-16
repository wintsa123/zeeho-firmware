// 功能：QPainter：设置 ClipRect。
// 名称：setClipRect
// 地址：0x41b8a07c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setClipRect(QRectF const&, Qt::ClipOperation) */

void __thiscall QPainter::setClipRect(QPainter *this,QRectF *param_1,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined1 *local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_7c;
  undefined4 uStack_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  uint local_4c;
  QPainterPath aQStack_48 [4];
  QRegion aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar4 = *(int *)this;
  local_9c = (undefined1 *)&local_c0;
  piVar2 = *(int **)(iVar4 + 0x60);
  if (piVar2 == (int *)0x0) {
    fVar6 = *(float *)(param_1 + 4);
    fVar5 = (float)VectorSignedToFloat((int)fVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff;
    if ((fVar5 == fVar6) &&
       (fVar5 = (float)VectorSignedToFloat((int)(fVar6 + *(float *)(param_1 + 0xc)),
                                           (byte)(uVar1 >> 0x16) & 3),
       fVar5 == fVar6 + *(float *)(param_1 + 0xc))) {
      fVar6 = *(float *)param_1;
      fVar5 = (float)VectorSignedToFloat((int)fVar6,(byte)(uVar1 >> 0x16) & 3);
      if ((fVar5 == fVar6) &&
         (fVar6 = fVar6 + *(float *)(param_1 + 8),
         fVar5 = (float)VectorSignedToFloat((int)fVar6,(byte)(uVar1 >> 0x16) & 3), fVar5 == fVar6))
      {
        FUN_41b850b0((QPainterPath *)&local_7c);
        setClipRect(this,(QPainterPath *)&local_7c,param_3);
        return;
      }
    }
    if ((*(float *)(param_1 + 8) <= 0.0) || (*(float *)(param_1 + 0xc) <= 0.0)) {
      QRegion::QRegion((QRegion *)&local_7c);
      setClipRegion(this,(QPainterPath *)&local_7c,param_3);
      QRegion::~QRegion((QRegion *)&local_7c);
    }
    else {
      QPainterPath::QPainterPath((QPainterPath *)&local_7c);
      QPainterPath::addRect((QPainterPath *)&local_7c,param_1);
      setClipPath(this,(QPainterPath *)&local_7c,param_3);
      QPainterPath::~QPainterPath((QPainterPath *)&local_7c);
    }
  }
  else {
    iVar3 = *(int *)(iVar4 + 8);
    if ((-1 < (int)((uint)*(byte *)(iVar3 + 0xe8) << 0x1d)) && (param_3 != 0)) {
      param_3 = 1;
    }
    if (*(int *)(iVar4 + 0x58) == 0) {
      local_7c = 1;
      uStack_78 = 0xaae;
      local_74 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
      local_70 = "void QPainter::setClipRect(const QRectF&, Qt::ClipOperation)";
      local_6c = "default";
      QMessageLogger::warning((char *)&local_7c,"QPainter::setClipRect: Painter not active");
    }
    else {
      local_c0 = *(float *)param_1;
      local_a0 = 0;
      local_bc = *(float *)(param_1 + 4);
      local_98 = 4;
      uStack_94 = 0x11;
      local_b8 = *(float *)(param_1 + 8);
      local_ac = *(float *)(param_1 + 0xc);
      *(byte *)(iVar3 + 0xe8) = *(byte *)(iVar3 + 0xe8) | 4;
      local_b8 = local_c0 + local_b8;
      local_ac = local_bc + local_ac;
      local_b4 = local_bc;
      local_b0 = local_b8;
      local_a8 = local_c0;
      local_a4 = local_ac;
      (**(code **)(*piVar2 + 0x68))(piVar2,(QVectorPath *)&local_a0,param_3);
      if (param_3 < 2) {
        FUN_41b8ee40(*(int *)(iVar4 + 8) + 0x3c);
      }
      iVar3 = *(int *)(iVar4 + 8);
      local_7c = 3;
      FUN_41aee078(&uStack_78,iVar3 + 0x6c);
      local_4c = param_3;
      QPainterPath::QPainterPath(aQStack_48);
      QRegion::QRegion(aQStack_44);
      local_40 = 0;
      uStack_3c = 0;
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      uStack_30 = *(undefined4 *)param_1;
      uStack_2c = *(undefined4 *)(param_1 + 4);
      uStack_28 = *(undefined4 *)(param_1 + 8);
      uStack_24 = *(undefined4 *)(param_1 + 0xc);
      FUN_41b8eff2(iVar3 + 0x3c,(QPainterPath *)&local_7c);
      FUN_41b8edec((QPainterPath *)&local_7c);
      *(uint *)(*(int *)(iVar4 + 8) + 0x34) = param_3;
      QVectorPath::~QVectorPath((QVectorPath *)&local_a0);
    }
  }
  return;
}
