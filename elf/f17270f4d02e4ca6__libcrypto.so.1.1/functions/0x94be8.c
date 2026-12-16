// 功能：实现 BN_print：输出日志或调试信息；调用 BIO_write、BN_is_zero，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT_00174520，根据条件分支处理。
// 名称：BN_print
// 地址：0x94be8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_print(void *fp,BIGNUM *a)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  if (((a->neg != 0) && (iVar2 = BIO_write(fp,&DAT_00174520,1), iVar2 != 1)) ||
     ((iVar2 = BN_is_zero(a), iVar2 != 0 && (iVar2 = BIO_write(fp,"0",1), iVar2 != 1)))) {
    return 0;
  }
  iVar2 = a->top + -1;
  if (-1 < iVar2) {
    bVar1 = false;
    do {
      uVar4 = a->d[iVar2];
      if (uVar4 >> 0x1c == 0 && !bVar1) {
        if ((uVar4 & 0xf000000) != 0) goto LAB_00094ca0;
        if ((uVar4 & 0xf00000) != 0) goto LAB_00094cba;
        if ((uVar4 & 0xf0000) != 0) goto LAB_00094cd4;
        if ((uVar4 & 0xf000) != 0) goto LAB_00094cee;
        if ((uVar4 & 0xf00) != 0) goto LAB_00094d08;
        if ((uVar4 & 0xf0) != 0) goto LAB_00094d1e;
        uVar4 = uVar4 & 0xf;
        bVar1 = false;
        if (uVar4 != 0) goto LAB_00094d34;
      }
      else {
        iVar3 = BIO_write(fp,"0123456789ABCDEF" + (uVar4 >> 0x1c),1);
        if (iVar3 != 1) {
          return 0;
        }
        uVar4 = a->d[iVar2];
LAB_00094ca0:
        iVar3 = BIO_write(fp,"0123456789ABCDEF" + ((uVar4 & 0xfffffff) >> 0x18),1);
        if (iVar3 != 1) {
          return 0;
        }
        uVar4 = a->d[iVar2];
LAB_00094cba:
        iVar3 = BIO_write(fp,"0123456789ABCDEF" + ((uVar4 & 0xffffff) >> 0x14),1);
        if (iVar3 != 1) {
          return 0;
        }
        uVar4 = a->d[iVar2];
LAB_00094cd4:
        iVar3 = BIO_write(fp,"0123456789ABCDEF" + ((uVar4 & 0xfffff) >> 0x10),1);
        if (iVar3 != 1) {
          return 0;
        }
        uVar4 = a->d[iVar2];
LAB_00094cee:
        iVar3 = BIO_write(fp,"0123456789ABCDEF" + ((uVar4 & 0xffff) >> 0xc),1);
        if (iVar3 != 1) {
          return 0;
        }
        uVar4 = a->d[iVar2];
LAB_00094d08:
        iVar3 = BIO_write(fp,"0123456789ABCDEF" + ((uVar4 & 0xfff) >> 8),1);
        if (iVar3 != 1) {
          return 0;
        }
        uVar4 = a->d[iVar2];
LAB_00094d1e:
        iVar3 = BIO_write(fp,"0123456789ABCDEF" + ((uVar4 & 0xff) >> 4),1);
        if (iVar3 != 1) {
          return 0;
        }
        uVar4 = a->d[iVar2] & 0xf;
LAB_00094d34:
        iVar3 = BIO_write(fp,"0123456789ABCDEF" + uVar4,1);
        bVar1 = true;
        if (iVar3 != 1) {
          return 0;
        }
      }
      bVar5 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar5);
  }
  return 1;
}
