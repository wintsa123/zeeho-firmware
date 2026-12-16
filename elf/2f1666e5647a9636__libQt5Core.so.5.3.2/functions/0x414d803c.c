// 功能：实现 animationCount：检查条件或比较数据并返回判断结果；调用 QAnimationGroup::animationCount，返回处理结果。
// 名称：animationCount
// 地址：0x414d803c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::animationCount() const */

int __thiscall QAnimationGroup::animationCount(QAnimationGroup *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x60) + 0xc) -
         *(int *)(*(int *)(*(int *)(this + 4) + 0x60) + 8);
}
