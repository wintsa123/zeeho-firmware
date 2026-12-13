// 功能：功能未能确认；可见对 __pthread_unwind 的调用。
// 名称：__pthread_unwind_next
// 地址：0x420fd960
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_unwind_next(__pthread_unwind_buf_t *__buf)

{
                    /* WARNING: Subroutine does not return */
  __pthread_unwind(__buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0]);
}
