// 功能：从 ECC 密钥对取出公钥缓冲区并以游标返回；入参 param_1、param_2、param_3，主要调用 aws_byte_cursor_from_buf，并更新 p1+0x1c 指针对应字段，返回无返回值。
// 名称：aws_ecc_key_pair_get_public_key
// 地址：0x5454b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_ecc_key_pair_get_public_key(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  aws_byte_cursor_from_buf(&local_28,param_1 + 0x1c);
  puVar1 = local_1c;
  *param_2 = local_28;
  param_2[1] = uStack_24;
  aws_byte_cursor_from_buf(&local_28,local_14 + 0x2c);
  *puVar1 = local_28;
  puVar1[1] = uStack_24;
  return;
}
