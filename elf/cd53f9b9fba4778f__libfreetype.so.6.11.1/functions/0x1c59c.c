// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Done_GlyphSlot、FT_List_Finalize、FUN_0001af94、FT_Stream_Free、ft_mem_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c59c
// 地址：0x1c59c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001c59c(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 0xc);
  if (*(code **)(param_2 + 0x78) != (code *)0x0) {
    (**(code **)(param_2 + 0x78))(*(undefined4 *)(param_2 + 0x74));
  }
  while (*(int *)(param_2 + 0x54) != 0) {
    FT_Done_GlyphSlot();
  }
  FT_List_Finalize(param_2 + 0x6c,0x1b0f5,param_1,param_3);
  *(undefined4 *)(param_2 + 0x58) = 0;
  if (*(code **)(param_2 + 0x30) != (code *)0x0) {
    (**(code **)(param_2 + 0x30))(param_2);
  }
  FUN_0001af94(param_2,param_1);
  pcVar1 = *(code **)(iVar2 + 0x34);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  FT_Stream_Free(*(undefined4 *)(param_2 + 0x68),(*(uint *)(param_2 + 8) & 0x7ff) >> 10);
  *(undefined4 *)(param_2 + 0x68) = 0;
  if (*(int *)(param_2 + 0x80) != 0) {
    ft_mem_free(param_1);
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  ft_mem_free(param_1,param_2);
  return;
}
