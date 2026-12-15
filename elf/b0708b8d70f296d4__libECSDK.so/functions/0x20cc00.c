// 功能：实现 BIO_dump_fp：输出日志或调试信息；操作全局量 LAB_000e3774、DAT_0020c9e1，返回处理结果。
// 名称：BIO_dump_fp
// 地址：0x20cc00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_dump_fp(FILE *fp,char *s,int len)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e3774)(&DAT_0020c9e1,fp,s,len);
  return iVar1;
}
