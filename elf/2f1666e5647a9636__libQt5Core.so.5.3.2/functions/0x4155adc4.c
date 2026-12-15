// 功能：构造 QProcessEnvironment 对象。
// 名称：QProcessEnvironment
// 地址：0x4155adc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::QProcessEnvironment(QProcessEnvironment const&) */

QProcessEnvironment * __thiscall
QProcessEnvironment::QProcessEnvironment(QProcessEnvironment *this,QProcessEnvironment *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82();
  }
  return this;
}
