// 功能：实现 FT_Atan2：处理相关业务逻辑；调用 FUN_000185bc、FUN_00018470，根据条件分支处理，返回处理结果。
// 名称：FT_Atan2
// 地址：0x1a598
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Atan2(int param_1,int param_2)

{
  int local_18;
  int local_14 [2];

  if (param_1 == 0 && param_2 == 0) {
    return 0;
  }
  local_18 = param_1;
  local_14[0] = param_2;
  FUN_000185bc(&local_18,local_14);
  FUN_00018470(&local_18,local_14);
  return local_14[0];
}
