// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DirectFBErrorString、direct_messages_error，使用字符串 "DirectFB/ImageProvider_PNM: couldn\'t get %i …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010b34
// 地址：0x10b34
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

int FUN_00010b34(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  uint local_1c [2];

  (**(code **)(*(int *)(param_1 + 4) + 0x28))(*(int *)(param_1 + 4),*(int *)(param_1 + 0x2c) * 3);
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x30))
                    (*(int *)(param_1 + 4),*(int *)(param_1 + 0x2c) * 3,param_2,local_1c);
  if (iVar1 == 0) {
    local_1c[0] = local_1c[0] / 3;
    if (local_1c[0] != 0) {
      puVar6 = (uint *)(param_2 + local_1c[0] * 4);
      pbVar3 = param_2 + local_1c[0] * 3;
      do {
        pbVar4 = pbVar3 + -3;
        puVar6 = puVar6 + -1;
        *puVar6 = (uint)pbVar3[-2] << 8 | (uint)*pbVar4 << 0x10 | (uint)pbVar3[-1] | 0xff000000;
        pbVar3 = pbVar4;
      } while (param_2 != pbVar4);
    }
  }
  else if (iVar1 != 0x192fa3c8) {
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    iVar5 = *(int *)(param_1 + 0x2c);
    uVar2 = DirectFBErrorString();
    direct_messages_error
              ("DirectFB/ImageProvider_PNM: couldn\'t get %i bytes from data buffer...\n\t-> %s\n",
               iVar5 * 3,uVar2);
    return iVar1;
  }
  return 0;
}
