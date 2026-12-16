// 功能：注册一组错误码描述符：断言错误列表与数量合法，校验首项的槽位索引（0-31），将描述符基址和数量安装到全局错误槽表，重复注册会触发断言。
// 名称：aws_register_error_info
// 地址：0x562f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_register_error_info(int *param_1)

{
  int param2;
  int param2_00;
  int *piVar1;
  int local_c;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("error_info",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                     ,0x85);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("error_info->error_list",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                     ,0x86);
  }
  if ((short)param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("error_info->count",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                     ,0x87);
  }
  param2 = *(int *)*param_1 >> 10;
  if ((0x1f < param2) || (param2 < 0)) {
    fprintf(stderr,"Bad error slot index %d\n",param2);
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("false",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                     ,0x90);
  }
  if (param2 << 10 != *(int *)*param_1) {
    fprintf(stderr,"Missing info: First error in list should be %d, not %d (%s)\n",param2 << 10,
            *(int *)*param_1,*(char **)(*param_1 + 4));
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00643014,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                     ,0x9d);
  }
  local_c = 0;
  while( true ) {
    if ((int)(uint)*(ushort *)(param_1 + 1) <= local_c) {
      *(int **)(&DAT_006929e8 + param2 * 4) = param_1;
      return;
    }
    param2_00 = local_c + *(int *)*param_1;
    piVar1 = (int *)(local_c * 0x14 + *param_1);
    if (param2_00 != *piVar1) break;
    local_c = local_c + 1;
  }
  if (*piVar1 == 0) {
    fprintf(stderr,"Error %d is missing from error info list.\n",param2_00);
  }
  else {
    fprintf(stderr,"Error %s is at wrong index of error info list.\n",(char *)piVar1[1]);
  }
                    /* WARNING: Subroutine does not return */
  aws_fatal_assert(&DAT_00643014,
                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                   ,0xaa);
}
