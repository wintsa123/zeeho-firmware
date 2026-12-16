// 功能：QRegion：执行赋值操作。
// 名称：operator=
// 地址：0x41b9d21c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRegion const&) */

QRegion * __thiscall QRegion::operator=(QRegion *this,QRegion *param_1)

{
  int iVar1;

  FUN_41aefe48(*(undefined4 *)param_1);
  iVar1 = FUN_41ad7834(*(undefined4 *)this);
  if (iVar1 == 0) {
    cleanUp(*(QRegionData **)this);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
