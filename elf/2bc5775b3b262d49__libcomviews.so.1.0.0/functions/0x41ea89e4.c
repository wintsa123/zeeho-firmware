// 功能：计算结构化二维码链表的长度。
// 名称：QRcode_List_size
// 地址：0x41ea89e4
// 组件：libcomviews.so.1.0.0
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
