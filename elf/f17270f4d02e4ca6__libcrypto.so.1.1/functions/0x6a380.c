// 功能：实现 X509_NAME_print_ex：输出日志或调试信息；调用 X509_NAME_print、FUN_00069ddc，操作全局量 LAB_00069350_1，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_print_ex
// 地址：0x6a380
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_print_ex(BIO *out,X509_NAME *nm,int indent,ulong flags)

{
  int iVar1;

  if (flags == 0) {
    iVar1 = X509_NAME_print(out,nm,indent);
    return iVar1;
  }
  iVar1 = FUN_00069ddc(&LAB_00069350_1,out,nm,indent,flags);
  return iVar1;
}
