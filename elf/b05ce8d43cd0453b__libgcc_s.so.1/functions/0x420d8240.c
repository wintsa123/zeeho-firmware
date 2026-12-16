// 功能：实现 __gnu_satfractunsqiqq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractunsqiqq
// 地址：0x420d8240
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunsqiqq(uint param_1)

{
  if (((param_1 & 0xfe) == 0) && (-1 < (int)(param_1 << 0x1f))) {
    return (param_1 & 0xff) << 7;
  }
  return 0x7f;
}
