// 功能：释放编码临时结构 B：对非空对象依次 free +0xc、+0x10、+0x1c 三个缓冲字段，再 free 结构体本身。
// 名称：FUN_0017a176
// 地址：0x17a176
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017a176(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x1c));
  free(param_1);
  return;
}
