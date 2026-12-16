// 功能：实现 _INIT_0：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_41e645a8，根据条件分支处理，使用常量 0x41dbf291。
// 名称：_INIT_0
// 地址：0x41d88878
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _INIT_0(void)

{
  if ((((undefined1 *)_IO_2_1_stdin_._152_4_ != _IO_file_jumps) ||
      ((undefined1 *)_IO_2_1_stdout_._152_4_ != _IO_file_jumps)) ||
     ((undefined1 *)_IO_2_1_stderr_._152_4_ != _IO_file_jumps)) {
    DAT_41e645a8 = __pointer_chk_guard ^ 0x41dbf291;
  }
  return;
}
