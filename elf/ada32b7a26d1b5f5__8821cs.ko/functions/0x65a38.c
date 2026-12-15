// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00065a16、aes_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00065a38
// 地址：0x65a38
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00065a38(undefined4 param_1,byte *param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;

  iVar7 = param_4;
  if (0xf < param_3) {
    uVar3 = 0;
    pbVar4 = param_2;
    do {
      FUN_00065a16(param_4,pbVar4);
      pbVar4 = pbVar4 + 0x10;
      aes_encrypt(param_1,param_4,param_4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3 >> 4);
    uVar3 = param_3 & 0xfffffff0;
    if (param_3 < 0x10) {
      uVar3 = 0x10;
    }
    param_2 = param_2 + uVar3;
  }
  if ((param_3 & 0xf) != 0) {
    pbVar4 = (byte *)(param_4 + -1);
    pbVar5 = param_2;
    do {
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
      pbVar6 = pbVar5 + 1;
      bVar2 = *pbVar5;
      *pbVar4 = bVar1 ^ bVar2;
      pbVar5 = pbVar6;
    } while (param_2 + (param_3 & 0xf) != pbVar6);
    aes_encrypt(param_1,param_4,param_4,bVar1 ^ bVar2,iVar7);
  }
  return;
}
