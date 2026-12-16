// 功能：实现 ENGINE_set_EC：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_EC
// 地址：0xff4b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ENGINE_set_EC(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return 1;
}
