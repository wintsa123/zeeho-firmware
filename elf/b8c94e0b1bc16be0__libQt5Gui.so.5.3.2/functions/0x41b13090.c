// 功能：实现 boundingRect：处理相关业务逻辑；调用 QFontMetricsF::boundingRect、QChar::script、FUN_41b137c0、QFontPrivate::smallCapsFontPrivate、QFontPrivate::engineForScript，根据条件分支处理，返回处理结果。
// 名称：boundingRect
// 地址：0x41b13090
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::boundingRect(QChar) const */

float __thiscall QFontMetricsF::boundingRect(QFontMetricsF *this,ushort param_2)

{
  int iVar1;
  int iVar2;
  QFontPrivate *this_00;
  int *piVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  ushort local_3c [10];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_3c[0] = param_2;
  iVar1 = QChar::script((uint)param_2);
  if (((*(byte *)(*(int *)this + 0x38) & 0xe0) == 0x60) &&
     (iVar2 = FUN_41b137c0(local_3c[0]), iVar2 != 0)) {
    this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate();
  }
  else {
    this_00 = *(QFontPrivate **)this;
  }
  piVar3 = (int *)QFontPrivate::engineForScript(this_00,iVar1);
  QFontPrivate::alterCharForCapitalization(*(QFontPrivate **)this,(QChar *)local_3c);
  uVar4 = (**(code **)(*piVar3 + 0x28))(piVar3,local_3c[0]);
  (**(code **)(*piVar3 + 0x70))(&local_28,piVar3,uVar4);
  VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(local_1c,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(local_24,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(local_28,(byte)(in_fpscr >> 0x16) & 3);
  return fVar5 * 0.015625;
}
