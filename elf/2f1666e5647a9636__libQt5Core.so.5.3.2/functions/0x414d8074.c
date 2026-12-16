// 功能：实现 indexOfAnimation：处理相关业务逻辑；调用 QAnimationGroup::indexOfAnimation、FUN_414d54e6，读写参数对象字段，返回处理结果。
// 名称：indexOfAnimation
// 地址：0x414d8074
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::indexOfAnimation(QAbstractAnimation*) const */

void QAnimationGroup::indexOfAnimation(QAbstractAnimation *param_1)

{
  undefined4 in_r3;
  undefined1 local_c [8];

  FUN_414d54e6(*(int *)(param_1 + 4) + 0x60,local_c,0,in_r3,param_1);
  return;
}
