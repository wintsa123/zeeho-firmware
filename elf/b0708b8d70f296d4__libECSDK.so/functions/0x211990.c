// 功能：实现 X509_print_fp：输出日志或调试信息；操作全局量 LAB_000e144c，返回处理结果。
// 名称：X509_print_fp
// 地址：0x211990
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_print_fp(FILE *bp,X509 *x)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e144c)(bp,x,0);
  return iVar1;
}
