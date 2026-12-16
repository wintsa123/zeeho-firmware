// 功能：向 profile 属性追加续行值：申请缓冲、把已有值与新片段拼接并更新字符串；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054a264
// 地址：0x54a264
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054a264(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  int local_10;
  undefined4 local_c;

  local_c = 0xffffffff;
  iVar1 = aws_byte_buf_init(&local_20,*param_1,*param_2 + *(int *)(param_1[2] + 4) + 1);
  if (iVar1 == 0) {
    aws_byte_cursor_from_string(auStack_28,param_1[2]);
    iVar1 = aws_byte_buf_append(&local_20,auStack_28);
    if (iVar1 == 0) {
      aws_byte_cursor_from_string(auStack_30,DAT_006878c0);
      iVar1 = aws_byte_buf_append(&local_20,auStack_30);
      if (((iVar1 == 0) && (iVar1 = aws_byte_buf_append(&local_20,param_2), iVar1 == 0)) &&
         (local_10 = aws_string_new_from_array(*param_1,local_1c,local_20), local_10 != 0)) {
        local_c = 0;
        aws_string_destroy(param_1[2]);
        param_1[2] = local_10;
      }
    }
    aws_byte_buf_clean_up(&local_20);
  }
  return local_c;
}
