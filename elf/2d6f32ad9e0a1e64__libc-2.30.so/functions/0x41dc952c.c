// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：__libc_dynarray_at_failure
// 地址：0x41dc952c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __libc_dynarray_at_failure(size_t param_1,size_t param_2)

{
  char acStack_d0 [204];

  snprintf(acStack_d0,200,"Fatal glibc error: array index %zu not less than array length %zu\n",
           param_2,param_1);
                    /* WARNING: Subroutine does not return */
  __libc_fatal(acStack_d0);
}
