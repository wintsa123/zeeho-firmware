// 功能：注销一组错误码描述符：断言列表与数量合法并校验槽位索引，核对全局槽表当前指向后清除对应槽项。
// 名称：aws_unregister_error_info
// 地址：0x5630bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_unregister_error_info(int *param_1)

{
  int param2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("error_info",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                     ,0xb3);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("error_info->error_list",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                     ,0xb4);
  }
  if ((short)param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("error_info->count",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                     ,0xb5);
  }
  param2 = *(int *)*param_1 >> 10;
  if ((0x1f < param2) || (param2 < 0)) {
    fprintf(stderr,"Bad error slot index %d\n",param2);
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00643014,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/error.c"
                     ,0xbe);
  }
  *(undefined4 *)(&DAT_006929e8 + param2 * 4) = 0;
  return;
}
