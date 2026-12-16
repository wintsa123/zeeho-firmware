// 功能：实现 X509V3_EXT_add_list：设置、写入或发送数据；调用 X509V3_EXT_add，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509V3_EXT_add_list
// 地址：0x16c800
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_list(X509V3_EXT_METHOD *extlist)

{
  int iVar1;

  if (extlist->ext_nid == -1) {
    return 1;
  }
  do {
    iVar1 = X509V3_EXT_add(extlist);
    if (iVar1 == 0) {
      return 0;
    }
    extlist = extlist + 1;
  } while (extlist->ext_nid != -1);
  return 1;
}
