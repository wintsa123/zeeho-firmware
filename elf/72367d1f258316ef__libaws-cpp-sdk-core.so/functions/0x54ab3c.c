// 功能：合并两个 profile 集合：遍历源集合的段并逐段合并到目标哈希表；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054ab3c
// 地址：0x54ab3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054ab3c(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38;
  undefined1 auStack_1c [8];
  int local_14;
  int local_10;
  int local_c;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("dest_collection != ((void *)0) && source_collection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/aws_profile.c"
                     ,0x2ce);
  }
  local_c = 0;
  do {
    if (1 < local_c) {
      return 0;
    }
    aws_hash_iter_begin(auStack_40,param_2 + (local_c + 2) * 4);
    while (cVar1 = aws_hash_iter_done(auStack_40), cVar1 != '\x01') {
      local_14 = local_38;
      local_10 = aws_profile_collection_get_profile(param_1,local_3c);
      if (local_10 == 0) {
        aws_byte_cursor_from_string(auStack_1c,local_3c);
        local_10 = aws_profile_new(*param_1,auStack_1c,*(undefined1 *)(local_14 + 0xc));
        if (local_10 == 0) {
          return 0xffffffff;
        }
        iVar2 = aws_hash_table_put(param_1 + local_c + 2,*(undefined4 *)(local_10 + 4),local_10,0);
        if (iVar2 != 0) {
          aws_profile_destroy(local_10);
          return 0xffffffff;
        }
      }
      iVar2 = FUN_0054a7c0(local_10,local_14);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      aws_hash_iter_next(auStack_40);
    }
    local_c = local_c + 1;
  } while( true );
}
