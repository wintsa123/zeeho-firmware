// 功能：从字节游标读取固定位数十进制数字：不足位直接失败，逐字节验证均为数字并累加数值，成功后推进游标并写出结果，失败不推进。
// 名称：FUN_00560ee6
// 地址：0x560ee6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00560ee6(uint *param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [12];
  int *local_24;
  uint local_20;
  uint *local_1c;
  byte local_11;
  uint local_10;
  int local_c;

  local_c = 0;
  if (*param_1 < param_2) {
    uVar2 = 0;
  }
  else {
    local_24 = param_3;
    local_20 = param_2;
    local_1c = param_1;
    for (local_10 = 0; local_10 < local_20; local_10 = local_10 + 1) {
      local_11 = *(byte *)(local_10 + local_1c[1]);
      iVar1 = aws_isdigit(local_11);
      if (iVar1 == 0) {
        return 0;
      }
      local_c = (local_11 - 0x30) + local_c * 10;
    }
    aws_byte_cursor_advance(auStack_30,local_1c,local_20);
    *local_24 = local_c;
    uVar2 = 1;
  }
  return uVar2;
}
