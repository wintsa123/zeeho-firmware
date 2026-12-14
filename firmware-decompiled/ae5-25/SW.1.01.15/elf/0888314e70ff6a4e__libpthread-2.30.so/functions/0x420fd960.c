// 功能：实现 __pthread_unwind_next：处理相关业务逻辑；调用 __pthread_unwind。
// 名称：__pthread_unwind_next
// 地址：0x420fd960
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_unwind_next(__pthread_unwind_buf_t *__buf)

{
                    /* WARNING: Subroutine does not return */
  __pthread_unwind(__buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0]);
}
