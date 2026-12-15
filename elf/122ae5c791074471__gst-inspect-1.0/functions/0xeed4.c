// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_element_factory_get_metadata、g_return_if_fail_warning、strstr、gst_element_factory_get_static_pad_templates、gst_static_pad_template_get_caps，使用字符串 "klass"，并访问全局量 DAT_00010a08，根据条件分支处理。
// 名称：FUN_0000eed4
// 地址：0xeed4
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000eed4(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_1c;
  int local_18;
  int *local_14;
  char *local_10;
  int local_c;

  local_18 = 0;
  pcVar1 = (char *)gst_element_factory_get_metadata(param_1,"klass");
  if (pcVar1 == (char *)0x0) {
    g_return_if_fail_warning(0,"print_plugin_automatic_install_info_codecs","klass != NULL");
  }
  else {
    pcVar2 = strstr(pcVar1,"Demuxer");
    if ((((pcVar2 == (char *)0x0) && (pcVar2 = strstr(pcVar1,"Decoder"), pcVar2 == (char *)0x0)) &&
        (pcVar2 = strstr(pcVar1,"Depay"), pcVar2 == (char *)0x0)) &&
       (pcVar2 = strstr(pcVar1,"Parser"), pcVar2 == (char *)0x0)) {
      pcVar2 = strstr(pcVar1,"Muxer");
      if (((pcVar2 == (char *)0x0) && (pcVar2 = strstr(pcVar1,"Encoder"), pcVar2 == (char *)0x0)) &&
         (pcVar1 = strstr(pcVar1,"Pay"), pcVar1 == (char *)0x0)) {
        return;
      }
      local_10 = "encoder";
      local_c = 1;
    }
    else {
      local_10 = "decoder";
      local_c = 2;
    }
    for (local_14 = (int *)gst_element_factory_get_static_pad_templates(param_1);
        local_14 != (int *)0x0; local_14 = (int *)local_14[1]) {
      if (*(int *)(*local_14 + 4) == local_c) {
        local_18 = gst_static_pad_template_get_caps(*local_14);
        break;
      }
    }
    if (local_18 == 0) {
      g_printerr("Couldn\'t find static pad template for %s \'%s\'\n",local_10,
                 *(undefined4 *)(param_1 + 0x14));
    }
    else {
      uVar3 = gst_mini_object_make_writable(local_18);
      uVar4 = gst_caps_get_size(uVar3);
      for (local_1c = 0; local_1c < uVar4; local_1c = local_1c + 1) {
        uVar5 = gst_caps_get_structure(uVar3,local_1c);
        gst_structure_remove_field(uVar5,"pixel-aspect-ratio");
        gst_structure_remove_field(uVar5,"framerate");
        gst_structure_remove_field(uVar5,"channels");
        gst_structure_remove_field(uVar5,"width");
        gst_structure_remove_field(uVar5,"height");
        gst_structure_remove_field(uVar5,&DAT_00010a08);
        gst_structure_remove_field(uVar5,"depth");
        gst_structure_remove_field(uVar5,"clock-rate");
        uVar5 = gst_structure_to_string(uVar5);
        g_print("%s-%s\n",local_10,uVar5);
        g_free(uVar5);
      }
      FUN_0000b038(uVar3);
    }
  }
  return;
}
