// 功能：实现 __gnu_satfractuhada：处理相关业务逻辑；调用 CONCAT24，返回处理结果。
// 名称：__gnu_satfractuhada
// 地址：0x420d64c8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

ulonglong __gnu_satfractuhada(ushort param_1)

{
  return (ulonglong)CONCAT24(param_1 >> 9,(uint)param_1 << 0x17);
}
