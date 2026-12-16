// 功能：读取全局共享 CRTLogSystemInterface（0x689214）并返回当前日志级别；实例为空返回 0，非空时断言 p_impl 指向 s_sdkCrtLogger 后调用级别查询接口。
// 名称：FUN_0038f8f4
// 地址：0x38f8f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0038f8f4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)std::
                  __shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>
                  ::get((__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>
                         *)&DAT_00689214);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if (*(undefined4 **)(param_1 + 8) != &DAT_0068921c) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("logger->p_impl == &s_sdkCrtLogger",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/logging/CRTLogging.cpp"
                    ,0x3a,
                    "aws_log_level Aws::Utils::Logging::s_aws_logger_redirect_get_log_level(aws_logger*, aws_log_subject_t)"
                   );
    }
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  }
  return uVar2;
}
