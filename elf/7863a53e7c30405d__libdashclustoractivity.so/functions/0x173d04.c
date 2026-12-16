// 功能：SetMessageBox：保存 Before。
// 名称：saveBefore
// 地址：0x173d04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::saveBefore(_tStrInfo_SetIt2, _tStrInfo_SetIt3) */

void SetMessageBox::saveBefore(int param_1,uint param_2)

{
  uint in_stack_0000000c;

  *(uint *)(param_1 + 0x18) = in_stack_0000000c & 0xff;
  *(uint *)(param_1 + 0x1c) = param_2 >> 8 & 0xff;
  *(uint *)(param_1 + 0x20) = in_stack_0000000c >> 8 & 0xff;
  return;
}
