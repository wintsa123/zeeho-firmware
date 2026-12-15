// 功能：实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Real::Initialize、Core_GetIdentity、direct_hash_create、direct_mutex_init、fusion_shm_pool_create，使用字符串 "DirectFB Data Pool"，并访问全局量 PTR_dfb_colorhash_core_000bdd94，根据条件分支处理。
// 名称：Initialize
// 地址：0x384d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::Initialize() */

int __thiscall DirectFB::ICore_Real::Initialize(ICore_Real *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined **ppuVar7;
  int iStack_20;
  undefined4 auStack_1c [2];

  iVar1 = Core_GetIdentity();
  if (iVar1 != 1) {
    return 0x192fa3af;
  }
  iVar2 = *(int *)(this + 4);
  direct_hash_create(0x17,iVar2 + 0x30);
  direct_mutex_init(iVar2 + 0x68);
  iVar6 = *(int *)(iVar2 + 0x10);
  iVar1 = fusion_shm_pool_create
                    (*(undefined4 *)(iVar2 + 0xc),"DirectFB Data Pool",0x1000000,
                     *(undefined1 *)(fusion_config + 4),iVar6 + 0x30);
  if (iVar1 == 0) {
    uVar3 = dfb_graphics_state_pool_create(*(undefined4 *)(iVar2 + 0xc));
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar6 + 8) = uVar3;
    uVar3 = dfb_layer_context_pool_create(uVar4);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar6 + 0xc) = uVar3;
    uVar3 = dfb_layer_region_pool_create(uVar4);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar6 + 0x10) = uVar3;
    uVar3 = dfb_palette_pool_create(uVar4);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar6 + 0x14) = uVar3;
    uVar3 = dfb_surface_pool_create(uVar4);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar6 + 0x18) = uVar3;
    uVar3 = dfb_surface_allocation_pool_create(uVar4);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar6 + 0x1c) = uVar3;
    uVar3 = dfb_surface_buffer_pool_create(uVar4);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar6 + 0x20) = uVar3;
    uVar3 = dfb_surface_client_pool_create(uVar4);
    uVar4 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar6 + 0x24) = uVar3;
    uVar3 = dfb_window_pool_create(uVar4);
    *(undefined4 *)(iVar6 + 0x28) = uVar3;
    puVar5 = dfb_clipboard_core;
    ppuVar7 = &PTR_dfb_colorhash_core_000bdd94;
    while( true ) {
      iVar1 = dfb_core_part_initialize(iVar2,puVar5);
      if (iVar1 != 0) {
        FUN_000453a0(iVar2,1);
        return iVar1;
      }
      if (ppuVar7 == (undefined **)&DAT_000bddb4) break;
      puVar5 = *ppuVar7;
      ppuVar7 = ppuVar7 + 1;
    }
    iVar1 = 0;
    if (*(int *)(dfb_config + 0x6a0) != 0) {
      iVar6 = DirectGetInterface(&iStack_20,"ICoreResourceManager",*(int *)(dfb_config + 0x6a0),0,0)
      ;
      if (iVar6 == 0) {
        iVar6 = (**(code **)(iStack_20 + 8))(auStack_1c);
        if (iVar6 == 0) {
          iVar6 = (**(code **)(iStack_20 + 0x14))(auStack_1c[0],iVar2);
          if (iVar6 == 0) {
            if (-1 < *direct_config << 0x1e) {
              direct_messages_info
                        ("Core/Resource: Using resource manager \'%s\'\n",
                         *(undefined4 *)(dfb_config + 0x6a0));
            }
            *(undefined4 *)(iVar2 + 0x2c) = auStack_1c[0];
          }
          else if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar6,"Core/Resource: Failed to construct manager \'%s\'!\n",
                       *(undefined4 *)(dfb_config + 0x6a0));
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar6,"Core/Resource: Failed to allocate manager \'%s\'!\n",
                     *(undefined4 *)(dfb_config + 0x6a0));
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar6,"Core/Resource: Failed to load manager \'%s\'!\n",
                   *(undefined4 *)(dfb_config + 0x6a0));
      }
    }
  }
  return iVar1;
}
