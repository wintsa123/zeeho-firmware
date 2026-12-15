// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000b0e0、gst_element_factory_get_num_pad_templates、gst_element_factory_get_static_pad_templates、_gst_debug_nameof_funcptr、request_new_pad，使用字符串 "Pad Templates: "，并访问全局量 DAT_0000fb64，根据条件分支处理。
// 名称：FUN_0000cbdc
// 地址：0xcbdc
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000cbdc(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *local_c;

  FUN_0000b0e0("Pad Templates:\n");
  iVar1 = gst_element_factory_get_num_pad_templates(param_2);
  if (iVar1 == 0) {
    FUN_0000b0e0("  none\n");
  }
  else {
    iVar1 = *param_1;
    local_c = (int *)gst_element_factory_get_static_pad_templates(param_2);
    while (local_c != (int *)0x0) {
      puVar3 = (undefined4 *)*local_c;
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      else {
        local_c = (int *)local_c[1];
      }
      if (puVar3[1] == 1) {
        FUN_0000b0e0("  SRC template: \'%s\'\n",*puVar3);
      }
      else if (puVar3[1] == 2) {
        FUN_0000b0e0("  SINK template: \'%s\'\n",*puVar3);
      }
      else {
        FUN_0000b0e0("  UNKNOWN!!! template: \'%s\'\n",*puVar3);
      }
      if (puVar3[2] == 0) {
        FUN_0000b0e0("    Availability: Always\n");
      }
      else if (puVar3[2] == 1) {
        FUN_0000b0e0("    Availability: Sometimes\n");
      }
      else if (puVar3[2] == 2) {
        FUN_0000b0e0("    Availability: On request\n");
        uVar2 = _gst_debug_nameof_funcptr(*(undefined4 *)(iVar1 + 0x7c));
        FUN_0000b0e0("      Has request_new_pad() function: %s\n",uVar2);
      }
      else {
        FUN_0000b0e0("    Availability: UNKNOWN!!!\n");
      }
      if (puVar3[4] != 0) {
        FUN_0000b0e0("    Capabilities:\n");
        uVar2 = gst_static_caps_get(puVar3 + 3);
        FUN_0000b1a4(uVar2,"      ");
      }
      FUN_0000b0e0(&DAT_0000fb64);
    }
  }
  return;
}
