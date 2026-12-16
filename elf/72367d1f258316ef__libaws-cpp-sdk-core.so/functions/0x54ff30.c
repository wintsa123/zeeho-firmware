// 功能：按 JSON 值类型构建端点表达式：处理字符串/数字/布尔/数组，并递归构造引用和函数调用；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054ff30
// 地址：0x54ff30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054ff30(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_24;
  undefined4 uStack_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x10e);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00634a04,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x10f);
  }
  if (param_3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00634a80,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x110);
  }
  memset(param_3,0,0x20);
  iVar1 = aws_json_value_is_string(param_2);
  if ((iVar1 == 0) || (iVar1 = aws_json_value_get_string(param_2,param_3 + 2), iVar1 != 0)) {
    iVar1 = aws_json_value_is_number(param_2);
    if ((iVar1 == 0) || (iVar1 = aws_json_value_get_number(param_2,param_3 + 2), iVar1 != 0)) {
      iVar1 = aws_json_value_is_boolean(param_2);
      if ((iVar1 == 0) || (iVar1 = aws_json_value_get_boolean(param_2,param_3 + 2), iVar1 != 0)) {
        iVar1 = aws_json_value_is_array(param_2);
        if (iVar1 == 0) {
          iVar1 = FUN_0054fda4(param_2,&local_24);
          if (iVar1 == 0) {
            if (local_24 != 0) {
              *param_3 = 4;
              param_3[2] = local_24;
              param_3[3] = uStack_20;
              return 0;
            }
            *param_3 = 5;
            iVar1 = FUN_00550154(param_1,param_2,param_3 + 2);
            if (iVar1 == 0) {
              return 0;
            }
          }
        }
        else {
          *param_3 = 3;
          local_14 = aws_json_get_array_size(param_2);
          FUN_0054f1f4(param_3 + 2,param_1,local_14,0x20);
          iVar1 = FUN_0054fbd4(param_1,param_2,param_3 + 2,0x54fe69);
          if (iVar1 == 0) {
            return 0;
          }
          local_18 = (int *)aws_logger_get();
          if ((local_18 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c02), 1 < uVar2)) {
            (**(code **)*local_18)(local_18,2,0x3c02,"Failed to parse array value type.");
          }
        }
        aws_endpoints_expr_clean_up(param_3);
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c02), 1 < uVar2)) {
          (**(code **)*local_1c)(local_1c,2,0x3c02,"Failed to parse expr type");
        }
        uVar3 = FUN_0054f090(0x3c04);
      }
      else {
        *param_3 = 2;
        uVar3 = 0;
      }
    }
    else {
      *param_3 = 1;
      uVar3 = 0;
    }
  }
  else {
    *param_3 = 0;
    uVar3 = 0;
  }
  return uVar3;
}
