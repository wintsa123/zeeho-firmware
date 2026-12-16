// 功能：实现 __gnu_ssmulqq3：处理相关业务逻辑；调用 block、FUN_420d3b30，读写参数对象字段，返回处理结果。
// 名称：__gnu_ssmulqq3
// 地址：0x420d40b4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2ab8) */

int __gnu_ssmulqq3(char param_1,char param_2)

{
  short asStack_a [3];

  asStack_a[0] = (short)((short)param_1 * (short)param_2 + 0x40) >> 7;
  FUN_420d3b30(asStack_a);
  return (int)asStack_a[0];
}
