// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、BIO_next、BIO_ctrl、FUN_0010276c、EVP_DigestInit_ex，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：FUN_001027c4
// 地址：0x1027c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long FUN_001027c4(BIO *param_1,int param_2,long param_3,EVP_MD *param_4)

{
  int *piVar1;
  BIO *bp;
  int iVar2;
  long lVar3;
  EVP_MD *pEVar4;

  piVar1 = (int *)BIO_get_data();
  bp = BIO_next(param_1);
  if (param_2 < 0xe) {
    switch(param_2) {
    case 1:
      piVar1[4] = 1;
      *piVar1 = 0;
      piVar1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar1[8] = 1;
      piVar1[5] = 0;
      piVar1[7] = 0;
      lVar3 = BIO_ctrl(bp,1,param_3,param_4);
      return lVar3;
    case 2:
      if (0 < piVar1[4]) {
        lVar3 = BIO_ctrl(bp,2,param_3,param_4);
        return lVar3;
      }
      lVar3 = 1;
      break;
    case 3:
      return piVar1[4];
    default:
switchD_001027ec_caseD_4:
      lVar3 = BIO_ctrl(bp,param_2,param_3,param_4);
      return lVar3;
    case 10:
    case 0xd:
      if ((piVar1[7] == 0) || (lVar3 = *piVar1 - piVar1[1], lVar3 < 1))
      goto switchD_001027ec_caseD_4;
      break;
    case 0xb:
      if (piVar1[7] == 0) {
        iVar2 = FUN_0010276c(param_1);
        if (iVar2 == 0) {
          return 0;
        }
        if (piVar1[7] == 0) {
          piVar1[0] = 0;
          piVar1[1] = 0;
          piVar1[4] = 1;
          piVar1[5] = 1;
          lVar3 = BIO_ctrl(bp,0xb,param_3,param_4);
          return lVar3;
        }
      }
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  else if (param_2 == 0x6f) {
    iVar2 = EVP_DigestInit_ex((EVP_MD_CTX *)piVar1[6],param_4,(ENGINE *)0x0);
    if (iVar2 == 0) {
      return 0;
    }
    BIO_set_init(param_1,1);
    lVar3 = 1;
  }
  else if (param_2 == 0x70) {
    iVar2 = BIO_get_init(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    lVar3 = 1;
    pEVar4 = EVP_MD_CTX_md((EVP_MD_CTX *)piVar1[6]);
    param_4->type = (int)pEVar4;
  }
  else {
    if (param_2 != 0x65) goto switchD_001027ec_caseD_4;
    BIO_clear_flags(param_1,0xf);
    lVar3 = BIO_ctrl(bp,0x65,param_3,param_4);
    BIO_copy_next_retry(param_1);
  }
  return lVar3;
}
