// 功能：实现 _gfortran_pause_string：处理相关业务逻辑；调用 FUN_000237c4、FUN_000241b8，使用字符串 "PAUSE"。
// 名称：_gfortran_pause_string
// 地址：0x24228
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_pause_string(undefined4 param_1,undefined4 param_2)

{
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;

  local_28 = "PAUSE ";
  local_18 = "\n";
  local_24 = 6;
  local_14 = 1;
  local_20 = param_1;
  local_1c = param_2;
  FUN_000237c4(&local_28,3);
  FUN_000241b8();
  return;
}
