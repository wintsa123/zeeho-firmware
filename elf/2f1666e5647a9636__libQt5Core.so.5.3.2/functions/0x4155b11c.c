// 功能：析构 QProcessEnvironment 对象。
// 名称：~QProcessEnvironment
// 地址：0x4155b11c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::~QProcessEnvironment() */

QProcessEnvironment * __thiscall
QProcessEnvironment::~QProcessEnvironment(QProcessEnvironment *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_4155cb1c(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
