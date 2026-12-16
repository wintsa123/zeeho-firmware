// 功能：实现 BN_print：输出日志或调试信息；调用 BIO_write，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT_002d1404，根据条件分支处理。
// 名称：BN_print
// 地址：0x1c39a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_print(void *fp,BIGNUM *a)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  if (a->neg == 0) {
    iVar6 = a->top;
  }
  else {
    iVar6 = BIO_write(fp,&DAT_002d1404,1);
    if (iVar6 != 1) {
      return 0;
    }
    iVar6 = a->top;
  }
  if (iVar6 == 0) {
    iVar6 = BIO_write(fp,"0",1);
    if (iVar6 != 1) {
      return 0;
    }
    iVar6 = a->top;
  }
  iVar6 = iVar6 + -1;
  if (-1 < iVar6) {
    iVar5 = iVar6 * 4;
    bVar1 = false;
    do {
      uVar4 = *(uint *)((int)a->d + iVar5);
      if (bVar1 || uVar4 >> 0x1c != 0) {
        iVar2 = BIO_write(fp,"0123456789ABCDEF" + (uVar4 >> 0x1c),1);
        if (iVar2 != 1) {
          return 0;
        }
        uVar4 = *(uint *)((int)a->d + iVar5);
        uVar3 = (uVar4 & 0xfffffff) >> 0x18;
        if ((uVar3 | 1) != 0) goto LAB_001c3a48;
LAB_001c39e6:
        uVar3 = (uVar4 & 0xffffff) >> 0x14;
        if (uVar3 == 0) goto LAB_001c39ee;
LAB_001c3a64:
        iVar2 = BIO_write(fp,"0123456789ABCDEF" + uVar3,1);
        if (iVar2 != 1) {
          return 0;
        }
        uVar4 = *(uint *)((int)a->d + iVar5);
        uVar3 = (uVar4 & 0xfffff) >> 0x10;
        if ((uVar3 | 1) != 0) goto LAB_001c3a82;
LAB_001c39f8:
        uVar3 = (uVar4 & 0xffff) >> 0xc;
        if (uVar3 == 0) goto LAB_001c3a02;
LAB_001c3aa4:
        iVar2 = BIO_write(fp,"0123456789ABCDEF" + uVar3,1);
        if (iVar2 != 1) {
          return 0;
        }
        uVar4 = *(uint *)((int)a->d + iVar5);
        uVar3 = (uVar4 & 0xfff) >> 8;
        if ((uVar3 | 1) != 0) goto LAB_001c3ac6;
LAB_001c3a0c:
        uVar3 = (uVar4 & 0xff) >> 4;
        if (uVar3 == 0) goto LAB_001c3a16;
LAB_001c3ae8:
        iVar2 = BIO_write(fp,"0123456789ABCDEF" + uVar3,1);
        if (iVar2 != 1) {
          return 0;
        }
        uVar4 = *(uint *)((int)a->d + iVar5) & 0xf;
        uVar3 = uVar4 | 1;
      }
      else {
        uVar3 = (uVar4 & 0xfffffff) >> 0x18;
        if (uVar3 == 0) goto LAB_001c39e6;
LAB_001c3a48:
        iVar2 = BIO_write(fp,"0123456789ABCDEF" + uVar3,1);
        if (iVar2 != 1) {
          return 0;
        }
        uVar4 = *(uint *)((int)a->d + iVar5);
        uVar3 = (uVar4 & 0xffffff) >> 0x14;
        if ((uVar3 | 1) != 0) goto LAB_001c3a64;
LAB_001c39ee:
        uVar3 = (uVar4 & 0xfffff) >> 0x10;
        if (uVar3 == 0) goto LAB_001c39f8;
LAB_001c3a82:
        iVar2 = BIO_write(fp,"0123456789ABCDEF" + uVar3,1);
        if (iVar2 != 1) {
          return 0;
        }
        uVar4 = *(uint *)((int)a->d + iVar5);
        uVar3 = (uVar4 & 0xffff) >> 0xc;
        if ((uVar3 | 1) != 0) goto LAB_001c3aa4;
LAB_001c3a02:
        uVar3 = (uVar4 & 0xfff) >> 8;
        if (uVar3 == 0) goto LAB_001c3a0c;
LAB_001c3ac6:
        iVar2 = BIO_write(fp,"0123456789ABCDEF" + uVar3,1);
        if (iVar2 != 1) {
          return 0;
        }
        uVar4 = *(uint *)((int)a->d + iVar5);
        uVar3 = (uVar4 & 0xff) >> 4;
        if ((uVar3 | 1) != 0) goto LAB_001c3ae8;
LAB_001c3a16:
        uVar4 = uVar4 & 0xf;
        uVar3 = uVar4;
      }
      bVar1 = false;
      if (uVar3 != 0) {
        iVar2 = BIO_write(fp,"0123456789ABCDEF" + uVar4,1);
        bVar1 = true;
        if (iVar2 != 1) {
          return 0;
        }
      }
      iVar5 = iVar5 + -4;
      bVar7 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar7);
  }
  return 1;
}
