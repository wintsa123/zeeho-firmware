// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、memset、memcpy、CRYPTO_clear_free、OPENSSL_cleanse，使用字符串 "ssl/s3_lib.c"，并访问全局量 LAB_0002c49c，根据条件分支处理。
// 名称：FUN_0002c3cc
// 地址：0x2c3cc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0002c3cc(int param_1,void *param_2,size_t param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  bool bVar8;

  uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x10);
  if ((uVar5 & 0x1c8) == 0) {
    iVar6 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 100) + 0xc))
                      (param_1,*(int *)(param_1 + 0x474) + 0x48,param_2,param_3,
                       *(int *)(param_1 + 0x474) + 4);
    bVar8 = iVar6 != 0;
  }
  else {
    __n = *(size_t *)(*(int *)(param_1 + 0x7c) + 0x25c);
    uVar1 = (undefined1)(__n >> 8);
    if ((int)(uVar5 << 0x1c) < 0) {
      iVar6 = __n * 2 + 4;
      puVar2 = CRYPTO_malloc(iVar6,"ssl/s3_lib.c",0x11fe);
      param_3 = __n;
      if (puVar2 == (undefined1 *)0x0) {
        bVar8 = false;
        goto LAB_0002c49c;
      }
      *puVar2 = uVar1;
      puVar2[1] = (char)__n;
      pvVar3 = memset(puVar2 + 2,0,__n);
    }
    else {
      iVar6 = param_3 + 4 + __n;
      puVar2 = CRYPTO_malloc(iVar6,"ssl/s3_lib.c",0x11fe);
      if (puVar2 == (undefined1 *)0x0) {
        bVar8 = false;
        goto LAB_0002c49c;
      }
      *puVar2 = (char)(param_3 >> 8);
      puVar2[1] = (char)param_3;
      pvVar3 = memcpy(puVar2 + 2,param_2,param_3);
    }
    *(undefined1 *)((int)pvVar3 + param_3) = uVar1;
    *(char *)((int)pvVar3 + param_3 + 1) = (char)__n;
    memcpy((void *)((int)pvVar3 + param_3 + 2),*(void **)(*(int *)(param_1 + 0x7c) + 600),__n);
    CRYPTO_clear_free(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 600),__n,"ssl/s3_lib.c",0x120b);
    iVar4 = *(int *)(param_1 + 0x474);
    iVar7 = *(int *)(*(int *)(param_1 + 4) + 100);
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 600) = 0;
    iVar4 = (**(code **)(iVar7 + 0xc))(param_1,iVar4 + 0x48,puVar2,iVar6,iVar4 + 4);
    if (iVar4 == 0) {
      CRYPTO_clear_free(puVar2,iVar6,"ssl/s3_lib.c",0x1210);
      bVar8 = false;
    }
    else {
      bVar8 = true;
      CRYPTO_clear_free(puVar2,iVar6,"ssl/s3_lib.c",0x1214);
    }
  }
LAB_0002c49c:
  if (param_2 != (void *)0x0) {
    if (param_4 == 0) {
      OPENSSL_cleanse(param_2,param_3);
    }
    else {
      CRYPTO_clear_free(param_2,param_3,"ssl/s3_lib.c",0x1226);
    }
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x250) = 0;
  }
  return bVar8;
}
