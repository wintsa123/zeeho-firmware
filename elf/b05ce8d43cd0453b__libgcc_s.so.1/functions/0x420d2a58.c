// 功能：实现 __gnu_muluqq3：处理相关业务逻辑；调用 block，读写参数对象字段，返回处理结果。
// 名称：__gnu_muluqq3
// 地址：0x420d2a58
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2e12) */

uint __gnu_muluqq3(byte param_1,byte param_2)

{
  return ((int)(short)(ushort)param_1 * (int)(short)(ushort)param_2 + 0x80U & 0xffff) >> 8;
}
