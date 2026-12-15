// 功能：实现 __terminate：中止执行流程或报告断言失败；调用 __cxxabiv1::__terminate、abort，返回处理结果。
// 名称：__terminate
// 地址：0x41c9c3dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__terminate(void (*)()) */

void __cxxabiv1::__terminate(_func_void *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  abort();
}
