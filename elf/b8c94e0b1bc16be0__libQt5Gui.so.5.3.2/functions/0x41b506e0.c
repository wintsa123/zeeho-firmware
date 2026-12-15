// 功能：QGlyphRun：设置 RawData。
// 名称：setRawData
// 地址：0x41b506e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::setRawData(unsigned int const*, QPointF const*, int) */

void __thiscall QGlyphRun::setRawData(QGlyphRun *this,uint *param_1,QPointF *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  QGlyphRun *local_28;
  uint *puStack_24;

  local_28 = this;
  puStack_24 = param_1;
  detach(this);
  local_28 = *(QGlyphRun **)(*(int *)this + 4);
  puVar1 = (undefined4 *)(*(int *)this + 4);
  *puVar1 = &QArrayData::shared_null;
  FUN_41af53a2(&puStack_24,puVar1);
  FUN_41af537c(&puStack_24);
  FUN_41af537c(&local_28);
  local_28 = *(QGlyphRun **)(*(int *)this + 8);
  puVar1 = (undefined4 *)(*(int *)this + 8);
  *puVar1 = &QArrayData::shared_null;
  FUN_41ad9c76(&puStack_24,puVar1);
  FUN_41ad9e1c(&puStack_24);
  FUN_41ad9e1c(&local_28);
  iVar2 = *(int *)this;
  *(uint **)(iVar2 + 0x24) = param_1;
  *(QPointF **)(iVar2 + 0x2c) = param_2;
  *(int *)(iVar2 + 0x30) = param_3;
  *(int *)(iVar2 + 0x28) = param_3;
  return;
}
