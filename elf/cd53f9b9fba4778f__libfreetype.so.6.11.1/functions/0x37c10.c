// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037978、FT_Stream_ReadULongLE、FT_Stream_ReadFields、FUN_00037b9c，操作全局量 DAT_00051e90、DAT_00051ec4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037c10
// 地址：0x37c10
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00037c10(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint local_24;
  undefined1 auStack_20 [4];
  int local_1c;

  local_1c = FUN_00037978(param_1,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xbc),
                          param_3,&local_24,auStack_20);
  if ((local_1c == 0) &&
     (local_24 = FT_Stream_ReadULongLE(param_1,&local_1c),
     (local_24 & 0xfffffe00) == 0 && local_1c == 0)) {
    if ((int)(local_24 << 0x1d) < 0) {
      local_1c = FT_Stream_ReadFields(param_1,&DAT_00051e90,param_2 + 0xc4);
    }
    else {
      local_1c = FT_Stream_ReadFields(param_1,&DAT_00051ec4,param_2 + 0xc4);
    }
    if (local_1c == 0) {
      local_1c = FUN_00037b9c(param_1,local_24 & 0xff,(undefined4 *)(param_2 + 0xd8));
      if (local_1c == 0) {
        local_1c = FUN_00037b9c(param_1,local_24 & 0xff,(undefined4 *)(param_2 + 0xe8));
        if (local_1c == 0) {
          if ((local_24 & 0xffffff00) == 0x100) {
            local_1c = FUN_00037b9c(param_1,local_24 & 0xff,param_2 + 0xf8);
            if (local_1c == 0) {
              local_1c = FUN_00037b9c(param_1,local_24 & 0xff,param_2 + 0x108);
            }
          }
          else {
            *(undefined4 *)(param_2 + 0xf8) = *(undefined4 *)(param_2 + 0xd8);
            *(undefined4 *)(param_2 + 0xfc) = *(undefined4 *)(param_2 + 0xdc);
            *(undefined4 *)(param_2 + 0x100) = *(undefined4 *)(param_2 + 0xe0);
            *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(param_2 + 0xe4);
            *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_2 + 0xe8);
            *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_2 + 0xec);
            *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_2 + 0xf0);
            *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)(param_2 + 0xf4);
          }
        }
      }
    }
  }
  return local_1c;
}
