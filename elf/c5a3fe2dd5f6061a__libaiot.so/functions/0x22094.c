// 功能：实现 mbedtls_rsa_pkcs1_encrypt：转换、编码或序列化数据；调用 mbedtls_rsa_rsaes_oaep_encrypt、memcpy、mbedtls_rsa_public、mbedtls_rsa_private，操作全局量 LAB_00022046，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_rsa_pkcs1_encrypt
// 地址：0x22094
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_pkcs1_encrypt
              (int param_1,code *param_2,undefined4 param_3,int param_4,uint param_5,void *param_6,
              undefined1 *param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;

  if (*(int *)(param_1 + 0xa4) != 0) {
    if (*(int *)(param_1 + 0xa4) == 1) {
      iVar2 = mbedtls_rsa_rsaes_oaep_encrypt();
    }
    else {
      iVar2 = -0x4100;
    }
    return iVar2;
  }
  if (((((param_4 == 1) && (*(int *)(param_1 + 0xa4) != 0)) || (param_2 == (code *)0x0)) ||
      ((param_6 == (void *)0x0 || (param_7 == (undefined1 *)0x0)))) ||
     ((0xfffffff4 < param_5 || (*(uint *)(param_1 + 4) < param_5 + 0xb)))) {
    return -0x4080;
  }
  iVar2 = *(uint *)(param_1 + 4) - param_5;
  pcVar3 = param_7 + 2;
  *param_7 = 0;
  if (param_4 == 0) {
    param_7[1] = 2;
    for (; param_7 + iVar2 + -1 != pcVar3; pcVar3 = pcVar3 + 1) {
      iVar5 = 100;
      while (iVar1 = (*param_2)(param_3,pcVar3,1), *pcVar3 == '\0') {
        iVar5 = iVar5 + -1;
        if ((iVar5 == 0) || (iVar1 != 0)) goto LAB_00022046;
      }
      if (iVar1 != 0) {
LAB_00022046:
        return iVar1 + -0x4480;
      }
    }
  }
  else {
    puVar4 = param_7 + 1;
    *puVar4 = 1;
    while (puVar4 != param_7 + iVar2 + -2) {
      puVar4 = puVar4 + 1;
      *puVar4 = 0xff;
    }
    pcVar3 = pcVar3 + iVar2 + -3;
  }
  *pcVar3 = '\0';
  memcpy(pcVar3 + 1,param_6,param_5);
  if (param_4 == 0) {
    iVar2 = mbedtls_rsa_public(param_1,param_7,param_7);
    return iVar2;
  }
  iVar2 = mbedtls_rsa_private(param_1,param_2,param_3,param_7);
  return iVar2;
}
