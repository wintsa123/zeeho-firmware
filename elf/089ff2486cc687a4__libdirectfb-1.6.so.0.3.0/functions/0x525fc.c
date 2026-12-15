// 功能：实现 dfb_layer_context_get_primary_region：查询、读取或获取所需数据；调用 dfb_layer_context_lock、dfb_layer_context_unlock、dfb_layer_region_create、direct_messages_error、fusion_ref_down，使用字符串 "DirectFB/core/layers: Could not create primar…"，并访问全局量 LAB_00052654，根据条件分支处理。
// 名称：dfb_layer_context_get_primary_region
// 地址：0x525fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_get_primary_region(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int local_2c [2];

  iVar1 = dfb_layer_context_lock();
  if (iVar1 == 0) {
    do {
      while (*(int *)(param_1 + 0x10c) == 0) {
LAB_00052654:
        if (param_2 == 0) {
LAB_000526bc:
          dfb_layer_context_unlock(param_1);
          return 0x192fa3c2;
        }
        dfb_layer_context_unlock(param_1);
        iVar2 = dfb_layer_region_create(param_1,local_2c);
        if (iVar2 != 0) {
          if (*direct_config << 0x1c < 0) {
            return iVar2;
          }
          direct_messages_error("DirectFB/core/layers: Could not create primary region!\n");
          return iVar2;
        }
        iVar2 = dfb_layer_context_lock(param_1);
        if (iVar2 != 0) {
          fusion_ref_down(local_2c[0] + 0x20,0);
          return 0x192fa3be;
        }
        if (*(int *)(param_1 + 0x10c) == 0) {
          iVar1 = dfb_layer_region_set_configuration(local_2c[0],param_1 + 0x110,0xb01337ff);
          if (iVar1 != 0) {
            if (-1 < *direct_config << 0x1c) {
              direct_messages_derror
                        (iVar1,"DirectFB/core/layers: Could not set primary region config!\n");
            }
            fusion_ref_down(local_2c[0] + 0x20,0);
            dfb_layer_context_unlock(param_1);
            return iVar1;
          }
          *(int *)(param_1 + 0x10c) = local_2c[0];
          iVar1 = dfb_layer_context_set_configuration(param_1,param_1 + 0xd0);
          if (iVar1 != 0) {
            if (-1 < *direct_config << 0x1c) {
              direct_messages_derror
                        (iVar1,"DirectFB/core/layers: Could not set layer context config!\n");
            }
            *(undefined4 *)(param_1 + 0x10c) = 0;
            fusion_ref_down(local_2c[0] + 0x20);
            dfb_layer_context_unlock(param_1);
            return iVar1;
          }
          iVar2 = *(int *)(param_1 + 0x10c);
LAB_000526ec:
          *param_3 = iVar2;
          dfb_layer_context_unlock(param_1);
          return 0;
        }
        fusion_ref_down(local_2c[0] + 0x20,0);
      }
      local_2c[0] = iVar1;
      iVar2 = fusion_ref_stat(*(int *)(param_1 + 0x10c) + 0x20,local_2c);
      if ((iVar2 != 0) || (local_2c[0] == 0)) goto LAB_000526bc;
      iVar2 = fusion_ref_up(*(int *)(param_1 + 0x10c) + 0x20,0);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x10c);
        if (iVar2 != 0) goto LAB_000526ec;
        goto LAB_00052654;
      }
      dfb_layer_context_unlock(param_1);
      if (iVar2 != 0x192fa3b4) {
        return 0x192fa3be;
      }
      if (param_2 == 0) {
        return 0x192fa3c2;
      }
      direct_thread_sleep(10000,0);
      iVar2 = dfb_layer_context_lock(param_1);
    } while (iVar2 == 0);
  }
  return 0x192fa3be;
}
