// 功能：实现 longjmp：处理相关业务逻辑；调用 __asan_handle_no_return，操作全局量 DAT_0015af10。
// 名称：longjmp
// 地址：0x418a0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void longjmp(__jmp_buf_tag *__env,int __val)

{
  __asan_handle_no_return();
                    /* WARNING: Could not recover jumptable at 0x000418b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af10)(__env,__val);
  return;
}
