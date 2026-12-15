// 功能：把日期时间格式化为本地时间字符串：按格式编号选用对应 strftime 模板作用于 tm 的本地时间缓存，自动检测格式触发断言，非法编号返回错误。
// 名称：aws_date_time_to_local_time_str
// 地址：0x56158a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_date_time_to_local_time_str(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("fmt != AWS_DATE_FORMAT_AUTO_DETECT",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/date_time.c"
                     ,0x26b);
  }
  if (param_2 == 2) {
    uVar1 = FUN_00561536(param_1 + 0x38,DAT_006880b4,param_3);
    return uVar1;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      uVar1 = FUN_00561536(param_1 + 0x38,DAT_006880a4,param_3);
      return uVar1;
    }
    if (param_2 == 1) {
      uVar1 = FUN_00561536(param_1 + 0x38,DAT_006880ac,param_3);
      return uVar1;
    }
  }
  uVar1 = FUN_00560178(0x22);
  return uVar1;
}
