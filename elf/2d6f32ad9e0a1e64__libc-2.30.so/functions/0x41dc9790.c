// 功能：调用 strlen 计算字符串长度。
// 名称：__libc_alloc_buffer_copy_string
// 地址：0x41dc9790
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__libc_alloc_buffer_copy_string
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;

  sVar1 = strlen(param_4);
  __libc_alloc_buffer_copy_bytes(param_1,param_2,param_3,param_4,sVar1 + 1);
  return param_1;
}
