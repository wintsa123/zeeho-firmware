// 功能：实现 ASN1_buf_print：输出日志或调试信息；调用 BIO_puts、BIO_indent、BIO_printf、BIO_write，使用字符串 " "，根据条件分支处理，包含循环遍历。
// 名称：ASN1_buf_print
// 地址：0x719d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool ASN1_buf_print(BIO *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char *param3;
  int iVar2;
  byte *pbVar3;

  if (param_3 != 0) {
    pbVar3 = (byte *)(param_2 + -1);
    iVar2 = 0;
    do {
      if (((uint)(iVar2 * -0x11111111) < 0x11111112) &&
         (((iVar2 != 0 && (iVar1 = BIO_puts(param_1,"\n"), iVar1 < 1)) ||
          (iVar1 = BIO_indent(param_1,param_4,0x80), iVar1 == 0)))) {
        return false;
      }
      pbVar3 = pbVar3 + 1;
      param3 = ":";
      if (param_3 + -1 == iVar2) {
        param3 = "";
      }
      iVar2 = iVar2 + 1;
      iVar1 = BIO_printf(param_1,"%02x%s",(uint)*pbVar3,param3);
      if (iVar1 < 1) {
        return false;
      }
    } while (param_3 != iVar2);
  }
  iVar2 = BIO_write(param_1,"\n",1);
  return 0 < iVar2;
}
