// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DirectFBErrorString、direct_messages_error，使用字符串 "DirectFB/ImageProvider_PNM: couldn\'t get %i …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010be8
// 地址：0x10be8
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

int FUN_00010be8(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_1c [2];

  (**(code **)(*(int *)(param_1 + 4) + 0x28))(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x2c))
  ;
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x30))
                    (*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x2c),param_2,local_1c);
  if (iVar1 == 0) {
    pbVar2 = (byte *)(param_2 + local_1c[0]);
    puVar4 = (uint *)(param_2 + local_1c[0] * 4);
    do {
      pbVar2 = pbVar2 + -1;
      uVar5 = (uint)*pbVar2;
      puVar4 = puVar4 + -1;
      *puVar4 = uVar5 << 0x10 | uVar5 << 0x18 | uVar5 | uVar5 << 8;
    } while( true );
  }
  if (iVar1 == 0x192fa3c8) {
    iVar1 = 0;
  }
  else if (-1 < *direct_config << 0x1c) {
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = DirectFBErrorString();
    direct_messages_error
              ("DirectFB/ImageProvider_PNM: couldn\'t get %i bytes from data buffer...\n\t-> %s\n",
               uVar6,uVar3);
    return iVar1;
  }
  return iVar1;
}
