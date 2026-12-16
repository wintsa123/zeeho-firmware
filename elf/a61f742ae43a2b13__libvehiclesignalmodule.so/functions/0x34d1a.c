// 功能：遍历单链表并逐个销毁节点：节点 +8 处为 std::shared_ptr 控制块，先析构控制块并释放节点，再沿节点首字指针继续。
// 名称：FUN_00034d1a
// 地址：0x34d1a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00034d1a(int *param_1)

{
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    FUN_00034d06();
  }
  return;
}
