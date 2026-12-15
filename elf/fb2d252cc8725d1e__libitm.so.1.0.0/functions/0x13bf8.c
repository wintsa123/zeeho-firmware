// 功能：实现 _ITM_error：中止执行流程或报告断言失败；调用 abort。
// 名称：_ITM_error
// 地址：0x13bf8
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void processEntry _ITM_error(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}
