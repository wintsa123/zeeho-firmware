// 功能：实现 __gnu_satfractsaqq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff8000、0x7fff，返回处理结果。
// 名称：__gnu_satfractsaqq
// 地址：0x420d5db8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsaqq(uint param_1)

{
  if ((int)param_1 < 0) {
    if (param_1 < 0xffff8000) {
      return -0x80;
    }
  }
  else if (0x7fff < (int)param_1) {
    return 0x7f;
  }
  return (int)param_1 >> 8;
}
