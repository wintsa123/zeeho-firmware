// 功能：实现 __gnu_satfractuhauda2：处理相关业务逻辑；调用 CONCAT24，返回处理结果。
// 名称：__gnu_satfractuhauda2
// 地址：0x420d6530
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

ulonglong __gnu_satfractuhauda2(ushort param_1)

{
  return (ulonglong)CONCAT24(param_1 >> 8,(uint)param_1 << 0x18);
}
