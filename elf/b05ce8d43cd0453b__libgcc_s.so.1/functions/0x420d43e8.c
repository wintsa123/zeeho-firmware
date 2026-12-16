// 功能：实现 __gnu_usmuluqq3：处理相关业务逻辑；调用 block、FUN_420d3c04，读写参数对象字段，返回处理结果。
// 名称：__gnu_usmuluqq3
// 地址：0x420d43e8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2e0c) */

ushort __gnu_usmuluqq3(byte param_1,byte param_2)

{
  ushort auStack_a [3];

  auStack_a[0] = (ushort)((uint)((int)(short)(ushort)param_1 * (int)(short)(ushort)param_2 + 0x80)
                         >> 8) & 0xff;
  FUN_420d3c04(auStack_a);
  return auStack_a[0];
}
