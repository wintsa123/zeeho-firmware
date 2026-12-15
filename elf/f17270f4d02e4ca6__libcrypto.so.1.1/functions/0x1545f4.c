// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 TS_TST_INFO_get_version、ERR_put_error、OBJ_cmp、FUN_00154198、FUN_0015407c，使用字符串 "crypto/ts/ts_rsp_verify.c"，并访问全局量 LAB_00154624，根据条件分支处理。
// 名称：FUN_001545f4
// 地址：0x1545f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001545f4(uint *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  X509 *local_28;
  X509_ALGOR *local_24;
  void *local_20;
  undefined4 uStack_1c;

  iVar4 = *(int *)(param_3 + 0x20);
  uVar2 = *param_1;
  local_28 = (X509 *)0x0;
  local_24 = (X509_ALGOR *)0x0;
  local_20 = (void *)0x0;
  uStack_1c = 0;
  uVar5 = (uint)(iVar4 != 0);
  if (((uVar5 & uVar2 >> 6) == 0) && (-1 < (int)(uVar2 << 0x18))) {
    if ((int)(uVar2 << 0x1f) < 0) goto LAB_00154624;
joined_r0x0015467c:
    if (((int)(uVar2 << 0x1e) < 0) && (iVar1 = TS_TST_INFO_get_version(param_3), iVar1 != 1)) {
      ERR_put_error(0x2f,0x95,0x71,"crypto/ts/ts_rsp_verify.c",0x1b1);
    }
    else {
      if (((int)(uVar2 << 0x1d) < 0) &&
         (iVar1 = OBJ_cmp((ASN1_OBJECT *)param_1[3],*(ASN1_OBJECT **)(param_3 + 4)), iVar1 != 0)) {
        uVar3 = 0;
        ERR_put_error(0x2f,0x66,0x6c,"crypto/ts/ts_rsp_verify.c",0x22e);
        goto LAB_00154654;
      }
      if (((-1 < (int)(uVar2 << 0x1c)) ||
          (iVar1 = FUN_00154198(param_1[4],param_1[5],param_1[6],*(undefined4 *)(param_3 + 8)),
          iVar1 != 0)) &&
         ((-1 < (int)(uVar2 << 0x1b) ||
          ((iVar1 = FUN_0015407c(param_1[7],*(undefined4 *)(param_3 + 8),&local_24,&local_20,
                                 &uStack_1c), iVar1 != 0 &&
           (iVar1 = FUN_00154198(local_24,local_20,uStack_1c,*(undefined4 *)(param_3 + 8)),
           iVar1 != 0)))))) {
        if ((int)(uVar2 << 0x1a) < 0) {
          if (*(ASN1_INTEGER **)(param_3 + 0x1c) == (ASN1_INTEGER *)0x0) {
            ERR_put_error(0x2f,0x65,0x69,"crypto/ts/ts_rsp_verify.c",0x28c);
            uVar3 = 0;
            goto LAB_00154654;
          }
          iVar1 = ASN1_INTEGER_cmp((ASN1_INTEGER *)param_1[8],*(ASN1_INTEGER **)(param_3 + 0x1c));
          if (iVar1 != 0) {
            uVar3 = 0;
            ERR_put_error(0x2f,0x65,0x68,"crypto/ts/ts_rsp_verify.c",0x292);
            goto LAB_00154654;
          }
        }
        if (((uVar5 & uVar2 >> 6) == 0) || (iVar4 = FUN_00153fe4(iVar4,local_28), iVar4 != 0)) {
          if (((int)(uVar2 << 0x18) < 0) && (iVar4 = FUN_00153fe4(param_1[9],local_28), iVar4 == 0))
          {
            ERR_put_error(0x2f,0x95,0x70,"crypto/ts/ts_rsp_verify.c",0x1ca);
            uVar3 = 0;
          }
          else {
            uVar3 = 1;
          }
        }
        else {
          ERR_put_error(0x2f,0x95,0x6f,"crypto/ts/ts_rsp_verify.c",0x1c5);
          uVar3 = 0;
        }
        goto LAB_00154654;
      }
    }
  }
  else {
    uVar2 = uVar2 | 1;
LAB_00154624:
    iVar1 = TS_RESP_verify_signature(param_2,param_1[2],param_1[1],&local_28);
    if (iVar1 != 0) goto joined_r0x0015467c;
  }
  uVar3 = 0;
LAB_00154654:
  X509_free(local_28);
  X509_ALGOR_free(local_24);
  CRYPTO_free(local_20);
  return uVar3;
}
