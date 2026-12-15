// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Done_Glyph、FUN_0004b110、ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b198
// 地址：0x4b198
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004b198(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x34);
  if (*(int *)(param_1 + 0x1c) != 0) {
    FT_Done_Glyph();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_0004b110(param_1 + 0x14,param_2);
  ft_mem_free(uVar1,param_1);
  return;
}
