// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081b4c、FUN_0009c218、FUN_0009ac5c、FUN_000a8b30、FUN_0007ef14，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007efa8
// 地址：0x7efa8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007efa8(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *local_14 [2];

  local_14[0] = (byte *)*param_1;
  if ((local_14[0] == (byte *)0x0) &&
     (local_14[0] = (byte *)FUN_00081b4c(), local_14[0] == (byte *)0x0)) {
    return 0xffffffff;
  }
  FUN_0009c218(local_14[0] + 0x470,local_14[0] + 0x338,0x138,0,0);
  if (param_2 == 0x3c0) {
    *local_14[0] = 0x1e;
  }
  else {
    if (param_2 != 0x400) {
      *local_14[0] = 0xff;
      bVar1 = *local_14[0];
      goto joined_r0x0007f04a;
    }
    *local_14[0] = 0x20;
  }
  bVar1 = *local_14[0];
joined_r0x0007f04a:
  if (bVar1 - 1 < 0x20) {
    local_14[0][1] = 0x40;
    local_14[0][2] = 0xff;
    local_14[0][0xc] = 0;
    local_14[0][4] = 0;
    local_14[0][5] = 0;
    local_14[0][6] = 0;
    local_14[0][7] = 0;
    local_14[0][8] = 0;
    local_14[0][9] = 0;
    local_14[0][10] = 0;
    local_14[0][0xb] = 0;
    iVar2 = FUN_0009ac5c(local_14[0] + 0x530,local_14[0] + 0xce0,0x95c);
    if (iVar2 == 0) {
      FUN_000a8b30(local_14[0] + 0x10,0x16f);
      FUN_000a8b30(local_14[0] + 0x17f,0x16f);
      iVar2 = FUN_0007ef14(local_14[0]);
      if (iVar2 == 0) {
        *param_1 = local_14[0];
        return 0;
      }
    }
    if (local_14[0] == (byte *)0x0) {
      return 0xffffffff;
    }
  }
  FUN_0007eef4(local_14);
  return 0xffffffff;
}
