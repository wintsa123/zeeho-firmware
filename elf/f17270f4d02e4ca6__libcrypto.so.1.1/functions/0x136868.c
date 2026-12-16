// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_indent、BIO_puts、sha1、i2a_ASN1_OBJECT、BIO_printf，使用字符串 "(INVALID PSS PARAMETERS) "，并访问全局量 LAB_00136994，根据条件分支处理。
// 名称：FUN_00136868
// 地址：0x136868
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00136868(BIO *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  char *param2;
  bool bVar2;
  X509_ALGOR *a;
  undefined4 *puVar3;

  iVar1 = BIO_indent(param_1,param_4,0x80);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      if (param_3 == (undefined4 *)0x0) {
        iVar1 = BIO_puts(param_1,"(INVALID PSS PARAMETERS)\n");
        return 0 < iVar1;
      }
      iVar1 = BIO_puts(param_1,"\n");
      if (0 < iVar1) {
        iVar1 = BIO_indent(param_1,param_4,0x80);
joined_r0x001368b8:
        if ((iVar1 != 0) && (iVar1 = BIO_puts(param_1,"Hash Algorithm: "), 0 < iVar1)) {
          if ((undefined4 *)*param_3 == (undefined4 *)0x0) {
            iVar1 = BIO_puts(param_1,"sha1 (default)");
          }
          else {
            iVar1 = i2a_ASN1_OBJECT(param_1,*(ASN1_OBJECT **)*param_3);
          }
          if ((((0 < iVar1) && (iVar1 = BIO_puts(param_1,"\n"), 0 < iVar1)) &&
              (iVar1 = BIO_indent(param_1,param_4,0x80), iVar1 != 0)) &&
             (iVar1 = BIO_puts(param_1,"Mask Algorithm: "), 0 < iVar1)) {
            if ((undefined4 *)param_3[1] == (undefined4 *)0x0) {
              iVar1 = BIO_puts(param_1,"mgf1 with sha1 (default)");
joined_r0x00136a8c:
              if (0 < iVar1) {
                a = (X509_ALGOR *)0x0;
LAB_00136994:
                BIO_puts(param_1,"\n");
                iVar1 = BIO_indent(param_1,param_4,0x80);
                bVar2 = false;
                if (iVar1 == 0) goto LAB_001368c0;
                if (param_2 == 0) {
                  param2 = "";
                }
                else {
                  param2 = "Minimum";
                }
                iVar1 = BIO_printf(param_1,"%s Salt Length: 0x",param2);
                if (0 < iVar1) {
                  if ((ASN1_INTEGER *)param_3[2] == (ASN1_INTEGER *)0x0) {
                    iVar1 = BIO_puts(param_1,"14 (default)");
                  }
                  else {
                    iVar1 = i2a_ASN1_INTEGER(param_1,(ASN1_INTEGER *)param_3[2]);
                  }
                  if (0 < iVar1) {
                    BIO_puts(param_1,"\n");
                    iVar1 = BIO_indent(param_1,param_4,0x80);
                    bVar2 = false;
                    if (iVar1 == 0) goto LAB_001368c0;
                    iVar1 = BIO_puts(param_1,"Trailer Field: 0x");
                    if (0 < iVar1) {
                      if ((ASN1_INTEGER *)param_3[3] == (ASN1_INTEGER *)0x0) {
                        iVar1 = BIO_puts(param_1,"BC (default)");
                      }
                      else {
                        iVar1 = i2a_ASN1_INTEGER(param_1,(ASN1_INTEGER *)param_3[3]);
                      }
                      if (0 < iVar1) {
                        bVar2 = true;
                        BIO_puts(param_1,"\n");
                        goto LAB_001368c0;
                      }
                    }
                  }
                }
LAB_00136a9e:
                bVar2 = false;
                goto LAB_001368c0;
              }
            }
            else {
              iVar1 = i2a_ASN1_OBJECT(param_1,*(ASN1_OBJECT **)param_3[1]);
              if ((0 < iVar1) && (iVar1 = BIO_puts(param_1," with "), 0 < iVar1)) {
                puVar3 = (undefined4 *)param_3[1];
                iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar3);
                if ((iVar1 != 0x38f) ||
                   (a = (X509_ALGOR *)ASN1_TYPE_unpack_sequence(X509_ALGOR_it,puVar3[1]),
                   a == (X509_ALGOR *)0x0)) {
                  iVar1 = BIO_puts(param_1,"INVALID");
                  goto joined_r0x00136a8c;
                }
                iVar1 = i2a_ASN1_OBJECT(param_1,a->algorithm);
                if (0 < iVar1) goto LAB_00136994;
                goto LAB_00136a9e;
              }
            }
          }
        }
      }
    }
    else {
      if (param_3 == (undefined4 *)0x0) {
        iVar1 = BIO_puts(param_1,"No PSS parameter restrictions\n");
        return 0 < iVar1;
      }
      iVar1 = BIO_puts(param_1,"PSS parameter restrictions:");
      if (iVar1 < 1) {
        return false;
      }
      iVar1 = BIO_puts(param_1,"\n");
      if (0 < iVar1) {
        param_4 = param_4 + 2;
        iVar1 = BIO_indent(param_1,param_4,0x80);
        goto joined_r0x001368b8;
      }
    }
  }
  a = (X509_ALGOR *)0x0;
  bVar2 = false;
LAB_001368c0:
  X509_ALGOR_free(a);
  return bVar2;
}
