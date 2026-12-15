// 功能：把子节点挂到父节点并从子节点回填前驱指针，维护双向兄弟链表
// 名称：FUN_0031c3b8
// 地址：0x31c3b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0031c3b8(int *param_1,int param_2)

{
  *param_1 = param_2;
  *(int **)(param_2 + 4) = param_1;
  return;
}
