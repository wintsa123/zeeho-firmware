// 功能：沿下一节点指针遍历二维码链表并返回节点总数。
// 名称：QRcode_List_size
// 地址：0x17a7c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int QRcode_List_size(int param_1)

{
  int iVar1;

  iVar1 = 0;
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 4)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
