// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000204c8，使用字符串 "ASN.1: Too long OID value"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b3758
// 地址：0xb3758
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b3758(byte *param_1,int param_2,void *param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;

  puVar1 = memset(param_3,0,0x54);
  pbVar3 = param_1 + param_2;
  do {
    if (pbVar3 <= param_1) {
      return 0;
    }
    uVar4 = 0;
    pbVar5 = param_1;
    while( true ) {
      param_1 = pbVar5 + 1;
      uVar4 = *pbVar5 & 0x7f | uVar4 << 7;
      if (-1 < (int)((uint)*pbVar5 << 0x18)) break;
      pbVar5 = param_1;
      if (pbVar3 == param_1) {
        return 0xffffffff;
      }
    }
    uVar2 = puVar1[0x14];
    if (0x13 < uVar2) {
      FUN_000204c8(2,"ASN.1: Too long OID value",uVar4,puVar1,param_4);
      return 0xffffffff;
    }
    if (uVar2 == 0) {
      if (0x77 < uVar4) {
        *puVar1 = 2;
      }
      puVar1[0x14] = 2;
      if (uVar4 < 0x78) {
        *puVar1 = uVar4 / 0x28;
      }
      puVar1[1] = uVar4 + *puVar1 * -0x28;
    }
    else {
      puVar1[0x14] = uVar2 + 1;
      puVar1[uVar2] = uVar4;
    }
  } while( true );
}
