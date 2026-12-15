// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_registry_get、gst_element_factory_get_type、gst_registry_get_feature_list、gst_plugin_feature_get_plugin、g_print，使用字符串 "element-%s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000f2a0
// 地址：0xf2a0
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000f2a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_14;

  uVar1 = gst_registry_get();
  uVar2 = gst_element_factory_get_type();
  piVar3 = (int *)gst_registry_get_feature_list(uVar1,uVar2);
  for (local_14 = piVar3; local_14 != (int *)0x0; local_14 = (int *)local_14[1]) {
    iVar5 = *local_14;
    iVar4 = gst_plugin_feature_get_plugin(iVar5);
    if (iVar4 == param_1) {
      g_print("element-%s\n",*(undefined4 *)(iVar5 + 0x14));
      FUN_0000f1c0(iVar5);
      FUN_0000eed4(iVar5);
    }
    if (iVar4 != 0) {
      gst_object_unref(iVar4);
    }
  }
  g_list_foreach(piVar3,gst_object_unref,0);
  g_list_free(piVar3);
  return;
}
