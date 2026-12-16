// 功能：实现 goc_socket_av_unmute：处理相关业务逻辑；调用 goc_socket_control_write、__stack_chk_fail，使用字符串 "unmute "，根据条件分支处理。
// 名称：goc_socket_av_unmute
// 地址：0x2b9b4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_socket_av_unmute(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  goc_socket_control_write("unmute\n",7);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
