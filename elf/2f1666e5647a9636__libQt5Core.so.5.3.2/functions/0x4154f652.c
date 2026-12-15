// 功能：QDataStream：设置 FloatingPointPrecision。
// 名称：setFloatingPointPrecision
// 地址：0x4154f652
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::setFloatingPointPrecision(QDataStream::FloatingPointPrecision) */

void __thiscall QDataStream::setFloatingPointPrecision(QDataStream *this,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(int *)this == 0) {
    puVar1 = operator_new(4);
    *puVar1 = 1;
    puVar2 = *(undefined4 **)this;
    if ((puVar1 != puVar2) && (*(undefined4 **)this = puVar1, puVar2 != (undefined4 *)0x0)) {
      operator_delete(puVar2);
    }
  }
  **(undefined4 **)this = param_2;
  return;
}
