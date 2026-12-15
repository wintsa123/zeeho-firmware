// 功能：实现 X509_SIG_getm：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：X509_SIG_getm
// 地址：0x76c90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_SIG_getm(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *param_1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_1[1];
  }
  return;
}
