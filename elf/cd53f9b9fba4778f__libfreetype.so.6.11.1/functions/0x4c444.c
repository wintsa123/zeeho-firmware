// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Seek、FT_Stream_Read、FT_Stream_Skip、FT_Stream_ReadUShortLE、FT_Stream_ReadChar，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0004c444
// 地址：0x4c444
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004c444(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_18;
  char local_14;
  char local_13;
  char local_12;
  byte local_11;

  local_18 = FT_Stream_Seek(param_1,0);
  if ((local_18 == 0) && (local_18 = FT_Stream_Read(param_1,&local_14), local_18 == 0)) {
    if ((local_14 != '\x1f') ||
       (((local_13 != -0x75 || (local_12 != '\b')) || ((local_11 & 0xe0) != 0)))) {
      return 3;
    }
    local_18 = FT_Stream_Skip(param_1,6);
    uVar3 = (uint)local_11;
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar2 = FT_Stream_ReadUShortLE(param_1,&local_18);
      if (local_18 != 0) {
        return local_18;
      }
      iVar1 = FT_Stream_Skip(param_1,uVar2);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar3 = (uint)local_11;
      local_18 = 0;
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      do {
        iVar1 = FT_Stream_ReadChar(param_1,&local_18);
        if (local_18 != 0) {
          return local_18;
        }
      } while (iVar1 != 0);
      uVar3 = (uint)local_11;
    }
    if ((int)(uVar3 << 0x1b) < 0) {
      do {
        iVar1 = FT_Stream_ReadChar(param_1,&local_18);
        if (local_18 != 0) {
          return local_18;
        }
      } while (iVar1 != 0);
      uVar3 = (uint)local_11;
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      local_18 = FT_Stream_Skip(param_1,2);
    }
  }
  return local_18;
}
