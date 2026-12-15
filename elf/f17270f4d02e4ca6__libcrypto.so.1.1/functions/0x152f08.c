// 功能：实现 TS_RESP_CTX_set_clock_precision_digits：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：TS_RESP_CTX_set_clock_precision_digits
// 地址：0x152f08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_RESP_CTX_set_clock_precision_digits(int param_1,uint param_2)

{
  if (param_2 < 7) {
    *(uint *)(param_1 + 0x2c) = param_2;
  }
  return param_2 < 7;
}
