// 功能：实现 mbedtls_md_hmac_starts：处理相关业务逻辑；调用 memset、mbedtls_platform_zeroize，操作全局量 LAB_0002b7b0，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_md_hmac_starts
// 地址：0x2b718
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_md_hmac_starts(int *param_1,undefined1 *param_2,uint param_3)

{
  byte *pbVar1;
  size_t __n;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *__s;
  undefined1 local_58 [64];

  if (((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) || (param_1[2] == 0)) {
    return -0x5100;
  }
  if (*(uint *)(iVar2 + 0xc) < param_3) {
    iVar2 = (**(code **)(iVar2 + 0x10))(param_1[1]);
    if (((iVar2 != 0) ||
        (iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],param_2,param_3), iVar2 != 0)) ||
       (iVar2 = (**(code **)(*param_1 + 0x18))(param_1[1],local_58), iVar2 != 0)) goto LAB_0002b7b0;
    param_3 = *(uint *)(*param_1 + 8);
    param_2 = local_58;
  }
  __s = (byte *)param_1[2];
  pbVar4 = param_2 + -1;
  __n = *(size_t *)(*param_1 + 0xc);
  memset(__s,0x36,__n);
  memset(__s + __n,0x5c,*(size_t *)(*param_1 + 0xc));
  pbVar1 = __s + __n + -1;
  for (pbVar3 = __s; __s + param_3 != pbVar3; pbVar3 = pbVar3 + 1) {
    pbVar4 = pbVar4 + 1;
    *pbVar3 = *pbVar3 ^ *pbVar4;
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar1 ^ *pbVar4;
  }
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1[1]);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],__s,*(undefined4 *)(*param_1 + 0xc));
  }
LAB_0002b7b0:
  mbedtls_platform_zeroize(local_58,0x40);
  return iVar2;
}
