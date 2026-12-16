// 功能：异步获取已附加的 IAM 角色名（/iam/security-credentials/）。
// 名称：aws_imds_client_get_attached_iam_role
// 地址：0x40bb48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_imds_client_get_attached_iam_role(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  aws_byte_cursor_from_c_str(&local_10,"/iam/security-credentials/");
  uVar1 = FUN_0040b518(param_1,DAT_00672588,DAT_0067258c,local_10,local_c,param_2,param_3);
  return uVar1;
}
