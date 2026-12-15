// 功能：实现 RSA_meth_set_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。
// 名称：RSA_meth_set_init
// 地址：0x139794
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_meth_set_init(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 1;
}
