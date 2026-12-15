// 功能：实现 __chk_fail：处理相关业务逻辑；调用 __fortify_fail，使用字符串 "buffer overflow detected"。
// 名称：__chk_fail
// 地址：0x41e11790
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __chk_fail(void)

{
                    /* WARNING: Subroutine does not return */
  __fortify_fail("buffer overflow detected");
}
