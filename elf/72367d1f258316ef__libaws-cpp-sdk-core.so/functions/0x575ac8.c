// 功能：把 cJSON 节点挂到数组末尾：将数组头指针指向新节点，并设置新节点的 prev 指向数组头字段
// 名称：FUN_00575ac8
// 地址：0x575ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00575ac8(int *param_1,int param_2)

{
  *param_1 = param_2;
  *(int **)(param_2 + 4) = param_1;
  return;
}
