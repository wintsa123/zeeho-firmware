// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_EnterFrame、FT_Stream_GetUShort、FT_Stream_ExitFrame、ft_mem_realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003ddf8
// 地址：0x3ddf8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003ddf8(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_1c;

  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  local_1c = (**(code **)(param_1 + 0x1fc))(param_1,0x67617370,param_2,0);
  if ((local_1c == 0) && (local_1c = FT_Stream_EnterFrame(param_2,4), local_1c == 0)) {
    uVar1 = FT_Stream_GetUShort(param_2);
    *(undefined2 *)(param_1 + 0x21c) = uVar1;
    uVar1 = FT_Stream_GetUShort(param_2);
    *(undefined2 *)(param_1 + 0x21e) = uVar1;
    FT_Stream_ExitFrame(param_2);
    if (*(ushort *)(param_1 + 0x21c) < 2) {
      uVar6 = (uint)*(ushort *)(param_1 + 0x21e);
      uVar5 = ft_mem_realloc(uVar5,4,0,uVar6,0,&local_1c);
      *(undefined4 *)(param_1 + 0x220) = uVar5;
      if (local_1c == 0) {
        local_1c = FT_Stream_EnterFrame(param_2,uVar6 * 4);
        if (local_1c == 0) {
          puVar2 = *(undefined2 **)(param_1 + 0x220);
          puVar3 = puVar2;
          if (uVar6 != 0) {
            do {
              puVar4 = puVar3 + 2;
              uVar1 = FT_Stream_GetUShort(param_2);
              *puVar3 = uVar1;
              uVar1 = FT_Stream_GetUShort(param_2);
              puVar3[1] = uVar1;
              puVar3 = puVar4;
            } while (puVar4 != puVar2 + uVar6 * 2);
          }
          FT_Stream_ExitFrame(param_2);
        }
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x21e) = 0;
      local_1c = 8;
    }
  }
  return local_1c;
}
