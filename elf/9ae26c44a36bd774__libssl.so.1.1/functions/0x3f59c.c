// 功能：实现 SSL_CTX_add_custom_ext：设置、写入或发送数据；调用 SSL_CTX_ct_is_enabled、SSL_extension_supported、FUN_0003f114、CRYPTO_realloc，使用字符串 "ssl/statem/extensions_cust.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_CTX_add_custom_ext
// 地址：0x3f59c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
SSL_CTX_add_custom_ext
          (int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
          undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  if (param_4 != 0 || param_5 == 0) {
    iVar4 = *(int *)(param_1 + 0xbc);
    iVar1 = param_4;
    if (param_2 == 0x12) {
      if (((param_3 & 0x80) != 0) && (iVar5 = SSL_CTX_ct_is_enabled(), iVar5 != 0)) {
        return 0;
      }
      SSL_extension_supported(0x12);
    }
    else {
      iVar5 = SSL_extension_supported(param_2);
      if (iVar5 != 0) {
        return 0;
      }
      if (0xffff < param_2) {
        return 0;
      }
    }
    iVar1 = FUN_0003f114(iVar4 + 0xf8,2,param_2,0,iVar1);
    if ((iVar1 == 0) &&
       (pvVar2 = CRYPTO_realloc(*(void **)(iVar4 + 0xf8),*(int *)(iVar4 + 0xfc) * 0x24 + 0x24,
                                "ssl/statem/extensions_cust.c",0x183), pvVar2 != (void *)0x0)) {
      *(void **)(iVar4 + 0xf8) = pvVar2;
      iVar5 = *(int *)(iVar4 + 0xfc) * 0x24;
      puVar3 = (undefined4 *)((int)pvVar2 + iVar5);
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[7] = param_7;
      puVar3[4] = param_4;
      puVar3[5] = param_5;
      iVar1 = *(int *)(iVar4 + 0xfc);
      puVar3[1] = 2;
      puVar3[2] = param_3;
      *(short *)((int)pvVar2 + iVar5) = (short)param_2;
      puVar3[6] = param_6;
      puVar3[8] = param_8;
      *(int *)(iVar4 + 0xfc) = iVar1 + 1;
      return 1;
    }
  }
  return 0;
}
