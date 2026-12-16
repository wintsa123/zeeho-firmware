// 功能：从 ECC 密钥对取出私钥缓冲区并以游标返回；入参 param_1、param_2，主要调用 aws_byte_cursor_from_buf，并更新 p1+0x3c 指针对应字段，返回无返回值。
// 名称：aws_ecc_key_pair_get_private_key
// 地址：0x545508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_ecc_key_pair_get_private_key(int param_1,undefined4 *param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  int local_14;

  local_18 = param_2;
  local_14 = param_1;
  aws_byte_cursor_from_buf(&local_20,param_1 + 0x3c);
  *param_2 = local_20;
  param_2[1] = uStack_1c;
  return;
}
