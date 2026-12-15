// 功能：实现 __gnu_satfractuhahq：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fff，返回处理结果。
// 名称：__gnu_satfractuhahq
// 地址：0x420d6464
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractuhahq(ushort param_1)

{
  if ((param_1 >> 9 == 0) && (-1 < (int)((uint)param_1 << 0x17))) {
    return (uint)param_1 << 7;
  }
  return 0x7fff;
}
