// 功能：实现 spp_socket_stop：清理、释放相关资源或注销对象；调用 is_log_enable、get_log_level、__android_log_print、close、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理，返回处理结果。
// 名称：spp_socket_stop
// 地址：0x21074
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* spp_socket_stop(int) */

void spp_socket_stop(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","serial_cmd_stop");
  }
  if (param_1 < 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    close(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
