// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000ae78、gst_discoverer_stream_info_get_next、gst_discoverer_container_info_get_type、g_type_check_instance_is_a、gst_discoverer_container_info_get_streams，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000b140
// 地址：0xb140
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b140(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_10;
  int local_c;

  if (param_1 != (int *)0x0) {
    FUN_0000ae78(param_1,param_2);
    iVar1 = gst_discoverer_stream_info_get_next(param_1);
    if (iVar1 == 0) {
      iVar1 = gst_discoverer_container_info_get_type();
      if (param_1 == (int *)0x0) {
        local_c = 0;
      }
      else if ((*param_1 == 0) || (*(int *)*param_1 != iVar1)) {
        local_c = g_type_check_instance_is_a(param_1,iVar1);
      }
      else {
        local_c = 1;
      }
      if (local_c != 0) {
        puVar2 = (undefined4 *)gst_discoverer_container_info_get_streams(param_1);
        for (local_10 = puVar2; local_10 != (undefined4 *)0x0; local_10 = (undefined4 *)local_10[1])
        {
          FUN_0000b140(*local_10,param_2 + 1);
        }
        gst_discoverer_stream_info_list_free(puVar2);
      }
    }
    else {
      FUN_0000b140(iVar1,param_2 + 1);
      g_object_unref(iVar1);
    }
  }
  return;
}
