// 功能：把当前调用栈写入日志：采集最多 128 帧，若为空则断言日志级别大于 0 并在当前日志器接受该级别时记录 Unable to capture backtrace；否则生成符号数组，逐帧在级别允许时调用日志器输出每条符号，最后释放符号内存。
// 名称：aws_backtrace_log
// 地址：0x56c73c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_backtrace_log(uint param_1)

{
  uint uVar1;
  undefined1 auStack_228 [512];
  int *local_28;
  int *local_24;
  undefined4 local_20;
  void *local_1c;
  uint local_18;
  uint local_14;

  local_18 = aws_backtrace(auStack_228,0x80);
  if (local_18 == 0) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("log_level > 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/system_info.c"
                       ,0x197);
    }
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_28 + 4))(local_28,0), param_1 <= uVar1)) {
      (**(code **)*local_28)(local_28,param_1,0,"Unable to capture backtrace");
    }
  }
  else {
    local_1c = (void *)aws_backtrace_symbols(auStack_228,local_18);
    for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
      local_20 = *(undefined4 *)(local_14 * 4 + (int)local_1c);
      if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("log_level > 0",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/system_info.c"
                         ,0x19d);
      }
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_24 + 4))(local_24,0), param_1 <= uVar1)) {
        (**(code **)*local_24)(local_24,param_1,0,&DAT_00644d9c,local_20);
      }
    }
    free(local_1c);
  }
  return;
}
