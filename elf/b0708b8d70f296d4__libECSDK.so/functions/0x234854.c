// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、BIO_clear_flags、BIO_write、ASN1_object_size、OpenSSLDie，使用字符串 "bio_asn1.c"，并访问全局量 LAB_002348d4，按多分支选择处理路径。
// 名称：FUN_00234854
// 地址：0x234854
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00234854(BIO *param_1,char *param_2)

{
  size_t length;
  int iVar1;
  undefined4 uVar2;
  size_t len;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  char *local_38;
  uchar *local_2c [2];

  length = strlen(param_2);
  if (param_1->next_bio == (bio_st *)0x0) {
    return 0;
  }
  puVar4 = param_1->ptr;
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  iVar6 = 0;
  uVar2 = *puVar4;
  local_38 = param_2;
  do {
    switch(uVar2) {
    case 0:
      if (((code *)puVar4[8] != (code *)0x0) &&
         (iVar1 = (*(code *)puVar4[8])(param_1,puVar4 + 0xc,puVar4 + 0xd,puVar4 + 0xf), iVar1 == 0))
      {
        BIO_clear_flags(param_1,0xf);
        return 0;
      }
      iVar1 = puVar4[0xd];
      if (0 < iVar1) {
        *puVar4 = 1;
        goto LAB_002348d4;
      }
      *puVar4 = 2;
      break;
    case 1:
      iVar1 = puVar4[0xd];
      do {
      } while (iVar1 < 1);
LAB_002348d4:
      pcVar5 = (code *)puVar4[9];
      iVar3 = puVar4[0xe];
      while( true ) {
        iVar3 = BIO_write(param_1->next_bio,(void *)(iVar3 + puVar4[0xc]),iVar1);
        if (iVar3 < 1) goto LAB_002348fa;
        iVar1 = puVar4[0xd] - iVar3;
        puVar4[0xd] = iVar1;
        if (iVar1 < 1) break;
        iVar3 = puVar4[0xe] + iVar3;
        puVar4[0xe] = iVar3;
      }
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(param_1,puVar4 + 0xc,puVar4 + 0xd,puVar4 + 0xf);
      }
      *puVar4 = 2;
      puVar4[0xe] = 0;
      break;
    case 2:
      break;
    case 3:
      goto switchD_0023488a_caseD_3;
    case 4:
      goto switchD_0023488a_caseD_4;
    default:
      BIO_clear_flags(param_1,0xf);
      return 0;
    }
    iVar1 = ASN1_object_size(0,length,puVar4[7]);
    puVar4[4] = iVar1 - length;
    if ((int)puVar4[2] < (int)(iVar1 - length)) {
      OpenSSLDie("bio_asn1.c",0xea,"ctx->buflen <= ctx->bufsize");
    }
    local_2c[0] = (uchar *)puVar4[1];
    ASN1_put_object(local_2c,0,length,puVar4[7],puVar4[6]);
    puVar4[5] = length;
    *puVar4 = 3;
switchD_0023488a_caseD_3:
    iVar3 = BIO_write(param_1->next_bio,(void *)(puVar4[1] + puVar4[3]),puVar4[4]);
    if (iVar3 < 1) {
LAB_002348fa:
      BIO_clear_flags(param_1,0xf);
      if (iVar6 != 0) {
        iVar3 = iVar6;
      }
      BIO_copy_next_retry(param_1);
      return iVar3;
    }
    iVar1 = puVar4[4];
    puVar4[4] = iVar1 - iVar3;
    if (iVar1 - iVar3 == 0) {
      puVar4[3] = 0;
      *puVar4 = 4;
switchD_0023488a_caseD_4:
      len = puVar4[5];
      if ((int)length <= (int)puVar4[5]) {
        len = length;
      }
      iVar1 = BIO_write(param_1->next_bio,local_38,len);
      if (0 < iVar1) {
        iVar3 = puVar4[5];
        iVar6 = iVar6 + iVar1;
        length = length - iVar1;
        local_38 = local_38 + iVar1;
        puVar4[5] = iVar3 - iVar1;
        if (iVar3 - iVar1 == 0) {
          *puVar4 = 2;
        }
        if (length == 0) {
          BIO_clear_flags(param_1,0xf);
          BIO_copy_next_retry(param_1);
          return iVar6;
        }
      }
      uVar2 = *puVar4;
    }
    else {
      uVar2 = *puVar4;
      puVar4[3] = iVar3 + puVar4[3];
    }
  } while( true );
}
