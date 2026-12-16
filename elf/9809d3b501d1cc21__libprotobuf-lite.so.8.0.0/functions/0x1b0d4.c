// 功能：通过过程链接表转发对 std::__throw_length_error 的调用。
// 名称：__throw_length_error
// 地址：0x1b0d4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_length_error(char *param_1)

{
                    /* WARNING: Subroutine does not return */
  __throw_length_error(param_1);
}
