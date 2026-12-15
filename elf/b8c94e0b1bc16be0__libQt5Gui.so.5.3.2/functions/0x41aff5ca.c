// 功能：QBlittablePlatformPixmap：设置 Blittable。
// 名称：setBlittable
// 地址：0x41aff5ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::setBlittable(QBlittable*) */

void __thiscall
QBlittablePlatformPixmap::setBlittable(QBlittablePlatformPixmap *this,QBlittable *param_1)

{
  code *pcVar1;
  undefined4 local_28;
  undefined4 local_1c;

  pcVar1 = *(code **)(*(int *)this + 0xc);
  QBlittable::size();
  QBlittable::size();
  (*pcVar1)(this,local_28,local_1c);
  if (param_1 == *(QBlittable **)(this + 0x38)) {
    return;
  }
  *(QBlittable **)(this + 0x38) = param_1;
  FUN_41aff91e();
  return;
}
