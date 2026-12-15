// 功能：实现 __gnu_mulqq3：处理相关业务逻辑；调用 block，读写参数对象字段，返回处理结果。
// 名称：__gnu_mulqq3
// 地址：0x420d2a10
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2abe) */

int __gnu_mulqq3(char param_1,char param_2)

{
  return ((int)(short)param_1 * (int)(short)param_2 + 0x40) * 0x10000 >> 0x17;
}
