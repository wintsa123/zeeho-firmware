// 功能：实现 dfb_core_initialize：初始化、分配或创建对象并建立所需关联；调用 direct_hash_create、direct_mutex_init、fusion_shm_pool_create、dfb_graphics_state_pool_create、dfb_layer_context_pool_create，使用字符串 "DirectFB Data Pool"，并访问全局量 PTR_dfb_colorhash_core_000bdd94，根据条件分支处理。
// 名称：dfb_core_initialize
// 地址：0x462e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_core_initialize(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined **ppuVar6;
  int local_20;
  undefined4 local_1c;

  direct_hash_create(0x17,param_1 + 0x30);
  direct_mutex_init(param_1 + 0x68);
  iVar5 = *(int *)(param_1 + 0x10);
  iVar1 = fusion_shm_pool_create
                    (*(undefined4 *)(param_1 + 0xc),"DirectFB Data Pool",0x1000000,
                     *(undefined1 *)(fusion_config + 4),iVar5 + 0x30);
  if (iVar1 == 0) {
    uVar2 = dfb_graphics_state_pool_create(*(undefined4 *)(param_1 + 0xc));
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 8) = uVar2;
    uVar2 = dfb_layer_context_pool_create(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 0xc) = uVar2;
    uVar2 = dfb_layer_region_pool_create(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 0x10) = uVar2;
    uVar2 = dfb_palette_pool_create(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 0x14) = uVar2;
    uVar2 = dfb_surface_pool_create(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 0x18) = uVar2;
    uVar2 = dfb_surface_allocation_pool_create(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 0x1c) = uVar2;
    uVar2 = dfb_surface_buffer_pool_create(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 0x20) = uVar2;
    uVar2 = dfb_surface_client_pool_create(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 0x24) = uVar2;
    uVar2 = dfb_window_pool_create(uVar3);
    *(undefined4 *)(iVar5 + 0x28) = uVar2;
    puVar4 = dfb_clipboard_core;
    ppuVar6 = &PTR_dfb_colorhash_core_000bdd94;
    while( true ) {
      iVar1 = dfb_core_part_initialize(param_1,puVar4);
      if (iVar1 != 0) {
        FUN_000453a0(param_1,1);
        return iVar1;
      }
      if (ppuVar6 == (undefined **)&DAT_000bddb4) break;
      puVar4 = *ppuVar6;
      ppuVar6 = ppuVar6 + 1;
    }
    iVar1 = 0;
    if (*(int *)(dfb_config + 0x6a0) != 0) {
      iVar5 = DirectGetInterface(&local_20,"ICoreResourceManager",*(int *)(dfb_config + 0x6a0),0,0);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(local_20 + 8))(&local_1c);
        if (iVar5 == 0) {
          iVar5 = (**(code **)(local_20 + 0x14))(local_1c,param_1);
          if (iVar5 == 0) {
            if (-1 < *direct_config << 0x1e) {
              direct_messages_info
                        ("Core/Resource: Using resource manager \'%s\'\n",
                         *(undefined4 *)(dfb_config + 0x6a0));
            }
            *(undefined4 *)(param_1 + 0x2c) = local_1c;
          }
          else if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar5,"Core/Resource: Failed to construct manager \'%s\'!\n",
                       *(undefined4 *)(dfb_config + 0x6a0));
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar5,"Core/Resource: Failed to allocate manager \'%s\'!\n",
                     *(undefined4 *)(dfb_config + 0x6a0));
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar5,"Core/Resource: Failed to load manager \'%s\'!\n",
                   *(undefined4 *)(dfb_config + 0x6a0));
      }
    }
  }
  return iVar1;
}
