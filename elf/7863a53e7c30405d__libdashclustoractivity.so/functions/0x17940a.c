// 功能：BitStream_new：malloc 8 字节创建空 BitStream 结构并把 length 与 data 指针清零。
// 名称：BitStream_new
// 地址：0x17940a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void BitStream_new(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return;
}
