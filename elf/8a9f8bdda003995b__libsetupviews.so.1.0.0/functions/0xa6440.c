// 功能：Parklines：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0xa6440
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
Parklines::qt_metacall(Parklines *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QWidget::qt_metacall();
  if ((-1 < iVar1) && ((param_2 == 0 || (param_2 == 0xc)))) {
    if (iVar1 < 10) {
      FUN_000a6188(this,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -10;
  }
  return iVar1;
}
