// 功能：返回 DER 编码器已编码内容的字节游标；入参 param_1、param_2，主要调用 FUN_00547e18、aws_byte_cursor_from_buf，并更新 p1+0x14 指针对应字段，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_encoder_get_contents
// 地址：0x549230
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_encoder_get_contents(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  int local_14;

  local_18 = param_2;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = FUN_00547e18(0x26);
  }
  else if (*(int *)(param_1 + 0x14) == param_1 + 4) {
    aws_byte_cursor_from_buf(&local_20,param_1 + 4);
    *param_2 = local_20;
    param_2[1] = uStack_1c;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00547e18(0x26);
  }
  return uVar1;
}
