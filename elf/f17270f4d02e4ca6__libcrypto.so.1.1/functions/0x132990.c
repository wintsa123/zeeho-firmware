// 功能：实现 RAND_DRBG_set_reseed_interval：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1000001，返回处理结果。
// 名称：RAND_DRBG_set_reseed_interval
// 地址：0x132990
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool RAND_DRBG_set_reseed_interval(int param_1,uint param_2)

{
  if (param_2 < 0x1000001) {
    *(uint *)(param_1 + 0x40) = param_2;
  }
  return param_2 < 0x1000001;
}
