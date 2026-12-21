int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = FUN_00008df0();
  return iVar1;
}

void g_free(void)

{
  g_free();
  return;
}

void g_resource_lookup_data(void)

{
  g_resource_lookup_data();
  return;
}

void g_bytes_get_data(void)

{
  g_bytes_get_data();
  return;
}

void abort(void)

{

  abort();
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void g_print(void)

{
  g_print();
  return;
}

void g_strconcat(void)

{
  g_strconcat();
  return;
}

void g_printerr(void)

{
  g_printerr();
  return;
}

void g_string_printf(void)

{
  g_string_printf();
  return;
}

void g_string_new(void)

{
  g_string_new();
  return;
}

void bindtextdomain(void)

{
  bindtextdomain();
  return;
}

void gettext(void)

{
  gettext();
  return;
}

void g_resource_get_info(void)

{
  g_resource_get_info();
  return;
}

void bind_textdomain_codeset(void)

{
  bind_textdomain_codeset();
  return;
}

void g_bytes_new_take(void)

{
  g_bytes_new_take();
  return;
}

void g_strdup_printf(void)

{
  g_strdup_printf();
  return;
}

void g_string_free(void)

{
  g_string_free();
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

char * setlocale(int __category,char *__locale)

{
  char *pcVar1;

  pcVar1 = setlocale(__category,__locale);
  return pcVar1;
}

void g_resource_unref(void)

{
  g_resource_unref();
  return;
}

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;

  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;

  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}

void g_resource_enumerate_children(void)

{
  g_resource_enumerate_children();
  return;
}

void g_bytes_unref(void)

{
  g_bytes_unref();
  return;
}

void g_resource_new_from_data(void)

{
  g_resource_new_from_data();
  return;
}

void g_file_get_contents(void)

{
  g_file_get_contents();
  return;
}

void textdomain(void)

{
  textdomain();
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

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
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

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_00009870,param_2,&param_3,FUN_00009b34,&DAT_00009b98,param_1);

  abort();
}

void FUN_00008df0(void)

{
  __gmon_start__();
  return;
}

void FUN_00008e14(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000124e8 == '\0') {
    FUN_00008e14();
    DAT_000124e8 = 1;
    return;
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00008ee8(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  iVar1 = g_file_get_contents(param_1,&local_14,&local_18,0);
  if (iVar1 != 0) {
    local_10 = g_bytes_new_take(local_14,local_18);
    local_c = g_resource_new_from_data(local_10,0);
    g_bytes_unref(local_10);
  }
  return local_c;
}

void FUN_00008f68(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,int param_5)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  size_t local_20;
  char *local_1c;
  int local_18;
  int local_14;

  local_2c = 0;
  local_18 = g_resource_enumerate_children(param_1,param_2,0,&local_2c);
  if (local_2c == 0) {
    for (local_14 = 0; *(int *)(local_18 + local_14 * 4) != 0; local_14 = local_14 + 1) {
      local_1c = (char *)g_strconcat(param_2,*(undefined4 *)(local_18 + local_14 * 4),0);
      sVar1 = strlen(local_1c);
      sVar2 = strlen(param_4);
      if (sVar1 < sVar2) {
        local_20 = strlen(local_1c);
      }
      else {
        local_20 = strlen(param_4);
      }
      iVar3 = strncmp(local_1c,param_4,local_20);
      if (iVar3 == 0) {
        iVar3 = g_resource_get_info(param_1,local_1c,0,&local_24,&local_28,0);
        if (iVar3 == 0) {
          FUN_00008f68(param_1,local_1c,param_3,param_4,param_5);
        }
        else if (param_5 == 0) {
          g_print(&DAT_00009ba8,local_1c);
        }
        else {
          if (*param_3 == '\0') {
            puVar5 = &DAT_00009bb0;
          }
          else {
            puVar5 = &DAT_00009bac;
          }
          if ((local_28 & 1) == 0) {
            puVar4 = &DAT_00009bb8;
          }
          else {
            puVar4 = &DAT_00009bb4;
          }
          g_print("%s%s%6u %s %s\n",param_3,puVar5,local_24,puVar4,local_1c);
        }
        g_free(local_1c);
      }
    }
    g_strfreev(local_18);
  }
  else {
    g_printerr(&DAT_00009ba8,*(undefined4 *)(local_2c + 8));
    g_error_free(local_2c);
  }
  return;
}

void FUN_00009190(undefined4 param_1,undefined4 param_2)

{
  size_t local_18;
  size_t local_14;
  void *local_10;
  int local_c;

  local_c = g_resource_lookup_data(param_1,param_2,0,0);
  if (local_c == 0) {
    g_printerr("Can\'t find resource path %s\n",param_2);
  }
  else {
    local_10 = (void *)g_bytes_get_data(local_c,&local_18);
    local_14 = fwrite(local_10,1,local_18,stdout);
    if (local_14 < local_18) {
      g_printerr("Data truncated\n");
    }
    g_bytes_unref(local_c);
  }
  return;
}

void FUN_0000923c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00008ee8(param_1);
  if (iVar1 == 0) {
    g_printerr("Don\'t know how to handle %s\n",param_1);
    g_printerr("gresource is built without elf support\n");
  }
  else {
    g_resource_unref(iVar1);
  }
  return;
}

void FUN_000092a0(undefined4 param_1,undefined4 param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00008ee8(param_1);
  if (iVar1 == 0) {
    g_printerr("Don\'t know how to handle %s\n",param_1);
    g_printerr("gresource is built without elf support\n");
  }
  else {
    if (param_3 == (undefined *)0x0) {
      param_3 = &DAT_00009bb0;
    }
    FUN_00008f68(iVar1,&DAT_00009c44,&DAT_00009bb0,param_3,param_4);
    g_resource_unref(iVar1);
  }
  return;
}

void FUN_0000933c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00008ee8(param_1);
  if (iVar1 == 0) {
    g_printerr("Don\'t know how to handle %s\n",param_1);
    g_printerr("gresource is built without elf support\n");
  }
  else {
    FUN_00009190(iVar1,param_3);
    g_resource_unref(iVar1);
  }
  return;
}

bool FUN_000093ac(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  char *local_20;
  int local_1c;
  undefined *local_14;
  char *local_10;
  undefined4 local_c;

  local_14 = (undefined *)0x0;
  puVar1 = (undefined4 *)g_string_new(0);
  local_20 = param_2;
  local_1c = param_1;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"help");
    if (iVar2 == 0) {
      local_c = gettext("Print help");
      local_10 = (char *)gettext("[COMMAND]");
    }
    else {
      iVar2 = strcmp(param_2,"sections");
      if (iVar2 == 0) {
        local_c = gettext("List sections containing resources in an elf FILE");
        local_10 = (char *)gettext(&DAT_00009ca8);
      }
      else {
        iVar2 = strcmp(param_2,"list");
        if (iVar2 == 0) {
          local_c = gettext(
                           "List resources\nIf SECTION is given, only list resources in this section\nIf PATH is given, only list matching resources"
                           );
          local_10 = (char *)gettext("FILE [PATH]");
          uVar3 = gettext("SECTION");
          local_14 = (undefined *)g_strdup_printf("[--section %s]",uVar3);
        }
        else {
          iVar2 = strcmp(param_2,"details");
          if (iVar2 == 0) {
            local_c = gettext(
                             "List resources with details\nIf SECTION is given, only list resources in this section\nIf PATH is given, only list matching resources\nDetails include the section, size and compression"
                             );
            local_10 = (char *)gettext("FILE [PATH]");
            uVar3 = gettext("SECTION");
            local_14 = (undefined *)g_strdup_printf("[--section %s]",uVar3);
          }
          else {
            iVar2 = strcmp(param_2,"extract");
            if (iVar2 == 0) {
              local_c = gettext("Extract a resource file to stdout");
              local_10 = (char *)gettext("FILE PATH");
              uVar3 = gettext("SECTION");
              local_14 = (undefined *)g_strdup_printf("[--section %s]",uVar3);
            }
            else {
              uVar3 = gettext("Unknown command %s\n\n");
              g_string_printf(puVar1,uVar3,param_2);
              local_1c = 0;
              local_20 = (char *)0x0;
            }
          }
        }
      }
    }
  }
  if (local_20 == (char *)0x0) {
    uVar3 = gettext(
                   "Usage:\n  gresource [--section SECTION] COMMAND [ARGS...]\n\nCommands:\n  help                      Show this information\n  sections                  List resource sections\n  list                      List resources\n  details                   List resources with details\n  extract                   Extract a resource\n\nUse \'gresource help COMMAND\' to get detailed help.\n\n"
                   );
    g_string_append(puVar1,uVar3);
  }
  else {
    uVar3 = gettext("Usage:\n  gresource %s%s%s %s\n\n%s\n\n");
    if (local_14 == (undefined *)0x0) {
      puVar5 = &DAT_00009bb0;
      puVar6 = &DAT_00009bb0;
    }
    else {
      puVar6 = &DAT_00009bac;
      puVar5 = local_14;
    }
    if (*local_10 == '\0') {
      pcVar4 = "";
    }
    else {
      pcVar4 = local_10;
    }
    g_string_append_printf(puVar1,uVar3,puVar5,puVar6,local_20,pcVar4,local_c);
    uVar3 = gettext("Arguments:\n");
    g_string_append(puVar1,uVar3);
    if (local_14 != (undefined *)0x0) {
      uVar3 = gettext("  SECTION   An (optional) elf section name\n");
      g_string_append(puVar1,uVar3);
    }
    pcVar4 = (char *)gettext("[COMMAND]");
    pcVar4 = strstr(local_10,pcVar4);
    if (pcVar4 != (char *)0x0) {
      uVar3 = gettext("  COMMAND   The (optional) command to explain\n");
      g_string_append(puVar1,uVar3);
    }
    pcVar4 = (char *)gettext(&DAT_00009ca8);
    pcVar4 = strstr(local_10,pcVar4);
    if (pcVar4 != (char *)0x0) {
      iVar2 = strcmp(local_20,"sections");
      if (iVar2 == 0) {
        uVar3 = gettext("  FILE      An elf file (a binary or a shared library)\n");
        g_string_append(puVar1,uVar3);
      }
      else {
        uVar3 = gettext(
                       "  FILE      An elf file (a binary or a shared library)\n            or a compiled resource file\n"
                       );
        g_string_append(puVar1,uVar3);
      }
    }
    pcVar4 = (char *)gettext("[PATH]");
    pcVar4 = strstr(local_10,pcVar4);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)gettext(&DAT_0000a140);
      pcVar4 = strstr(local_10,pcVar4);
      if (pcVar4 != (char *)0x0) {
        uVar3 = gettext("  PATH      A resource path\n");
        g_string_append(puVar1,uVar3);
      }
    }
    else {
      uVar3 = gettext("  PATH      An (optional) resource path (may be partial)\n");
      g_string_append(puVar1,uVar3);
    }
    g_string_append(puVar1,&DAT_0000a168);
  }
  if (local_1c == 0) {
    g_printerr(&DAT_00009ba8,*puVar1);
  }
  else {
    g_print(&DAT_0000a16c,*puVar1);
  }
  g_free(local_14);
  g_string_free(puVar1,1);
  return local_1c == 0;
}

undefined4 FUN_00009870(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_20;
  int local_1c;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  setlocale(6,"");
  textdomain("glib20");
  bindtextdomain("glib20",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/glib-2.40.2/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("glib20","UTF-8");
  if (param_1 < 2) {
    uVar1 = FUN_000093ac(0,0);
  }
  else {
    local_20 = param_2;
    local_1c = param_1;
    if ((3 < param_1) && (iVar2 = strcmp(*(char **)(param_2 + 4),"--section"), iVar2 == 0)) {
      local_c = *(undefined4 *)(param_2 + 8);
      local_20 = param_2 + 8;
      local_1c = param_1 + -2;
    }
    iVar2 = strcmp(*(char **)(local_20 + 4),"help");
    if (iVar2 == 0) {
      uVar1 = FUN_000093ac(1,*(undefined4 *)(local_20 + 8));
    }
    else {
      if ((local_1c == 4) && (iVar2 = strcmp(*(char **)(local_20 + 4),"extract"), iVar2 == 0)) {
        local_14 = FUN_0000933c;
      }
      else if ((local_1c == 3) && (iVar2 = strcmp(*(char **)(local_20 + 4),"sections"), iVar2 == 0))
      {
        local_14 = FUN_0000923c;
      }
      else if (((local_1c == 3) || (local_1c == 4)) &&
              (iVar2 = strcmp(*(char **)(local_20 + 4),"list"), iVar2 == 0)) {
        local_14 = FUN_000092a0;
        local_10 = 0;
      }
      else {
        if (((local_1c != 3) && (local_1c != 4)) ||
           (iVar2 = strcmp(*(char **)(local_20 + 4),"details"), iVar2 != 0)) {
          uVar1 = FUN_000093ac(0,*(undefined4 *)(local_20 + 4));
          return uVar1;
        }
        local_14 = FUN_000092a0;
        local_10 = 1;
      }
      if (local_1c < 4) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(local_20 + 0xc);
      }
      (*local_14)(*(undefined4 *)(local_20 + 8),local_c,uVar1,local_10);
      uVar1 = 0;
    }
  }
  return uVar1;
}

void FUN_00009b34(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _init(param_1);
  puVar2 = (undefined4 *)0x122f4;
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
