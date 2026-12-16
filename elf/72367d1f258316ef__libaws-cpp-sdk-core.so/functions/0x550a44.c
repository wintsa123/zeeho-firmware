// 功能：解析端点条件节点：读取 assign 与 condition 表达式并构造条件结构；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00550a44
// 地址：0x550a44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00550a44(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_50 [2];
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  int *local_20;
  int *local_1c;
  int local_18;
  undefined4 *local_14;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("condition_node",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,499,"condition_node",param_4,param_3,0,param_1);
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,500,"user_data",0,param_3,param_2,param_1);
  }
  local_14 = param_4;
  memset(local_50,0,0x28);
  local_50[0] = 5;
  iVar1 = FUN_00550154(*local_14,param_2,auStack_48);
  if (iVar1 == 0) {
    aws_byte_cursor_from_c_str(&local_28,"assign");
    local_18 = aws_json_value_get_from_object(param_2,local_28,uStack_24);
    if ((local_18 == 0) || (iVar1 = aws_json_value_get_string(local_18,auStack_30), iVar1 == 0)) {
      FUN_0054f48c(local_14[1],local_50);
      return 0;
    }
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c02), 1 < uVar2)) {
      (**(code **)*local_1c)(local_1c,2,0x3c02,"Unexpected value for assign.");
    }
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c02), 1 < uVar2)) {
      (**(code **)*local_20)(local_20,2,0x3c02,"Failed to parse function.");
    }
  }
  aws_endpoints_condition_clean_up(local_50);
  uVar3 = FUN_0054f090(0x3c04);
  return uVar3;
}
