// 功能：从字符串创建 AWS 凭证：把 access key/secret key/可选 token 转为字节游标后调用 aws_credentials_new。
// 名称：aws_credentials_new_from_string
// 地址：0x410d58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_credentials_new_from_string
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  aws_byte_cursor_from_string(&local_10,param_2);
  aws_byte_cursor_from_string(&local_18,local_2c);
  memset(&local_20,0,8);
  if (local_30 != 0) {
    aws_byte_cursor_from_string(&local_38,local_30);
    local_20 = local_38;
    uStack_1c = uStack_34;
  }
  uVar1 = aws_credentials_new(local_24,local_10,uStack_c,local_18,local_14,local_20,uStack_1c);
  return uVar1;
}
