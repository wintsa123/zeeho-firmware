// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_module_supported、g_dir_open、g_printerr、g_error_free、g_string_new，使用字符串 "Unable to open directory %s: %s "，并访问全局量 DAT_000091dc，根据条件分支处理。
// 名称：FUN_00008dbc
// 地址：0x8dbc
// 组件：gio-querymodules
// 反编译器：Ghidra 12.2

void FUN_00008dbc(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int local_30;
  code *local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;

  iVar1 = g_module_supported();
  if (iVar1 != 0) {
    local_30 = 0;
    local_10 = g_dir_open(param_1,0,&local_30);
    if (local_10 == 0) {
      g_printerr("Unable to open directory %s: %s\n",param_1,*(undefined4 *)(local_30 + 8));
      g_error_free(local_30);
    }
    else {
      local_14 = (undefined4 *)g_string_new(&DAT_000091dc);
      while (local_18 = g_dir_read_name(local_10), local_18 != 0) {
        iVar1 = FUN_00008d5c(local_18);
        if (iVar1 != 0) {
          local_1c = g_build_filename(param_1,local_18,0);
          local_20 = g_module_open(local_1c,3);
          g_free(local_1c);
          if (local_20 != 0) {
            g_module_symbol(local_20,"g_io_module_query",&local_2c);
            if ((local_2c != (code *)0x0) && (local_24 = (*local_2c)(), local_24 != 0)) {
              g_string_append_printf(local_14,&DAT_000091f4,local_18);
              for (local_c = 0; *(int *)(local_24 + local_c * 4) != 0; local_c = local_c + 1) {
                if (local_c == 0) {
                  puVar4 = &DAT_000091dc;
                }
                else {
                  puVar4 = &DAT_000091fc;
                }
                g_string_append_printf
                          (local_14,&DAT_00009200,puVar4,*(undefined4 *)(local_24 + local_c * 4));
              }
              g_string_append(local_14,&DAT_00009208);
              g_strfreev(local_24);
            }
            g_module_close(local_20);
          }
        }
      }
      g_dir_close(local_10);
      local_28 = g_build_filename(param_1,"giomodule.cache",0);
      if (local_14[1] == 0) {
        iVar1 = g_unlink(local_28);
        if ((iVar1 != 0) && (piVar2 = __errno_location(), *piVar2 != 2)) {
          piVar2 = __errno_location();
          uVar3 = g_strerror(*piVar2);
          g_printerr("Unable to unlink %s: %s\n",local_28,uVar3);
        }
      }
      else {
        local_30 = 0;
        iVar1 = g_file_set_contents(local_28,*local_14,local_14[1],&local_30);
        if (iVar1 == 0) {
          g_printerr("Unable to create %s: %s\n",local_28,*(undefined4 *)(local_30 + 8));
          g_error_free(local_30);
        }
      }
      g_string_free(local_14,1);
    }
  }
  return;
}
