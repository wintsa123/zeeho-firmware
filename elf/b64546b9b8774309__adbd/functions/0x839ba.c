// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000839ba
// 地址：0x839ba
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000839ba(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int local_1c;
  byte *local_18;
  uint local_c;

  local_c = 0;
  local_1c = param_3;
  local_18 = param_2;
  if (param_3 < 5) {
    while (iVar3 = local_1c + -1, local_1c != 0) {
      pbVar2 = local_18 + 1;
      bVar1 = *local_18;
      local_c = local_c << 4;
      local_1c = iVar3;
      local_18 = pbVar2;
      if ((bVar1 < 0x30) || (0x39 < bVar1)) {
        if ((bVar1 < 0x41) || (0x46 < bVar1)) {
          if ((bVar1 < 0x61) || (0x66 < bVar1)) {
            return 0;
          }
          local_c = local_c | bVar1 - 0x57;
        }
        else {
          local_c = local_c | bVar1 - 0x37;
        }
      }
      else {
        local_c = local_c | bVar1 - 0x30;
      }
    }
    *param_1 = (char)(local_c >> 8);
    param_1[1] = (char)local_c;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
