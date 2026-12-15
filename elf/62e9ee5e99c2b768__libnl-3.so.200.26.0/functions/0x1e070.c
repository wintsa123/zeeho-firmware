// 功能：实现 nl_socket_alloc_cb：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、FUN_0001dd9c，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。
// 名称：nl_socket_alloc_cb
// 地址：0x1e070
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_alloc_cb(int param_1)

{
  if (param_1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/socket.c",0xeb,"nl_socket_alloc_cb");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/socket.c",0xeb,"nl_socket_alloc_cb");
  }
  FUN_0001dd9c();
  return;
}
