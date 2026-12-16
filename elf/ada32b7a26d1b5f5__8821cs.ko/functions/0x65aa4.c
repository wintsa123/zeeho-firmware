// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 aes_encrypt、FUN_00065a16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00065aa4
// 地址：0x65aa4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00065aa4(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4,byte *param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;

  if (param_4 < 0x10) {
    uVar2 = 1;
  }
  else {
    uVar2 = 1;
    pbVar3 = param_5;
    pbVar4 = param_3;
    do {
      *(char *)(param_6 + 0xe) = (char)(uVar2 >> 8);
      *(char *)(param_6 + 0xf) = (char)uVar2;
      aes_encrypt(param_1,param_6,pbVar3);
      FUN_00065a16(pbVar3,pbVar4);
      pbVar3 = pbVar3 + 0x10;
      pbVar4 = pbVar4 + 0x10;
      uVar2 = uVar2 + 1;
    } while (uVar2 <= param_4 >> 4);
    uVar2 = (param_4 >> 4) + 1;
    uVar1 = param_4 & 0xfffffff0;
    if (uVar2 < 2) {
      uVar1 = 0x10;
    }
    param_5 = param_5 + uVar1;
    param_3 = param_3 + uVar1;
    if (uVar2 < 2) {
      uVar2 = 2;
    }
  }
  if ((param_4 & 0xf) != 0) {
    *(char *)(param_6 + 0xe) = (char)(uVar2 >> 8);
    *(char *)(param_6 + 0xf) = (char)uVar2;
    aes_encrypt(param_1,param_6,param_5);
    pbVar3 = param_3;
    do {
      pbVar4 = pbVar3 + 1;
      *param_5 = *param_5 ^ *pbVar3;
      pbVar3 = pbVar4;
      param_5 = param_5 + 1;
    } while (param_3 + (param_4 & 0xf) != pbVar4);
  }
  return;
}
