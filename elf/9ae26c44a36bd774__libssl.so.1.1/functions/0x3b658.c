// 功能：实现 SSL_SESSION_print_keylog：输出日志或调试信息；调用 BIO_puts、BIO_printf，使用字符串 "RSA"，根据条件分支处理，包含循环遍历。
// 名称：SSL_SESSION_print_keylog
// 地址：0x3b658
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_SESSION_print_keylog(BIO *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_2 == 0) {
    return false;
  }
  if ((((*(int *)(param_2 + 0x88) != 0) && (*(int *)(param_2 + 4) != 0)) &&
      (iVar1 = BIO_puts(param_1,"RSA "), 0 < iVar1)) &&
     (iVar1 = BIO_puts(param_1,"Session-ID:"), 0 < iVar1)) {
    if (*(int *)(param_2 + 0x88) != 0) {
      pbVar3 = (byte *)(param_2 + 0x8b);
      do {
        iVar1 = BIO_printf(param_1,"%02X",(uint)pbVar3[1]);
        pbVar2 = pbVar3 + (-0x8a - param_2);
        if (iVar1 < 1) {
          return false;
        }
        pbVar3 = pbVar3 + 1;
      } while (pbVar2 < *(byte **)(param_2 + 0x88));
    }
    iVar1 = BIO_puts(param_1," Master-Key:");
    if (0 < iVar1) {
      if (*(int *)(param_2 + 4) != 0) {
        pbVar3 = (byte *)(param_2 + 0x47);
        do {
          iVar1 = BIO_printf(param_1,"%02X",(uint)pbVar3[1]);
          pbVar2 = pbVar3 + (-0x46 - param_2);
          if (iVar1 < 1) {
            return false;
          }
          pbVar3 = pbVar3 + 1;
        } while (pbVar2 < *(byte **)(param_2 + 4));
      }
      iVar1 = BIO_puts(param_1,"\n");
      return 0 < iVar1;
    }
  }
  return false;
}
