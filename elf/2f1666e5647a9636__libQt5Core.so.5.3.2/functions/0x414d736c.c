// 功能：实现 propertyName：处理相关业务逻辑；调用 QPropertyAnimation::propertyName、FUN_414d5462，返回处理结果。
// 名称：propertyName
// 地址：0x414d736c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPropertyAnimation::propertyName() const */

void QPropertyAnimation::propertyName(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0xd4);
  FUN_414d5462();
  return;
}
