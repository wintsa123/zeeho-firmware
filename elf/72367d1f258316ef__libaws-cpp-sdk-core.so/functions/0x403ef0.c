// 功能：清理 event stream headers 列表：先销毁元素持有的字符串/缓冲区，再释放 array_list 底层存储。
// 名称：aws_event_stream_headers_list_cleanup
// 地址：0x403ef0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_stream_headers_list_cleanup(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int local_10;
  uint local_c;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x28a);
  }
  if ((param_1 != (undefined4 *)0x0) && (cVar1 = FUN_004025fc(param_1), cVar1 == '\x01')) {
    local_c = 0;
    while (uVar2 = FUN_00402828(param_1), local_c < uVar2) {
      local_10 = 0;
      FUN_004028f0(param_1,&local_10,local_c);
      if (*(char *)(local_10 + 0x96) != '\0') {
        aws_mem_release(*param_1,*(undefined4 *)(local_10 + 0x84));
      }
      local_c = local_c + 1;
    }
    FUN_004026b2(param_1);
  }
  return;
}
