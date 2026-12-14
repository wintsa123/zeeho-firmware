// 功能：实现 dfb_core_create：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、pthread_mutex_unlock、direct_initialize、direct_messages_info、dlopen，使用字符串 "DirectFB/Core: %s Application Core. (2025-04-…"，并访问全局量 DAT_000c0c28，根据条件分支处理。
// 名称：dfb_core_create
// 地址：0x45840
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_core_create(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined **ppuVar9;
  int local_34;
  undefined4 local_2c [2];

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0c28);
  iVar3 = core_dfb;
  if (core_dfb != 0) {
    *(int *)(core_dfb + 4) = *(int *)(core_dfb + 4) + 1;
    *param_1 = iVar3;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0c28);
    return 0;
  }
  direct_initialize();
  if (-1 < *direct_config << 0x1e) {
    direct_messages_info
              ("DirectFB/Core: %s Application Core. (2025-04-01 06:39) %s%s\n","Single","");
  }
  if (DAT_000c0c40 == 0) {
    DAT_000c0c40 = dlopen("/home7/hh.li/8368prebuilt/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/lib/libdirectfb-1.6.so.3"
                          ,0x101);
  }
  local_34 = dfb_system_lookup();
  if (local_34 == 0) {
    iVar3 = dfb_system_caps();
    if (iVar3 << 0x1d < 0) {
      if (-1 < *direct_config << 0x1e) {
        direct_messages_info
                  ("DirectFB/Core: Forcing \'secure-fusion\' option (requested by system module)\n")
        ;
      }
      *(undefined1 *)(fusion_config + 0xc) = 1;
    }
    iVar3 = dfb_system_caps();
    if (iVar3 << 0x1c < 0) {
      if (-1 < *direct_config << 0x1e) {
        direct_messages_info
                  (
                  "DirectFB/Core: Forcing \'always-indirect\' option (requested by system module)\n"
                  );
      }
      *(undefined4 *)(dfb_config + 0x6c0) = 0x80000000;
    }
    iVar3 = direct_calloc(1,0x88);
    if (iVar3 == 0) {
      local_34 = 0x192fa3b2;
      direct_messages_warn("dfb_core_create","core.c",0x125,"out of memory");
    }
    else {
      *(undefined4 *)(iVar3 + 4) = 1;
      uVar4 = direct_thread_add_init_handler(&LAB_0004534c_1,iVar3);
      *(undefined4 *)(iVar3 + 0x1c) = uVar4;
      direct_find_best_memcpy();
      core_dfb = iVar3;
      local_34 = fusion_enter(*(undefined4 *)(dfb_config + 0xac),0x2e,0,iVar3 + 0xc);
      if (local_34 == 0) {
        uVar4 = fusion_id(*(undefined4 *)(iVar3 + 0xc));
        iVar8 = dfb_config;
        cVar1 = *(char *)(dfb_config + 0x36);
        *(undefined4 *)(iVar3 + 8) = uVar4;
        if (cVar1 != '\0') {
          if (-1 < *direct_config << 0x1e) {
            direct_messages_info("DirectFB/Core: calling sync()...\n");
          }
          direct_sync();
          iVar8 = dfb_config;
        }
        if (*(char *)(iVar8 + 0x680) != '\0') {
          direct_signal_handler_add(0xffffffff,&LAB_00045ea8_1,iVar3,iVar3 + 0x20);
        }
        fusion_call_init(core_dfb + 0x34,&LAB_00045338_1,iVar3,*(undefined4 *)(core_dfb + 0xc));
        iVar5 = dfb_core_is_master(core_dfb);
        iVar8 = core_dfb;
        if (iVar5 == 0) {
          iVar5 = fusion_world_get_root(*(undefined4 *)(core_dfb + 0xc));
          *(int *)(iVar8 + 0x10) = iVar5;
          if (*(char *)(fusion_config + 0xc) == *(char *)(iVar5 + 4)) {
            direct_hash_create(0x17,iVar8 + 0x30);
            direct_mutex_init(iVar8 + 0x68);
            CoreSlave_Init_Dispatch(iVar8,iVar8,iVar8 + 0x4c);
            if (*(char *)(fusion_config + 0xc) != '\0') {
              CoreDFB_Register(iVar8,*(undefined4 *)(iVar8 + 0x50));
            }
            puVar7 = dfb_clipboard_core;
            ppuVar9 = &PTR_dfb_colorhash_core_000bdd94;
            while (local_34 = dfb_core_part_join(iVar8,puVar7), local_34 == 0) {
              if (ppuVar9 == (undefined **)&DAT_000bddb4) goto LAB_00045a32;
              puVar7 = *ppuVar9;
              ppuVar9 = ppuVar9 + 1;
            }
            FUN_00045350(iVar8,1);
          }
          else if (*direct_config << 0x1c < 0) {
            local_34 = 0x192fa3ad;
          }
          else {
            local_34 = 0x192fa3ad;
            direct_messages_error
                      (
                      "DirectFB/Core: Local secure-fusion config (%d) does not match with running session (%d)!\n"
                      );
          }
        }
        else {
          local_34 = fusion_shm_pool_create
                               (*(undefined4 *)(core_dfb + 0xc),"DirectFB Main Pool",0x400000,
                                *(undefined1 *)(fusion_config + 4),local_2c);
          if (local_34 == 0) {
            iVar6 = fusion_shcalloc(local_2c[0],1,0x50);
            iVar5 = fusion_config;
            if (iVar6 == 0) {
              local_34 = 0x192fa3b2;
              fusion_shm_pool_destroy(*(undefined4 *)(iVar8 + 0xc),local_2c[0]);
              direct_messages_warn("dfb_core_arena_initialize","core.c",0x679,"out of memory");
            }
            else {
              *(int *)(iVar8 + 0x10) = iVar6;
              uVar2 = *(undefined1 *)(iVar5 + 0xc);
              *(undefined4 *)(iVar6 + 0x2c) = local_2c[0];
              *(undefined1 *)(iVar6 + 4) = uVar2;
              local_34 = fusion_hash_create(local_2c[0],1,0,7,iVar6 + 0x4c);
              if (local_34 == 0) {
                CoreDFB_Init_Dispatch(iVar8,iVar8,iVar6 + 0x34);
                fusion_call_add_permissions(iVar6 + 0x34,0,1);
                fusion_world_set_leave_callback(*(undefined4 *)(iVar8 + 0xc),&LAB_00046aec_1,0);
                fusion_world_set_root(*(undefined4 *)(iVar8 + 0xc),iVar6);
                local_34 = CoreDFB_Initialize(iVar8);
                if (local_34 == 0) {
LAB_00045a32:
                  if (*(char *)(dfb_config + 0xa9) != '\0') {
                    direct_signals_block_all();
                  }
                  if (*(char *)(dfb_config + 0x1f) != '\0') {
                    direct_cleanup_handler_add(&LAB_00045e44_1,0,iVar3 + 0x24);
                  }
                  dfb_font_manager_create(iVar3,iVar3 + 0x28);
                  *param_1 = iVar3;
                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0c28);
                  return 0;
                }
                fusion_hash_destroy(*(undefined4 *)(iVar6 + 0x4c));
              }
              fusion_shfree(local_2c[0],iVar6);
              fusion_shm_pool_destroy(*(undefined4 *)(iVar8 + 0xc),local_2c[0]);
            }
          }
        }
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        fusion_call_destroy(core_dfb + 0x34);
        fusion_exit(*(undefined4 *)(iVar3 + 0xc),0);
      }
      if (*(int *)(iVar3 + 0x1c) != 0) {
        direct_thread_remove_init_handler();
      }
      if (*(int *)(iVar3 + 0x20) != 0) {
        direct_signal_handler_remove();
      }
      direct_free(iVar3);
      core_dfb = 0;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0c28);
  direct_shutdown();
  return local_34;
}
