// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、memcpy，使用字符串 "P2P: No room for full DNS offset field"，并访问全局量 LAB_000527e0，根据条件分支处理。
// 名称：FUN_000527b0
// 地址：0x527b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000527b0(int *param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  char *pcVar4;
  uint __n;
  int iVar5;
  int local_2c [2];

  while( true ) {
    pbVar3 = (byte *)*param_4;
    if (param_5 <= pbVar3) {
      return 0;
    }
    bVar1 = *pbVar3;
    __n = (uint)(bVar1 >> 6);
    if (__n - 1 < 2) break;
    if (__n == 3) {
      if ((int)param_5 - (int)pbVar3 < 2) {
        FUN_000204c8(2,"P2P: No room for full DNS offset field");
        return 0xffffffff;
      }
      __n = (uint)pbVar3[1] | (bVar1 & 0x3f) << 8;
      if ((int)__n < (int)pbVar3 - param_3) {
        local_2c[0] = __n + param_3;
        *param_4 = (int)(pbVar3 + 2);
        uVar2 = FUN_000527b0(param_1,param_2,param_3,local_2c,pbVar3);
        return uVar2;
      }
      pcVar4 = "P2P: Invalid DNS pointer offset %u";
      goto LAB_000527e0;
    }
    __n = bVar1 & 0x3f;
    if ((bVar1 & 0x3f) == 0) {
      return 0;
    }
    pbVar3 = pbVar3 + 1;
    *param_4 = (int)pbVar3;
    if ((int)param_5 - (int)pbVar3 < (int)__n) {
      pcVar4 = "P2P: Invalid domain name sequence - no room for label with length %u";
      goto LAB_000527e0;
    }
    if (param_2 - *param_1 <= (int)(__n + 1)) {
      return 0xfffffffe;
    }
    memcpy((void *)*param_1,pbVar3,__n);
    *param_4 = *param_4 + __n;
    iVar5 = *param_1;
    *param_1 = iVar5 + __n;
    *(undefined1 *)(iVar5 + __n) = 0x2e;
    iVar5 = *param_1;
    *param_1 = iVar5 + 1;
    *(undefined1 *)(iVar5 + 1) = 0;
  }
  pcVar4 = "P2P: Invalid domain name sequence starting with 0x%x";
LAB_000527e0:
  FUN_000204c8(2,pcVar4,__n);
  return 0xffffffff;
}
