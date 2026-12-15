// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_put_error、ASN1_get_object、BUF_MEM_grow_clean、memcpy，使用字符串 "crypto/asn1/tasn_dec.c"，并访问全局量 LAB_00071f8c，根据条件分支处理。
// 名称：FUN_00071e9c
// 地址：0x71e9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00071e9c(BUF_MEM *param_1,undefined4 *param_2,int param_3,uint param_4,int param_5)

{
  uchar *puVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  size_t __n;
  uchar *local_3c;
  int iStack_38;
  int iStack_34;
  size_t local_30;
  uchar *local_2c [2];

  local_3c = (uchar *)*param_2;
  if (0 < param_3) {
    puVar1 = local_3c;
    do {
      if (((param_3 != 1) && (*puVar1 == '\0')) && (puVar1[1] == '\0')) {
        local_3c = puVar1 + 2;
        if ((param_4 & 1) == 0) {
          ERR_put_error(0xd,0x6a,0x9f,"crypto/asn1/tasn_dec.c",0x3f0);
          return 0;
        }
        goto LAB_00071f8c;
      }
      local_3c = puVar1;
      local_2c[0] = puVar1;
      uVar2 = ASN1_get_object(local_2c,(long *)&local_30,&iStack_38,&iStack_34,param_3);
      if ((uVar2 & 0x80) != 0) {
        ERR_put_error(0xd,0x68,0x66,"crypto/asn1/tasn_dec.c",0x45e);
        ERR_put_error(0xd,0x6a,0x3a,"crypto/asn1/tasn_dec.c",0x3f9);
        return 0;
      }
      if ((int)(uVar2 << 0x1f) < 0) {
        __n = param_3 - ((int)local_2c[0] - (int)puVar1);
      }
      else {
        __n = local_30;
      }
      local_3c = local_2c[0];
      if ((int)(uVar2 << 0x1a) < 0) {
        if (param_5 == 5) {
          ERR_put_error(0xd,0x6a,0xc5,"crypto/asn1/tasn_dec.c",0x400);
          return 0;
        }
        iVar3 = FUN_00071e9c(param_1,&local_3c,__n,uVar2 & 1,param_5 + 1);
        if (iVar3 == 0) {
          return 0;
        }
      }
      else if (__n != 0) {
        sVar4 = param_1->length;
        iVar3 = BUF_MEM_grow_clean(param_1,sVar4 + __n);
        if (iVar3 == 0) {
          ERR_put_error(0xd,0x8c,0x41,"crypto/asn1/tasn_dec.c",0x417);
          return 0;
        }
        memcpy(param_1->data + sVar4,local_3c,__n);
        local_3c = local_3c + __n;
      }
      param_3 = param_3 - ((int)local_3c - (int)puVar1);
      puVar1 = local_3c;
    } while (0 < param_3);
  }
  if ((param_4 & 1) != 0) {
    ERR_put_error(0xd,0x6a,0x89,"crypto/asn1/tasn_dec.c",0x40a);
    return 0;
  }
LAB_00071f8c:
  *param_2 = local_3c;
  return 1;
}
