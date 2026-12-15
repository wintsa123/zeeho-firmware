// 功能：实现 goc_socket_stop：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、close、__stack_chk_fail，使用字符串 "goc_socket_stop"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：goc_socket_stop
// 地址：0x2b9d3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_socket_stop(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"goc_socket_stop");
  }
  DAT_00485d6c = 0;
  if (DAT_00478498 != -1) {
    close(DAT_00478498);
    DAT_00478498 = -1;
  }
  if (DAT_0047849c != -1) {
    close(DAT_0047849c);
    DAT_0047849c = -1;
  }
  if (DAT_004784ac != -1) {
    close(DAT_004784ac);
    DAT_004784ac = -1;
  }
  if (DAT_004784b0 != -1) {
    close(DAT_004784b0);
    DAT_004784b0 = -1;
  }
  if (DAT_004784c0 != -1) {
    close(DAT_004784c0);
    DAT_004784c0 = -1;
  }
  if (DAT_004784c4 != -1) {
    close(DAT_004784c4);
    DAT_004784c4 = -1;
  }
  if (DAT_004784d4 != -1) {
    close(DAT_004784d4);
    DAT_004784d4 = -1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
