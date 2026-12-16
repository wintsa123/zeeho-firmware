// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_s_null、BIO_new、ERR_put_error、BIO_s_mem、BIO_ctrl，使用字符串 "crypto/cms/cms_smime.c"，并访问全局量 LAB_0009fad2，根据条件分支处理。
// 名称：FUN_0009fa74
// 地址：0x9fa74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009fa74(BIO *param_1,BIO *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  BIO_METHOD *pBVar3;
  BIO *bp;
  long lVar4;
  undefined4 uVar5;
  undefined1 auStack_1020 [4100];

  if (param_1 == (BIO *)0x0) {
    pBVar3 = BIO_s_null();
    bp = BIO_new(pBVar3);
joined_r0x0009fb58:
    if (bp == (BIO *)0x0) {
      ERR_put_error(0x2e,0x6b,0x41,"crypto/cms/cms_smime.c",0x29);
      uVar5 = 0;
      goto LAB_0009fad2;
    }
  }
  else {
    if ((param_3 & 1) != 0) {
      pBVar3 = BIO_s_mem();
      bp = BIO_new(pBVar3);
      BIO_ctrl(bp,0x82,0,(void *)0x0);
      goto joined_r0x0009fb58;
    }
    bp = param_1;
  }
  do {
    iVar1 = BIO_read(param_2,auStack_1020,0x1000);
    if (iVar1 < 1) {
      iVar2 = BIO_method_type(param_2);
      if ((iVar2 == 0x20a) && (lVar4 = BIO_ctrl(param_2,0x71,0,(void *)0x0), lVar4 == 0)) {
        uVar5 = 0;
        goto LAB_0009fad2;
      }
      if (iVar1 == 0) {
        if (((param_3 & 1) == 0) || (iVar1 = SMIME_text(bp,param_1), iVar1 != 0)) {
          uVar5 = 1;
        }
        else {
          ERR_put_error(0x2e,0x6b,0x8c,"crypto/cms/cms_smime.c",0x40);
          uVar5 = 0;
        }
        goto LAB_0009fad2;
      }
      break;
    }
    iVar2 = BIO_write(bp,auStack_1020,iVar1);
  } while (iVar2 == iVar1);
  uVar5 = 0;
LAB_0009fad2:
  if (param_1 != bp) {
    BIO_free(bp);
  }
  return uVar5;
}
