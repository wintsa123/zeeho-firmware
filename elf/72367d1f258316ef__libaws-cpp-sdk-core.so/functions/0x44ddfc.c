// 功能：向头集合添加一条头记录：校验名称/值游标，名称非空，去除值两侧 HTTP 空白，按名称和值总长度分配连续存储并把名称与修剪后的值复制进去；按标志追加到尾部或插入头部，失败回滚释放
// 名称：FUN_0044ddfc
// 地址：0x44ddfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044ddfc(undefined4 *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_58;
  undefined4 uStack_54;
  char local_49;
  int *local_48;
  undefined4 *local_44;
  undefined1 auStack_3c [16];
  undefined4 local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int local_18;
  undefined4 local_14;

  local_49 = param_3;
  local_48 = param_2;
  local_44 = param_1;
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x61);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header_orig",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x62);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if ((cVar1 != '\x01') || (cVar1 = aws_byte_cursor_is_valid(local_48 + 2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&header_orig->name) && aws_byte_cursor_is_valid(&header_orig->value)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,99);
  }
  local_28 = *local_48;
  iStack_24 = local_48[1];
  local_20 = local_48[2];
  iStack_1c = local_48[3];
  local_18 = local_48[4];
  if (local_28 == 0) {
    uVar2 = FUN_0044cc3c(0x803);
  }
  else {
    aws_strutil_trim_http_whitespace(&local_58,local_20,iStack_1c);
    local_20 = local_58;
    iStack_1c = uStack_54;
    iVar3 = FUN_0044cd80(local_28,local_58,&local_2c);
    if (iVar3 == 0) {
      local_14 = aws_mem_acquire(*local_44,local_2c);
      aws_byte_buf_from_empty_array(auStack_3c,local_14,local_2c);
      aws_byte_buf_append_and_update(auStack_3c,&local_28);
      aws_byte_buf_append_and_update(auStack_3c,&local_20);
      if (local_49 == '\0') {
        iVar3 = FUN_0044d038(local_44 + 1,&local_28);
      }
      else {
        iVar3 = FUN_0044d134(local_44 + 1,&local_28);
      }
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        aws_mem_release(*local_44,local_14);
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
