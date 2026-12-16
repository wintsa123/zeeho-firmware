// 功能：QAnimationGroup：添加 Animation。
// 名称：addAnimation
// 地址：0x414d8250
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::addAnimation(QAbstractAnimation*) */

void QAnimationGroup::addAnimation(QAbstractAnimation *param_1)

{
  QAbstractAnimation *in_r1;

  insertAnimation((QAnimationGroup *)param_1,
                  *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x60) + 0xc) -
                  *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x60) + 8),in_r1);
  return;
}
