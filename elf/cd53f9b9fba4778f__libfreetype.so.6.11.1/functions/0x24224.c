// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、FT_Stream_EnterFrame、FT_Stream_GetUShort、FT_Stream_ExitFrame、FUN_00023f24，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024224
// 地址：0x24224
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00024224(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int local_20;
  uint local_1c [2];

  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  local_20 = (**(code **)(param_1 + 0x1fc))(param_1,0x63767420,param_2,local_1c);
  if (local_20 == 0) {
    *(uint *)(param_1 + 0x284) = local_1c[0] >> 1;
    uVar3 = ft_mem_realloc(uVar3,2,0,local_1c[0] >> 1,0,&local_20);
    *(undefined4 *)(param_1 + 0x288) = uVar3;
    if ((local_20 == 0) &&
       (local_20 = FT_Stream_EnterFrame(param_2,*(int *)(param_1 + 0x284) << 1), local_20 == 0)) {
      puVar2 = *(undefined2 **)(param_1 + 0x288);
      puVar4 = puVar2 + *(int *)(param_1 + 0x284);
      for (; puVar2 < puVar4; puVar2 = puVar2 + 1) {
        uVar1 = FT_Stream_GetUShort(param_2);
        *puVar2 = uVar1;
      }
      FT_Stream_ExitFrame(param_2);
      if (*(char *)(param_1 + 0x2a0) != '\0') {
        local_20 = FUN_00023f24(param_1,param_2);
      }
    }
  }
  else {
    local_20 = 0;
    *(undefined4 *)(param_1 + 0x284) = 0;
    *(undefined4 *)(param_1 + 0x288) = 0;
  }
  return local_20;
}
