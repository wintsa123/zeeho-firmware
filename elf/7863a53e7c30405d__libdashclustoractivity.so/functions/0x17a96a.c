// 功能：释放 QRinput 单个数据段：free 数据指针(+8)、调用 BitStream_free 释放位流指针(+0xc)，再 free 段结构，空指针返回。
// 名称：FUN_0017a96a
// 地址：0x17a96a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017a96a(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 8));
  BitStream_free(*(undefined4 *)((int)param_1 + 0xc));
  free(param_1);
  return;
}
