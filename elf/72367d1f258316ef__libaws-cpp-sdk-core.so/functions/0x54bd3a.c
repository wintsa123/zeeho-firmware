// 功能：解析 AWS 配置/凭证路径：展开 ~、环境变量或相对路径，拼接目录分隔符并返回字符串；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054bd3a
// 地址：0x54bd3a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054bd3a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_78 [8];
  int local_70;
  char *local_6c;
  int local_68;
  char *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [20];
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 local_2a;
  undefined1 local_29;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_24 = aws_string_new_from_string(param_1,param_2);
  if (local_24 == 0) {
    local_c = 0;
  }
  else {
    local_10 = 0;
    local_2a = aws_get_platform_directory_separator();
    memset(&local_34,0,8);
    local_30 = &local_2a;
    local_34 = 1;
    for (local_14 = 0; local_14 < *(uint *)(local_24 + 4); local_14 = local_14 + 1) {
      local_29 = *(undefined1 *)(local_14 + local_24 + 8);
      iVar1 = aws_is_any_directory_separator(local_29);
      if (iVar1 != 0) {
        *(undefined1 *)(local_14 + local_24 + 8) = local_2a;
      }
    }
    iVar1 = FUN_00549822(auStack_48,param_1,10,8);
    if (iVar1 == 0) {
      aws_byte_cursor_from_string(auStack_50,local_24);
      iVar1 = aws_byte_cursor_split_on_char(auStack_50,local_2a,auStack_48);
      if (iVar1 == 0) {
        local_18 = 0;
        local_28 = FUN_00549abc(auStack_48);
        for (local_1c = 0; local_1c < local_28; local_1c = local_1c + 1) {
          memset(&local_68,0,8);
          iVar1 = FUN_00549b84(auStack_48,&local_68,local_1c);
          if (iVar1 == 0) {
            if (((local_1c == 0) && (local_68 == 1)) && (*local_64 == '~')) {
              if ((local_10 == 0) && (local_10 = aws_get_home_directory(param_1), local_10 == 0))
              goto LAB_0054bf9a;
              local_18 = *(int *)(local_10 + 4) + local_18;
            }
            else {
              local_18 = local_68 + local_18;
            }
          }
        }
        if (1 < local_28) {
          local_18 = local_18 + local_28 + -1;
        }
        if (local_18 != 0) {
          aws_byte_buf_init(&local_60,param_1,local_18);
          for (local_20 = 0; local_20 < local_28; local_20 = local_20 + 1) {
            memset(&local_70,0,8);
            iVar1 = FUN_00549b84(auStack_48,&local_70,local_20);
            if (iVar1 == 0) {
              if (((local_20 == 0) && (local_70 == 1)) && (*local_6c == '~')) {
                if (local_10 == 0) goto LAB_0054bf9a;
                aws_byte_cursor_from_string(auStack_78,local_10);
                iVar1 = aws_byte_buf_append(&local_60,auStack_78);
              }
              else {
                iVar1 = aws_byte_buf_append(&local_60,&local_70);
              }
              if ((iVar1 != 0) ||
                 ((local_20 + 1 < local_28 &&
                  (iVar1 = aws_byte_buf_append(&local_60,&local_34), iVar1 != 0))))
              goto LAB_0054bf84;
            }
          }
          local_c = aws_string_new_from_array(param_1,local_5c,local_60);
LAB_0054bf84:
          aws_byte_buf_clean_up(&local_60);
        }
      }
LAB_0054bf9a:
      FUN_00549a42(auStack_48);
    }
    aws_string_destroy(local_24);
    if (local_10 != 0) {
      aws_string_destroy(local_10);
    }
  }
  return local_c;
}
