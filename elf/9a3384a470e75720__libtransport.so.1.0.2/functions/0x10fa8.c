// 功能：实现 tc_get_status：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "handle_ptr"，根据条件分支处理，读写参数对象字段。
// 名称：tc_get_status
// 地址：0x10fa8
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 tc_get_status(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle_ptr","src/transport.c",0x5b,"tc_get_status");
  }
  return *(undefined4 *)(param_1 + 4);
}
