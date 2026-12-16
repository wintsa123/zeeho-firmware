// 功能：解析端点规则引用 { ref: ... }：读取 ref 字符串并生成引用表达式节点；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054fda4
// 地址：0x54fda4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054fda4(int param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  int *local_18;
  int local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00634a04,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0xe0);
  }
  memset(param_2,0,8);
  aws_byte_cursor_from_c_str(&local_20,&DAT_00634a40);
  local_14 = aws_json_value_get_from_object(param_1,local_20,uStack_1c);
  if ((local_14 == 0) || (iVar1 = aws_json_value_get_string(local_14,param_2), iVar1 == 0)) {
    uVar3 = 0;
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c02), 1 < uVar2)) {
      (**(code **)*local_18)(local_18,2,0x3c02,"Failed to parse ref.");
    }
    memset(param_2,0,8);
    uVar3 = FUN_0054f090(0x3c04);
  }
  return uVar3;
}
