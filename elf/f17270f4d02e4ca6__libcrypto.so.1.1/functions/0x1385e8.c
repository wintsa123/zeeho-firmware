// 功能：调用 RSA_check_key_ex 并返回其结果。
// 名称：RSA_check_key
// 地址：0x1385e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_check_key(RSA *param_1)

{
  int iVar1;

  iVar1 = RSA_check_key_ex(param_1,0);
  return iVar1;
}
