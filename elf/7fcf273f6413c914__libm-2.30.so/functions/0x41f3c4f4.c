// 功能：实现 nanf32：处理相关业务逻辑；操作全局量 LAB_41f172a8，返回处理结果。
// 名称：nanf32
// 地址：0x41f3c4f4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float nanf32(char *__tagb)

{
  float fVar1;

  fVar1 = (float)(*(code *)&LAB_41f172a8)(__tagb,0);
  return fVar1;
}
