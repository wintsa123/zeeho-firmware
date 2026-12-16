// 功能：实现 __throw_regex_error：中止执行流程或报告断言失败；调用 std::__throw_regex_error、abort，返回处理结果。
// 名称：__throw_regex_error
// 地址：0x22e220
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__throw_regex_error(std::regex_constants::error_type, char const*) */

void std::__throw_regex_error(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}
