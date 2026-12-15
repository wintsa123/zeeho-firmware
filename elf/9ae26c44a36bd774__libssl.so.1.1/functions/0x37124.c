// 功能：实现 SSL_client_hello_isv2：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x5b0，返回处理结果。
// 名称：SSL_client_hello_isv2
// 地址：0x37124
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_client_hello_isv2(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(undefined4 **)(param_1 + 0x5b0) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(param_1 + 0x5b0);
  }
  return uVar1;
}
