// 功能：实现 __gnu_satfractsahq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff8000、0x8000、0x7fff，返回处理结果。
// 名称：__gnu_satfractsahq
// 地址：0x420d5ddc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsahq(uint param_1)

{
  if ((int)param_1 < 0) {
    if (param_1 < 0xffff8000) {
      return 0x8000;
    }
    return param_1;
  }
  if (param_1 < 0x8000) {
    return param_1;
  }
  return 0x7fff;
}
