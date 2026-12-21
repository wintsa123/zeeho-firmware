int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = FUN_00008c64();
  return iVar1;
}

void g_free(void)

{
  g_free();
  return;
}

void abort(void)

{

  abort();
}

void g_unlink(void)

{
  g_unlink();
  return;
}

void g_dir_close(void)

{
  g_dir_close();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void g_dir_read_name(void)

{
  g_dir_read_name();
  return;
}

void g_print(void)

{
  g_print();
  return;
}

void g_module_close(void)

{
  g_module_close();
  return;
}

void g_printerr(void)

{
  g_printerr();
  return;
}

void g_string_new(void)

{
  g_string_new();
  return;
}

void g_string_free(void)

{
  g_string_free();
  return;
}

void g_type_ensure(void)

{
  g_type_ensure();
  return;
}

void g_module_symbol(void)

{
  g_module_symbol();
  return;
}

void g_str_has_prefix(void)

{
  g_str_has_prefix();
  return;
}

void g_module_supported(void)

{
  g_module_supported();
  return;
}

void g_build_filename(void)

{
  g_build_filename();
  return;
}

void g_file_set_contents(void)

{
  g_file_set_contents();
  return;
}

void g_module_open(void)

{
  g_module_open();
  return;
}

void g_strerror(void)

{
  g_strerror();
  return;
}

void g_error_free(void)

{
  g_error_free();
  return;
}

void g_strfreev(void)

{
  g_strfreev();
  return;
}

void g_str_has_suffix(void)

{
  g_str_has_suffix();
  return;
}

void g_string_append(void)

{
  g_string_append();
  return;
}

void g_string_append_printf(void)

{
  g_string_append_printf();
  return;
}

void g_dir_open(void)

{
  g_dir_open();
  return;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_000090a0,param_2,&param_3,FUN_0000913c,&DAT_000091a0,param_1);

  abort();
}

void FUN_00008c64(void)

{
  __gmon_start__();
  return;
}

void FUN_00008c88(void)

{
  return;
}

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    FUN_00008c88();
    __bss_start__ = 1;
    return;
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00008d5c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = g_str_has_prefix(param_1,&DAT_000091b0);
  if ((iVar1 == 0) || (iVar1 = g_str_has_suffix(param_1,&DAT_000091b4), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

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

undefined4 FUN_000090a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;

  if (param_1 == 1) {
    g_print("Usage: gio-querymodules <directory1> [<directory2> ...]\n");
    g_print("Will update giomodule.cache in the listed directories\n");
    uVar1 = 1;
  }
  else {
    g_type_ensure(0x50);
    for (local_c = 1; local_c < param_1; local_c = local_c + 1) {
      FUN_00008dbc(*(undefined4 *)(param_2 + local_c * 4));
    }
    uVar1 = 0;
  }
  return uVar1;
}

void FUN_0000913c(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _init(param_1);
  puVar2 = (undefined4 *)0x11368;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}

void _fini(void)

{
  return;
}
