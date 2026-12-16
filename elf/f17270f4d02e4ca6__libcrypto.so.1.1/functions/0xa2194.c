// 功能：实现 CONF_set_default_method：设置、写入或发送数据；操作全局量 DAT_001dc970，返回处理结果。
// 名称：CONF_set_default_method
// 地址：0xa2194
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CONF_set_default_method(CONF_METHOD *meth)

{
  DAT_001dc970 = meth;
  return 1;
}
