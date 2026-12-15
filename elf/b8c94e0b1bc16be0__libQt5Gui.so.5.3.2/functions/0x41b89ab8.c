// 功能：构造 QPainter 对象。
// 名称：QPainter
// 地址：0x41b89ab8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::QPainter(QPaintDevice*) */

QPainter * __thiscall QPainter::QPainter(QPainter *this,QPaintDevice *param_1)

{
  int iVar1;
  void *pvVar2;

  *(undefined4 *)this = 0;
  iVar1 = FUN_41b89104();
  if (iVar1 == 0) {
    pvVar2 = operator_new(0x68);
    FUN_41b8ed9c(pvVar2,this);
    if (pvVar2 != *(void **)this) {
      *(void **)this = pvVar2;
      FUN_41b8ee64();
    }
    begin(this,param_1);
  }
  return this;
}
