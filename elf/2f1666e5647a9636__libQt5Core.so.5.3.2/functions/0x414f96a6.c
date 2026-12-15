// 功能：析构 QEasingCurve 对象。
// 名称：~QEasingCurve
// 地址：0x414f96a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::~QEasingCurve() */

QEasingCurve * __thiscall QEasingCurve::~QEasingCurve(QEasingCurve *this)

{
  void *pvVar1;

  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    if (*(int **)((int)pvVar1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 4) + 4))();
    }
    operator_delete(pvVar1);
  }
  return this;
}
