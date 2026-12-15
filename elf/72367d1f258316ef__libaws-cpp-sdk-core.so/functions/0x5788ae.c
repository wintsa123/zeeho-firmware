// 功能：清理日志写入器：断言 vtable clean_up 存在后转调
// 名称：aws_log_writer_clean_up
// 地址：0x5788ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_log_writer_clean_up(int *param_1)

{
  if (*(int *)(*param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("writer->vtable->clean_up",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/log_writer.c"
                     ,0x71);
  }
  (**(code **)(*param_1 + 4))(param_1);
  return;
}
