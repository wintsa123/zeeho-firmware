// 功能：实现 FT_Hypot：处理相关业务逻辑；调用 FT_Vector_Length。
// 名称：FT_Hypot
// 地址：0x1a6c8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Hypot(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  FT_Vector_Length(&local_10);
  return;
}
