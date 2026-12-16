// 功能：实现 transformBetween：转换、编码或序列化数据；调用 QScreen::transformBetween、primaryOrientation、QTransform::QTransform、angleBetween、VectorSignedToFloat，操作全局量 LAB_41aee584、LAB_41aee58e，根据条件分支处理，读写参数对象字段。
// 名称：transformBetween
// 地址：0x41aee51c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::transformBetween(Qt::ScreenOrientation, Qt::ScreenOrientation, QRect const&) const */

QTransform *
QScreen::transformBetween(QTransform *param_1,QScreen *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  QTransform *pQVar4;
  float fVar5;
  QTransform aQStack_44 [24];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  ushort local_20;
  undefined4 local_1c;

  if (param_3 == 0) {
    param_3 = primaryOrientation(param_2);
  }
  if (param_4 == 0) {
    param_4 = primaryOrientation(param_2);
  }
  if (param_3 == param_4) {
    QTransform::QTransform(param_1);
    return param_1;
  }
  iVar1 = angleBetween(param_2,param_3,param_4);
  QTransform::QTransform(aQStack_44);
  if (iVar1 == 0xb4) {
    iVar2 = param_5[2] - *param_5;
    fVar5 = (float)VectorSignedToFloat((param_5[3] - param_5[1]) + 1,(byte)(in_fpscr >> 0x16) & 3);
LAB_41aee584:
    fVar3 = (float)VectorSignedToFloat(iVar2 + 1,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    if (iVar1 != 0x10e) {
      if (iVar1 != 0x5a) goto LAB_41aee58e;
      fVar5 = 0.0;
      iVar2 = param_5[2] - *param_5;
      goto LAB_41aee584;
    }
    fVar3 = 0.0;
    fVar5 = (float)VectorSignedToFloat((param_5[3] - param_5[1]) + 1,(byte)(in_fpscr >> 0x16) & 3);
  }
  QTransform::translate(aQStack_44,fVar3,fVar5);
LAB_41aee58e:
  pQVar4 = (QTransform *)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  QTransform::rotate(pQVar4,aQStack_44,2);
  QMatrix::QMatrix((QMatrix *)param_1,(QMatrix *)aQStack_44);
  *(undefined4 *)(param_1 + 0x18) = local_2c;
  *(undefined4 *)(param_1 + 0x1c) = local_28;
  *(undefined4 *)(param_1 + 0x20) = local_24;
  *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) & 0xfc00 | local_20 & 0x3ff;
  *(undefined4 *)(param_1 + 0x28) = local_1c;
  return param_1;
}
