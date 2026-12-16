// 功能：实现 rtw_cmd_thread：处理相关业务逻辑；调用 kernel_sigaction、ATOMIC_SET、_rtw_up_sema、_rtw_down_sema、printk，使用字符串 "%s%sRTW: %s(%s) _rtw_down_sema(&pcmdpriv->cmd…"，并访问全局量 LAB_0001094c，根据条件分支处理。
// 名称：rtw_cmd_thread
// 地址：0x10852
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cmd_thread(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  code *pcVar10;
  char *local_40;
  char *local_3c;
  char *local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;

  kernel_sigaction(0xf,2);
  local_30 = *(undefined4 *)(param_1 + 0xf94);
  local_2c = param_1 + 0xfb0;
  ATOMIC_SET(local_2c,1);
  _rtw_up_sema(param_1 + 0xf7c);
LAB_0001094c:
  do {
    iVar3 = _rtw_down_sema(param_1 + 0xf70);
    if (iVar3 == 0) {
      if (rtw_drv_log_level != 0) {
        local_40 = *(char **)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) _rtw_down_sema(&pcmdpriv->cmd_queue_sema) return _FAIL, break\n",
               &_LC0,&_LC0,"rtw_cmd_thread");
      }
      if ((**(uint **)(*(int *)(((uint)&local_40 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
        flush_signals();
      }
LAB_0001099c:
      rtw_unregister_cmd_alive(param_1);
      ATOMIC_SET(local_2c,0);
      while (piVar5 = (int *)_rtw_dequeue_cmd(param_1 + 0xf88), piVar5 != (int *)0x0) {
        if ((short)piVar5[1] == 0xc) {
          if ((*(int *)(piVar5[2] + 0xc) != 0) && (0 < *(int *)(piVar5[2] + 8))) {
            _rtw_mfree();
          }
        }
        else if ((short)piVar5[1] == 0xf) {
          *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xac8) = 0;
        }
        mutex_lock_interruptible(*piVar5 + 0xfb8);
        if (piVar5[6] != 0) {
          rtw_sctx_done_err(piVar5 + 6,0xc);
        }
        mutex_unlock(*piVar5 + 0xfb8);
        rtw_free_cmd_obj(piVar5);
      }
      if (3 < rtw_drv_log_level) {
        local_40 = *(char **)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) Exit\n",&_LC0,&_LC0,"rtw_cmd_thread");
      }
      **(undefined4 **)(((uint)&local_40 & 0xffffe000) + 0xc) = 1;
      while (iVar3 = kthread_should_stop(), iVar3 == 0) {
        schedule();
        **(undefined4 **)(((uint)&local_40 & 0xffffe000) + 0xc) = 1;
      }
      **(undefined4 **)(((uint)&local_40 & 0xffffe000) + 0xc) = 0;
      return;
    }
    iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar3 == 1) || (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 == 1)) {
      if (4 < rtw_drv_log_level) {
        pcVar7 = *(char **)(param_1 + 0x463c);
        iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
        if (iVar3 == 1) {
          pcVar8 = "True";
        }
        else {
          pcVar8 = "False";
        }
        iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        local_38 = "True";
        if (iVar3 != 1) {
          local_38 = "False";
        }
        local_40 = pcVar7;
        local_3c = pcVar8;
        printk("%s%sRTW: %s(%s)- bDriverStopped(%s) bSurpriseRemoved(%s)\n",&_LC0,&_LC0,
               "rtw_cmd_thread");
      }
      goto LAB_0001099c;
    }
    disableIRQinterrupts();
    iVar9 = param_1 + 0xf88;
    iVar3 = rtw_is_list_empty(iVar9);
    if (iVar3 == 0) {
      while( true ) {
        iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        if ((iVar3 == 1) || (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 == 1)) {
          if (rtw_drv_log_level != 0) {
            iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
            if (iVar3 == 1) {
              pcVar7 = "True";
            }
            else {
              pcVar7 = "False";
            }
            iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
            local_3c = "True";
            if (iVar3 != 1) {
              local_3c = "False";
            }
            local_38 = (char *)0x23c;
            local_40 = pcVar7;
            printk("%s%sRTW: %s: DriverStopped(%s) SurpriseRemoved(%s) break at line %d\n",&_LC0,
                   &_LC0,"rtw_cmd_thread");
          }
          goto LAB_0001099c;
        }
        piVar5 = (int *)_rtw_dequeue_cmd(iVar9);
        if (piVar5 == (int *)0x0) break;
        uVar6 = _rtw_get_current_time();
        *(int *)(param_1 + 0xfa4) = *(int *)(param_1 + 0xfa4) + 1;
        if ((char *)piVar5[3] < (char *)0x601) {
          pcVar7 = (char *)(uint)*(ushort *)(piVar5 + 1);
          if (pcVar7 < (char *)0x1c) {
            pcVar10 = *(code **)(&wlancmds + (int)pcVar7 * 8);
            if (pcVar10 == (code *)0x0) {
              if (1 < rtw_drv_log_level) {
                local_40 = pcVar7;
                printk("%s%sRTW: ERROR %s no cmd_hdl for cmdcode:%d\n",&_LC0,&_LC0,"rtw_cmd_thread")
                ;
              }
              *(undefined1 *)((int)piVar5 + 6) = 4;
            }
            else {
              iVar3 = rtw_cmd_filter(param_1 + 0xf70,piVar5);
              if (iVar3 == 0) {
                *(undefined1 *)((int)piVar5 + 6) = 3;
                if ((short)piVar5[1] == 0xc) {
                  iVar3 = piVar5[2];
                  if (((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (0 < *(int *)(iVar3 + 8))) {
                    _rtw_mfree();
                  }
                }
                else if ((short)piVar5[1] == 0xf) {
                  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xac8) = 0;
                }
              }
              else {
                if ((char)piVar5[7] == '\0') {
                  iVar3 = rtw_register_cmd_alive(param_1);
                  if (iVar3 != 1) {
                    *(undefined1 *)((int)piVar5 + 6) = 8;
                    cVar2 = _rtw_enqueue_cmd(iVar9,piVar5,1);
                    if (cVar2 == '\x01') goto LAB_0001094c;
                    if (3 < rtw_drv_log_level) {
                      local_40 = (char *)(uint)*(ushort *)(piVar5 + 1);
                      if (local_40 == (char *)0xc) {
                        local_3c = *(char **)piVar5[2];
                        local_38 = (char *)((undefined4 *)piVar5[2])[1];
                      }
                      else {
                        if (local_40 == (char *)0xb) {
                          local_3c = (char *)(uint)*(byte *)piVar5[2];
                        }
                        else {
                          local_3c = (char *)0x0;
                        }
                        local_38 = (char *)0x0;
                      }
                      printk("%s%sRTW: %s cmd=%d,%d,%d ENQ_HEAD_FAIL\n",&_LC0,&_LC0,
                             *(undefined4 *)(*piVar5 + 0x463c));
                    }
                    *(undefined1 *)((int)piVar5 + 6) = 9;
                    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_cmd.c",0x282);
                  }
                }
                else {
                  rtw_unregister_cmd_alive(param_1);
                }
                _rtw_memcpy(local_30,piVar5[2],piVar5[3]);
                uVar1 = (*pcVar10)(*piVar5,local_30);
                *(undefined1 *)((int)piVar5 + 6) = uVar1;
                *(char *)(param_1 + 0xf90) = *(char *)(param_1 + 0xf90) + '\x01';
              }
            }
          }
          else {
            if (1 < rtw_drv_log_level) {
              local_40 = pcVar7;
              printk("%s%sRTW: ERROR %s undefined cmdcode:%d\n",&_LC0,&_LC0,"rtw_cmd_thread");
            }
            *(undefined1 *)((int)piVar5 + 6) = 4;
          }
        }
        else {
          if (1 < rtw_drv_log_level) {
            local_3c = (char *)0x600;
            local_40 = (char *)piVar5[3];
            printk("%s%sRTW: ERROR %s cmdsz:%d > MAX_CMDSZ:%d\n",&_LC0,&_LC0,"rtw_cmd_thread");
          }
          *(undefined1 *)((int)piVar5 + 6) = 4;
        }
        mutex_lock_interruptible(*piVar5 + 0xfb8);
        if (piVar5[6] != 0) {
          if (*(char *)((int)piVar5 + 6) == '\0') {
            rtw_sctx_done(piVar5 + 6);
          }
          else {
            rtw_sctx_done_err(piVar5 + 6,0xb);
          }
        }
        mutex_unlock(*piVar5 + 0xfb8);
        uVar4 = _rtw_get_passing_time_ms(uVar6);
        if ((1000 < uVar4) && (3 < rtw_drv_log_level)) {
          local_40 = (char *)(uint)*(ushort *)(piVar5 + 1);
          if (local_40 == (char *)0xc) {
            local_3c = *(char **)piVar5[2];
            local_38 = (char *)((undefined4 *)piVar5[2])[1];
          }
          else {
            if (local_40 == (char *)0xb) {
              local_3c = (char *)(uint)*(byte *)piVar5[2];
            }
            else {
              local_3c = (char *)0x0;
            }
            local_38 = (char *)0x0;
          }
          local_34 = uVar4;
          printk("%s%sRTW: %s cmd=%d,%d,%d process_time=%d\n",&_LC0,&_LC0,
                 *(undefined4 *)(*piVar5 + 0x463c));
        }
        if ((*(ushort *)(piVar5 + 1) < 0x1c) &&
           ((code *)(&PTR_rtw_joinbss_cmd_callback_0017743c)[(uint)*(ushort *)(piVar5 + 1) * 2] !=
            (code *)0x0)) {
          (*(code *)(&PTR_rtw_joinbss_cmd_callback_0017743c)[(uint)*(ushort *)(piVar5 + 1) * 2])
                    (*piVar5,piVar5);
        }
        else {
          rtw_free_cmd_obj(piVar5);
        }
        if ((**(uint **)(*(int *)(((uint)&local_40 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
          flush_signals();
        }
      }
      rtw_unregister_cmd_alive(param_1);
    }
  } while( true );
}
