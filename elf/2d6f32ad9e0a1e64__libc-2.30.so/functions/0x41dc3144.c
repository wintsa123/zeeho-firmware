// 功能：实现 pthread_exit：处理相关业务逻辑；调用 exit，操作全局量 DAT_41e6467c、DAT_41e6461c，根据条件分支处理。
// 名称：pthread_exit
// 地址：0x41dc3144
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void pthread_exit(void *__retval)

{
  int extraout_r3;
  int __status;

  __status = 0;
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e6461c ^ __pointer_chk_guard))(__retval);
    __status = extraout_r3;
  }
                    /* WARNING: Subroutine does not return */
  exit(__status);
}
