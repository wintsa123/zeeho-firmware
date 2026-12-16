// 功能：QList 节点引用拷贝：将一段节点数组中的对象指针写入目标区间，并对每个对象调用 QtPrivate::RefCount::ref 增加引用计数。
// 名称：FUN_000bd826
// 地址：0xbd826
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000bd826(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  RefCount *this;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + 1;
    this = (RefCount *)*puVar1;
    *param_1 = this;
    QtPrivate::RefCount::ref(this);
  }
  return;
}
