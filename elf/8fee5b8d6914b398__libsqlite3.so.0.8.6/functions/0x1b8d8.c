// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000841c0、DAT_0008454a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b8d8
// 地址：0x1b8d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001b8d8(byte *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *local_2c;
  undefined4 local_8 [2];

  local_8[1] = param_4;
  local_8[0] = param_3;
  bVar1 = false;
  iVar2 = 0;
  puVar6 = local_8;
  while( true ) {
    if (*param_2 == '0') {
      if ((byte)(param_2[1] - 0x30) != 0) {
        return iVar2;
      }
      iVar4 = 0;
    }
    else {
      pbVar5 = param_1 + (byte)(*param_2 - 0x31) + 1;
      iVar4 = 0;
      pbVar3 = param_1;
      do {
        param_1 = pbVar3 + 1;
        iVar4 = iVar4 * 10 + (uint)*pbVar3 + -0x30;
        if (((&DAT_000841c0)[*pbVar3] & 4) == 0) {
          return iVar2;
        }
        pbVar3 = param_1;
      } while (param_1 != pbVar5);
      if (iVar4 < (int)(uint)(byte)(param_2[1] - 0x30)) {
        return iVar2;
      }
      if ((int)(uint)*(ushort *)(&DAT_0008454a + (uint)(byte)param_2[2] * 2) < iVar4) {
        return iVar2;
      }
    }
    if (param_2[3] == 0) {
      local_2c = local_8;
      if (bVar1) {
        local_2c = puVar6;
      }
      *(int *)*local_2c = iVar4;
      return iVar2 + 1;
    }
    if (*param_1 != param_2[3]) break;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
    bVar1 = true;
    *(int *)*puVar6 = iVar4;
    puVar6 = puVar6 + 1;
    param_2 = param_2 + 4;
  }
  return iVar2;
}
