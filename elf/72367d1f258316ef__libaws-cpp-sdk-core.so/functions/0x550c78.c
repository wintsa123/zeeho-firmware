// 功能：解析端点头部集合：遍历数组构造头部哈希表，失败时清理已建条目；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00550c78
// 地址：0x550c78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00550c78(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00634b70,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x22b,&DAT_00634b70,param_4,param_3);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x22c,"value",param_4,param_3);
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x22d,"user_data",0,param_3);
  }
  cVar1 = aws_json_value_is_array(param_2);
  if (cVar1 == '\x01') {
    uVar4 = aws_json_get_array_size(param_2);
    iVar5 = aws_mem_calloc(*param_4,1,0x14);
    FUN_0054f1f4(iVar5,*param_4,uVar4,0x20);
    iVar6 = FUN_0054fbd4(*param_4,param_2,iVar5,0x550bad);
    if (iVar6 == 0) {
      uVar7 = param_4[1];
      uVar4 = aws_string_new_from_cursor(*param_4,param_1);
      aws_hash_table_put(uVar7,uVar4,iVar5,0);
      uVar4 = 0;
    }
    else {
      if (iVar5 != 0) {
        FUN_0054fb9a(iVar5);
      }
      uVar4 = FUN_0054f090(0x3c04);
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x3c02), 1 < uVar3)) {
      (**(code **)*piVar2)(piVar2,2,0x3c02,"Unexpected format for header value.");
    }
    uVar4 = FUN_0054f090(0x3c04);
  }
  return uVar4;
}
