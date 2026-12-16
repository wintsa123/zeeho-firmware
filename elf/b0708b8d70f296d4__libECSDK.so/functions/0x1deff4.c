// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_write、BIO_puts、BIO_printf，使用字符串 "(%s)"，并访问全局量 LAB_001df050，根据条件分支处理。
// 名称：FUN_001deff4
// 地址：0x1deff4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

bool FUN_001deff4(BIO *param_1,int param_2,char *param_3,char *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;

  while (0x14 < param_2) {
    param_2 = param_2 + -0x14;
    iVar1 = BIO_write(param_1,s__003629f8,0x14);
    if (iVar1 != 0x14) {
      return false;
    }
  }
  iVar1 = BIO_write(param_1,s__003629f8,param_2);
  if (iVar1 != param_2) {
    return false;
  }
  uVar2 = *param_5 & 0x40;
  if ((int)(*param_5 << 0x17) < 0) {
    if (uVar2 != 0) {
      return true;
    }
    if (param_3 == (char *)0x0) {
      return true;
    }
    iVar1 = BIO_puts(param_1,param_3);
  }
  else {
    if (uVar2 == 0) {
      if (param_4 == (char *)0x0 && param_3 == (char *)0x0) {
        return true;
      }
      if (param_3 != (char *)0x0) {
        iVar1 = BIO_puts(param_1,param_3);
        if (iVar1 < 1) {
          return false;
        }
        if (param_4 == (char *)0x0) goto LAB_001df050;
        iVar1 = BIO_printf(param_1," (%s)",param_4);
        goto joined_r0x001df07a;
      }
      if (param_4 == (char *)0x0) goto LAB_001df050;
    }
    else if (param_4 == (char *)0x0) {
      return true;
    }
    iVar1 = BIO_puts(param_1,param_4);
  }
joined_r0x001df07a:
  if (iVar1 < 1) {
    return false;
  }
LAB_001df050:
  iVar1 = BIO_write(param_1,": ",2);
  return iVar1 == 2;
}
