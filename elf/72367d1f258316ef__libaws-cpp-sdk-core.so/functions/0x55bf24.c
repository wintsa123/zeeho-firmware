// 功能：初始化缓存缓冲区并依次追加多个游标内容：先求所有游标总长度初始化缓冲区，再逐个追加并把原游标推进到已消费位置。
// 名称：aws_byte_buf_init_cache_and_update_cursors
// 地址：0x55bf24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_byte_buf_init_cache_and_update_cursors(void *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  int local_8;
  undefined4 uStack_4;

  local_8 = param_3;
  uStack_4 = param_4;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0xa3);
  }
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_0063fa30,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0xa4);
  }
  memset(param_1,0,0x10);
  local_20 = 0;
  local_24 = &local_8;
  while( true ) {
    local_1c = (undefined4 *)*local_24;
    if (local_1c == (undefined4 *)0x0) {
      iVar2 = aws_byte_buf_init(param_1,param_2,local_20);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      local_24 = &local_8;
      while( true ) {
        local_1c = (undefined4 *)*local_24;
        if (local_1c == (undefined4 *)0x0) break;
        aws_byte_buf_append_and_update(param_1,local_1c);
        local_24 = local_24 + 1;
      }
      return 0;
    }
    cVar1 = aws_byte_cursor_is_valid(local_1c);
    if (cVar1 != '\x01') break;
    iVar2 = FUN_0055b082(local_20,*local_1c,&local_20);
    local_24 = local_24 + 1;
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
                    /* WARNING: Subroutine does not return */
  aws_fatal_assert("aws_byte_cursor_is_valid(cursor_i)",
                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                   ,0xaf);
}
