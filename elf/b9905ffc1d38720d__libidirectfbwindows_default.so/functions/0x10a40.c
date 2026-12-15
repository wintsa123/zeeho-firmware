// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、dfb_wm_attach、direct_messages_derror、dfb_wm_detach、direct_free，使用字符串 "IDirectFBWindows_RegisterWatcher: dfb_wm_atta…"，并访问全局量 LAB_00010878_1，根据条件分支处理。
// 名称：FUN_00010a40
// 地址：0x10a40
// 组件：libidirectfbwindows_default.so
// 反编译器：Ghidra 12.2

int FUN_00010a40(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    iVar5 = 0x192fa3ac;
  }
  else if ((param_2 == (int *)0x0) ||
          (((((*param_2 == 0 && (param_2[1] == 0)) && (param_2[2] == 0)) &&
            ((param_2[3] == 0 && (param_2[4] == 0)))) && (param_2[5] == 0)))) {
    iVar5 = 0x192fa3b1;
  }
  else {
    iVar1 = direct_calloc(1,0xd0);
    if (iVar1 != 0) {
      iVar2 = param_2[1];
      iVar3 = param_2[2];
      iVar4 = param_2[3];
      *(int *)(iVar1 + 0xc) = *param_2;
      *(int *)(iVar1 + 0x10) = iVar2;
      *(int *)(iVar1 + 0x14) = iVar3;
      *(int *)(iVar1 + 0x18) = iVar4;
      iVar2 = param_2[5];
      iVar3 = *param_2;
      *(int *)(iVar1 + 0x1c) = param_2[4];
      *(int *)(iVar1 + 0x20) = iVar2;
      *(undefined4 *)(iVar1 + 0x24) = param_3;
      if ((iVar3 == 0) ||
         (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),1,0x10859,iVar1,iVar1 + 0x40), iVar2 == 0
         )) {
        if ((param_2[1] == 0) ||
           (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),2,0x10869,iVar1,iVar1 + 0x58),
           iVar2 == 0)) {
          if ((param_2[2] == 0) ||
             (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),3,&LAB_00010878_1,iVar1,iVar1 + 0x70)
             , iVar2 == 0)) {
            if ((param_2[3] == 0) ||
               (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),4,&LAB_00010890_1,iVar1,
                                      iVar1 + 0x88), iVar2 == 0)) {
              if ((param_2[4] == 0) ||
                 (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),5,&LAB_000108a4_1,iVar1,
                                        iVar1 + 0xa0), iVar2 == 0)) {
                if ((param_2[5] == 0) ||
                   (iVar2 = dfb_wm_attach(*(undefined4 *)(iVar5 + 4),6,0x108b9,iVar1,iVar1 + 0xb8),
                   iVar2 == 0)) {
                  iVar2 = *(int *)(iVar5 + 0xc);
                  *(undefined4 *)(iVar1 + 4) = 0;
                  if (iVar2 == 0) {
                    *(int *)(iVar1 + 8) = iVar1;
                    *(int *)(iVar5 + 0xc) = iVar1;
                    return 0;
                  }
                  iVar5 = *(int *)(iVar2 + 8);
                  *(int *)(iVar1 + 8) = iVar5;
                  *(int *)(iVar2 + 8) = iVar1;
                  *(int *)(iVar5 + 4) = iVar1;
                  return 0;
                }
                if (-1 < *direct_config << 0x1c) {
                  direct_messages_derror
                            (iVar2,
                             "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_FOCUS\' ) failed!\n"
                            );
                }
              }
              else if (-1 < *direct_config << 0x1c) {
                direct_messages_derror
                          (iVar2,
                           "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_RESTACK\' ) failed!\n"
                          );
              }
            }
            else if (-1 < *direct_config << 0x1c) {
              direct_messages_derror
                        (iVar2,
                         "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_STATE\' ) failed!\n"
                        );
            }
          }
          else if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar2,
                       "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_CONFIG\' ) failed!\n"
                      );
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar2,
                     "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_REMOVE\' ) failed!\n"
                    );
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar2,
                   "IDirectFBWindows_RegisterWatcher: dfb_wm_attach( \'CORE_WM_WINDOW_ADD\' ) failed!\n"
                  );
      }
      iVar3 = iVar1 + 0xb8;
      do {
        iVar4 = iVar3 + -0x18;
        if (*(int *)(iVar3 + 0xc) != 0) {
          dfb_wm_detach(*(undefined4 *)(iVar5 + 4),iVar3);
        }
        iVar3 = iVar4;
      } while (iVar4 != iVar1 + 0x10);
      direct_free(iVar1);
      return iVar2;
    }
    iVar5 = 0x192fa3b2;
    direct_messages_warn
              ("IDirectFBWindows_RegisterWatcher","idirectfbwindows_default.c",0x10b,"out of memory"
              );
  }
  return iVar5;
}
