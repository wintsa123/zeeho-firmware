// 功能：递归遍历目录：打开目录并翻译失败 errno，去除根路径末尾斜杠，循环 readdir 跳过点目录并拼接子项完整路径；stat 子项后填充类型标志与文件大小、用 realpath 生成规范路径，可选先递归进入子目录，再以条目结构和用户数据调用回调；回调未返回 1 时置错误 0x33，最终关闭目录并释放缓冲返回状态。
// 名称：aws_directory_traverse
// 地址：0x56b472
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_directory_traverse
              (undefined4 param_1,undefined4 param_2,char param_3,code *param_4,undefined4 param_5)

{
  char cVar1;
  char *__name;
  int *piVar2;
  int iVar3;
  undefined4 local_e0;
  undefined4 uStack_dc;
  code *local_d8;
  char local_d1;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  uint local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  uint local_98;
  undefined4 local_78;
  undefined4 uStack_74;
  int local_40;
  char *local_3c;
  undefined1 auStack_30 [8];
  int local_28;
  int local_24;
  undefined4 local_20;
  char *local_1c;
  dirent64 *local_18;
  int local_14;
  DIR *local_10;
  int local_c;

  local_d8 = param_4;
  local_d1 = param_3;
  local_d0 = param_2;
  local_cc = param_1;
  __name = (char *)FUN_0056b12a(param_2);
  local_10 = opendir(__name);
  piVar2 = __errno_location();
  local_14 = *piVar2;
  if (local_10 == (DIR *)0x0) {
    local_c = aws_translate_and_raise_io_error(local_14);
  }
  else {
    aws_byte_cursor_from_string(&local_28,local_d0);
    if (*(char *)(local_28 + -1 + local_24) == '/') {
      local_28 = local_28 + -1;
    }
    local_18 = (dirent64 *)0x0;
    local_c = 0;
    piVar2 = __errno_location();
    *piVar2 = 0;
    while ((local_c == 0 && (local_18 = readdir64(local_10), local_18 != (dirent64 *)0x0))) {
      aws_byte_cursor_from_c_str(auStack_30,local_18->d_name);
      iVar3 = aws_byte_cursor_eq_c_str(auStack_30,&DAT_00644a5c);
      if ((iVar3 == 0) && (iVar3 = aws_byte_cursor_eq_c_str(auStack_30,&DAT_00644a60), iVar3 == 0))
      {
        aws_byte_buf_init_copy_from_cursor(&local_40,local_cc,local_28,local_24);
        aws_byte_buf_append_byte_dynamic(&local_40,0x2f);
        aws_byte_buf_append_dynamic(&local_40,auStack_30);
        aws_byte_buf_append_byte_dynamic(&local_40,0);
        local_40 = local_40 + -1;
        memset(&local_c8,0,0x20);
        iVar3 = FUN_0057a6fc(local_3c,auStack_a8);
        if (iVar3 == 0) {
          if ((local_98 & 0xf000) == 0x4000) {
            local_b8 = local_b8 | 4;
          }
          if ((local_98 & 0xf000) == 0xa000) {
            local_b8 = local_b8 | 2;
          }
          if ((local_98 & 0xf000) == 0x8000) {
            local_b8 = local_b8 | 1;
            local_b0 = local_78;
            uStack_ac = uStack_74;
          }
          aws_byte_cursor_from_buf(&local_e0,&local_40);
          local_c0 = local_e0;
          uStack_bc = uStack_dc;
          local_1c = realpath(local_3c,(char *)0x0);
          if (local_1c != (char *)0x0) {
            aws_byte_cursor_from_c_str(&local_e0,local_1c);
            local_c8 = local_e0;
            uStack_c4 = uStack_dc;
          }
          if ((local_d1 != '\0') && ((local_b8 & 4) != 0)) {
            local_20 = aws_string_new_from_cursor(local_cc,&local_c0);
            local_c = aws_directory_traverse(local_cc,local_20,local_d1,local_d8,param_5);
            aws_string_destroy(local_20);
          }
          if (((local_c == 0) || (iVar3 = aws_last_error(), iVar3 != 0x33)) &&
             (cVar1 = (*local_d8)(&local_c8,param_5), cVar1 != '\x01')) {
            local_c = FUN_0056b110(0x33);
          }
          if (local_1c != (char *)0x0) {
            free(local_1c);
          }
          aws_byte_buf_clean_up(&local_40);
        }
      }
    }
    closedir(local_10);
  }
  return local_c;
}
