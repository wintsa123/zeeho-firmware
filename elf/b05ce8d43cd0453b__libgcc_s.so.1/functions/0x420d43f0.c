// 功能：实现 __gnu_usmuluhq3：处理相关业务逻辑；调用 block、FUN_420d3c10，读写参数对象字段，返回处理结果。
// 名称：__gnu_usmuluhq3
// 地址：0x420d43f0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2e3a) */

uint __gnu_usmuluhq3(ushort param_1,ushort param_2)

{
  uint auStack_c [2];

  auStack_c[0] = (uint)param_2 * (uint)param_1 + 0x8000 >> 0x10;
  FUN_420d3c10(auStack_c);
  return auStack_c[0];
}
