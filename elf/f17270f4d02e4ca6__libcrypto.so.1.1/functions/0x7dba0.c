// 功能：实现 BIO_meth_set_read：查询、读取或获取所需数据；操作全局量 LAB_0007da38_1，读写参数对象字段，返回处理结果。
// 名称：BIO_meth_set_read
// 地址：0x7dba0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_meth_set_read(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined1 **)(param_1 + 0x10) = &LAB_0007da38_1;
  return 1;
}
