// 功能：QPainterPath：执行赋值操作。
// 名称：operator=
// 地址：0x41b90510
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::TEMPNAMEPLACEHOLDERVALUE(QPainterPath const&) */

QPainterPath * __thiscall QPainterPath::operator=(QPainterPath *this,QPainterPath *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  if (iVar2 != *(int *)this) {
    if (iVar2 != 0) {
      FUN_41ade9bc(iVar2);
    }
    iVar1 = *(int *)this;
    if ((iVar2 != iVar1) && (*(int *)this = iVar2, iVar1 != 0)) {
      FUN_41b904d4();
    }
  }
  return this;
}
