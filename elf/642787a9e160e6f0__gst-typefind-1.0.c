int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = FUN_00009184();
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

void g_dir_close(void)

{
  g_dir_close();
  return;
}

void gst_object_unref(void)

{
  gst_object_unref();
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

void g_option_context_free(void)

{
  g_option_context_free();
  return;
}

void g_clear_error(void)

{
  g_clear_error();
  return;
}

void gst_bin_add_many(void)

{
  gst_bin_add_many();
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

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void g_option_context_add_main_entries(void)

{
  g_option_context_add_main_entries();
  return;
}

void bindtextdomain(void)

{
  bindtextdomain();
  return;
}

void gst_init_get_option_group(void)

{
  gst_init_get_option_group();
  return;
}

void gst_pipeline_get_bus(void)

{
  gst_pipeline_get_bus();
  return;
}

void gst_version_string(void)

{
  gst_version_string();
  return;
}

void g_strv_length(void)

{
  g_strv_length();
  return;
}

void g_assertion_message_expr(void)

{
  g_assertion_message_expr();
  return;
}

void bind_textdomain_codeset(void)

{
  bind_textdomain_codeset();
  return;
}

void gst_caps_to_string(void)

{
  gst_caps_to_string();
  return;
}

void gst_element_factory_make(void)

{
  gst_element_factory_make();
  return;
}

void gst_mini_object_copy(void)

{
  gst_mini_object_copy();
  return;
}

void gst_debug_log(void)

{
  gst_debug_log();
  return;
}

void gst_mini_object_unref(void)

{
  gst_mini_object_unref();
  return;
}

void g_option_context_parse(void)

{
  g_option_context_parse();
  return;
}

char * setlocale(int __category,char *__locale)

{
  char *pcVar1;

  pcVar1 = setlocale(__category,__locale);
  return pcVar1;
}

void g_object_set(void)

{
  g_object_set();
  return;
}

void gst_pipeline_new(void)

{
  gst_pipeline_new();
  return;
}

void g_option_context_add_group(void)

{
  g_option_context_add_group();
  return;
}

void gst_element_get_state(void)

{
  gst_element_get_state();
  return;
}

void gst_bus_poll(void)

{
  gst_bus_poll();
  return;
}

void g_type_check_instance_is_a(void)

{
  g_type_check_instance_is_a();
  return;
}

void gst_element_set_state(void)

{
  gst_element_set_state();
  return;
}

void g_get_prgname(void)

{
  g_get_prgname();
  return;
}

void g_signal_connect_data(void)

{
  g_signal_connect_data();
  return;
}

void gst_element_get_type(void)

{
  gst_element_get_type();
  return;
}

void gst_element_link_many(void)

{
  gst_element_link_many();
  return;
}

void gst_message_parse_error(void)

{
  gst_message_parse_error();
  return;
}

void textdomain(void)

{
  textdomain();
  return;
}

void g_option_context_new(void)

{
  g_option_context_new();
  return;
}

void g_strfreev(void)

{
  g_strfreev();
  return;
}

void g_set_prgname(void)

{
  g_set_prgname();
  return;
}

void exit(int __status)

{

  exit(__status);
}

void g_dir_open(void)

{
  g_dir_open();
  return;
}

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_000098bc,param_2,&param_3,FUN_00009adc,&DAT_00009b40,param_1);

  abort();
}

void FUN_00009184(void)

{
  __gmon_start__();
  return;
}

void FUN_000091a8(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0001221c == '\0') {
    FUN_000091a8();
    DAT_0001221c = 1;
    return;
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_0000927c(undefined4 param_1)

{
  gst_mini_object_unref(param_1);
  return;
}

undefined4 FUN_0000929c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = gst_mini_object_copy(param_1);
  return uVar1;
}

void FUN_000092c4(undefined4 param_1)

{
  gst_mini_object_unref(param_1);
  return;
}

void FUN_000092e4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (DAT_00012220 != 0) {
    uVar1 = gst_version_string();
    uVar2 = g_get_prgname();
    g_print("%s version %d.%d.%d\n",uVar2,1,8,3);
    g_print(&DAT_00009b68,uVar1);
    g_print(&DAT_00009b68,"Unknown package origin");
    g_free(uVar1);

    exit(0);
  }
  return;
}

void FUN_0000936c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_4 != (undefined4 *)0x0) {
    uVar1 = FUN_0000929c(param_3);
    *param_4 = uVar1;
  }
  return;
}

void FUN_000093b0(undefined4 param_1)

{
  int local_64;
  int local_60;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int *local_44;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_60 = 0;
  local_18 = g_dir_open(param_1,0,0);
  if (local_18 == 0) {
    local_24 = gst_pipeline_new("pipeline");
    local_2c = (int *)gst_element_factory_make("filesrc","source");
    local_28 = local_2c;
    local_30 = gst_element_get_type();
    if (local_2c == (int *)0x0) {
      local_c = 0;
    }
    else if ((*local_2c == 0) || (*(int *)*local_2c != local_30)) {
      local_c = g_type_check_instance_is_a(local_2c,local_30);
    }
    else {
      local_c = 1;
    }
    if (local_c == 0) {
      g_assertion_message_expr(0,"gst-typefind.c",0x49,"typefind_file","GST_IS_ELEMENT (source)");
    }
    local_38 = (int *)gst_element_factory_make("typefind","typefind");
    local_34 = local_38;
    local_3c = gst_element_get_type();
    if (local_38 == (int *)0x0) {
      local_10 = 0;
    }
    else if ((*local_38 == 0) || (*(int *)*local_38 != local_3c)) {
      local_10 = g_type_check_instance_is_a(local_38,local_3c);
    }
    else {
      local_10 = 1;
    }
    if (local_10 == 0) {
      g_assertion_message_expr(0,"gst-typefind.c",0x4b,"typefind_file","GST_IS_ELEMENT (typefind)");
    }
    local_40 = gst_element_factory_make("fakesink","fakesink");
    local_44 = local_34;
    local_48 = gst_element_get_type();
    if (local_44 == (int *)0x0) {
      local_14 = 0;
    }
    else if ((*local_44 == 0) || (*(int *)*local_44 != local_48)) {
      local_14 = g_type_check_instance_is_a(local_44,local_48);
    }
    else {
      local_14 = 1;
    }
    if (local_14 == 0) {
      g_assertion_message_expr(0,"gst-typefind.c",0x4d,"typefind_file","GST_IS_ELEMENT (typefind)");
    }
    gst_bin_add_many(local_24,local_28,local_34,local_40,0);
    gst_element_link_many(local_28,local_34,local_40,0);
    g_signal_connect_data(local_34,"have-type",FUN_0000936c,&local_60,0,0);
    g_object_set(local_28,"location",param_1,0);
    if (4 < _gst_debug_min) {
      gst_debug_log(GST_CAT_DEFAULT,5,"gst-typefind.c","typefind_file",0x57,0,
                    "Starting typefinding for %s",param_1);
    }
    gst_element_set_state(local_24,3);
    local_4c = gst_element_get_state(local_24,auStack_5c,0,auStack_5c,0xffffffffffffffff);
    if (local_4c == 0) {
      local_64 = 0;
      local_50 = gst_pipeline_get_bus(local_24);
      local_54 = gst_bus_poll(local_50,2,0,0);
      gst_object_unref(local_50);
      if (local_54 == 0) {
        g_printerr("%s - FAILED: unknown error\n",param_1);
      }
      else {
        gst_message_parse_error(local_54,&local_64,0);
        g_printerr("%s - FAILED: %s\n",param_1,*(undefined4 *)(local_64 + 8));
        g_clear_error(&local_64);
        FUN_000092c4(local_54);
      }
    }
    else if (local_4c == 1) {
      if (local_60 == 0) {
        g_print("%s - %s\n",param_1,"No type found");
      }
      else {
        local_58 = gst_caps_to_string(local_60);
        g_print("%s - %s\n",param_1,local_58);
        g_free(local_58);
        FUN_0000927c(local_60);
      }
    }
    else {
      g_assertion_message_expr(0,"gst-typefind.c",0x82,"typefind_file",0);
    }
    gst_element_set_state(local_24,1);
    gst_object_unref(local_24);
  }
  else {
    while (local_1c = g_dir_read_name(local_18), local_1c != 0) {
      local_20 = g_strconcat(param_1,&DAT_00009b84,local_1c,0);
      FUN_000093b0(local_20);
      g_free(local_20);
    }
    g_dir_close(local_18);
  }
  return;
}

undefined4 FUN_000098bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_78;
  undefined4 local_74;
  char *local_70 [4];
  undefined4 *local_60;
  char *local_5c;
  undefined *local_54;
  undefined4 local_48;
  int **local_44;
  int local_1c;
  int *local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;

  local_18 = (int *)0x0;
  local_1c = 0;
  local_78 = param_2;
  local_74 = param_1;
  memset(local_70,0,0x54);
  local_70[0] = "version";
  local_60 = &DAT_00012220;
  local_5c = "Print version information and exit";
  local_54 = &DAT_00009cac;
  local_48 = 6;
  local_44 = &local_18;
  setlocale(6,"");
  bindtextdomain("gstreamer-1.0",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/gstreamer-1.8.3/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("gstreamer-1.0","UTF-8");
  textdomain("gstreamer-1.0");
  g_set_prgname("gst-typefind-1.0");
  local_10 = g_option_context_new("FILES");
  g_option_context_add_main_entries(local_10,local_70,"gstreamer-1.0");
  uVar1 = gst_init_get_option_group();
  g_option_context_add_group(local_10,uVar1);
  iVar2 = g_option_context_parse(local_10,&local_74,&local_78,&local_1c);
  if (iVar2 == 0) {
    if (*(int *)(local_1c + 8) == 0) {
      pcVar3 = "(NULL)";
    }
    else {
      pcVar3 = *(char **)(local_1c + 8);
    }
    g_print("Error initializing: %s\n",pcVar3);
    g_clear_error(&local_1c);
    g_option_context_free(local_10);

    exit(1);
  }
  g_option_context_free(local_10);
  FUN_000092e4();
  if ((local_18 == (int *)0x0) || (*local_18 == 0)) {
    uVar1 = g_get_prgname();
    g_print("Please give one or more filenames to %s\n\n",uVar1);
    uVar1 = 1;
  }
  else {
    local_14 = g_strv_length(local_18);
    for (local_c = 0; local_c < local_14; local_c = local_c + 1) {
      FUN_000093b0(local_18[local_c]);
    }
    g_strfreev(local_18);
    uVar1 = 0;
  }
  return uVar1;
}

void FUN_00009adc(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _init(param_1);
  puVar2 = (undefined4 *)0x11ffc;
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
