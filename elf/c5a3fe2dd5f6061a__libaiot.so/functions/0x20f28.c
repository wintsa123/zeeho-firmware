// 功能：实现 mbedtls_ctr_drbg_random_with_add：设置、写入或发送数据；调用 mbedtls_ctr_drbg_reseed、FUN_00020bd0、FUN_00020d4c、mbedtls_aes_crypt_ecb、memcpy，操作全局量 LAB_00020f72，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_ctr_drbg_random_with_add
// 地址：0x20f28
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ctr_drbg_random_with_add
              (char *param_1,void *param_2,uint param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint __n;
  bool bVar4;
  undefined1 auStack_60 [16];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (0x400 < param_3) {
    return -0x36;
  }
  if (0x100 < param_5) {
    return -0x38;
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  uStack_2c = uStack_4c;
  uStack_24 = uStack_4c;
  if ((*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x10)) || (*(int *)(param_1 + 0x14) != 0)) {
    iVar2 = mbedtls_ctr_drbg_reseed(param_1);
  }
  else {
    if (param_5 == 0) goto LAB_00020f72;
    iVar2 = FUN_00020bd0(&local_50,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_00020d4c(param_1,&local_50);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_00020f72:
  do {
    if (param_3 == 0) {
      iVar2 = FUN_00020d4c(param_1,&local_50);
      if (iVar2 == 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
      return iVar2;
    }
    pcVar3 = param_1 + 0xf;
    do {
      cVar1 = *pcVar3;
      *pcVar3 = cVar1 + '\x01';
      if ((char)(cVar1 + '\x01') != '\0') break;
      bVar4 = pcVar3 != param_1;
      pcVar3 = pcVar3 + -1;
    } while (bVar4);
    iVar2 = mbedtls_aes_crypt_ecb(param_1 + 0x20,1,param_1,auStack_60);
    if (iVar2 != 0) {
      return iVar2;
    }
    __n = param_3;
    if (0xf < param_3) {
      __n = 0x10;
    }
    param_3 = param_3 - __n;
    memcpy(param_2,auStack_60,__n);
    param_2 = (void *)((int)param_2 + __n);
  } while( true );
}
