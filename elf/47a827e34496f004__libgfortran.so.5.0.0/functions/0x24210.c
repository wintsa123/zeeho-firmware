// 功能：实现 _gfortran_pause_numeric：处理相关业务逻辑；调用 FUN_000237d0、FUN_000241b8，使用字符串 "PAUSE %ld "。
// 名称：_gfortran_pause_numeric
// 地址：0x24210
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_pause_numeric(undefined4 param_1)

{
  FUN_000237d0("PAUSE %ld\n",param_1);
  FUN_000241b8();
  return;
}
