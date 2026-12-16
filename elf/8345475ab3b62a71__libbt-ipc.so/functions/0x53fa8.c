// 功能：初始化链表迭代器：保存链表头、当前节点及其前驱。
// 名称：linked_list_iterator_init
// 地址：0x53fa8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void linked_list_iterator_init(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  param_1[1] = param_2;
  uVar1 = *param_2;
  *param_1 = 0;
  param_1[2] = uVar1;
  return;
}
