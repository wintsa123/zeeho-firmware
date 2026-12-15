// 功能：实现 rtw_cmd_thread：处理相关业务逻辑；调用 kernel_sigaction、ATOMIC_SET、_rtw_up_sema、_rtw_down_sema、printk，使用字符串 "rtw_cmd_thread"，并访问全局量 LAB_00010af6，根据条件分支处理。
// 名称：rtw_cmd_thread
// 地址：0x10940
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cmd_thread(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  char *local_48;
  char *local_44;
  char *local_40;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  char *local_2c;

  kernel_sigaction(0xf,2);
  local_30 = *(undefined4 *)(param_1 + 0xfdc);
  local_34 = param_1 + 0xff8;
  ATOMIC_SET(local_34,1);
  _rtw_up_sema(param_1 + 0xfc4);
  local_2c = "rtw_cmd_thread";
  do {
    iVar2 = _rtw_down_sema(param_1 + 0xfb8);
    if (iVar2 == 0) {
      if (rtw_drv_log_level != 0) {
        local_48 = *(char **)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) _rtw_down_sema(&pcmdpriv->cmd_queue_sema) return _FAIL, break\n",
               &_LC0,&_LC0,"rtw_cmd_thread");
      }
LAB_00010af6:
      ATOMIC_SET(local_34,0);
      while (piVar3 = (int *)_rtw_dequeue_cmd(param_1 + 0xfd0), piVar3 != (int *)0x0) {
        if ((short)piVar3[1] == 0xc) {
          iVar2 = *(int *)(piVar3[2] + 0xc);
          if ((iVar2 != 0) && (iVar5 = *(int *)(piVar3[2] + 8), 0 < iVar5)) {
            local_48 = (char *)0x2ca;
            dbg_rtw_mfree(iVar2,iVar5,1,"rtw_cmd_thread");
          }
        }
        else if ((short)piVar3[1] == 0xf) {
          *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xacf) = 0;
        }
        mutex_lock_interruptible(*piVar3 + 0x1000);
        if (piVar3[6] != 0) {
          rtw_sctx_done_err(piVar3 + 6,0xc);
        }
        mutex_unlock(*piVar3 + 0x1000);
        rtw_free_cmd_obj(piVar3);
      }
      if (3 < rtw_drv_log_level) {
        local_48 = *(char **)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) Exit\n",&_LC0,&_LC0,"rtw_cmd_thread");
      }
      **(undefined4 **)(((uint)&local_48 & 0xffffe000) + 0xc) = 1;
      while (iVar2 = kthread_should_stop(), iVar2 == 0) {
        schedule();
        **(undefined4 **)(((uint)&local_48 & 0xffffe000) + 0xc) = 1;
      }
      **(undefined4 **)(((uint)&local_48 & 0xffffe000) + 0xc) = 0;
      return;
    }
    iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar2 == 1) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
      if (4 < rtw_drv_log_level) {
        pcVar6 = *(char **)(param_1 + 0x46a4);
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
        if (iVar2 == 1) {
          pcVar7 = "True";
        }
        else {
          pcVar7 = "False";
        }
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        local_40 = "True";
        if (iVar2 != 1) {
          local_40 = "False";
        }
        local_48 = pcVar6;
        local_44 = pcVar7;
        printk("%s%sRTW: %s(%s)- bDriverStopped(%s) bSurpriseRemoved(%s)\n",&_LC0,&_LC0,
               "rtw_cmd_thread");
      }
      goto LAB_00010af6;
    }
    disableIRQinterrupts();
    iVar2 = rtw_is_list_empty(param_1 + 0xfd0);
    if (iVar2 == 0) {
      while( true ) {
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        if ((iVar2 == 1) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
          if (rtw_drv_log_level != 0) {
            iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
            if (iVar2 == 1) {
              pcVar6 = "True";
            }
            else {
              pcVar6 = "False";
            }
            iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
            local_44 = "True";
            if (iVar2 != 1) {
              local_44 = "False";
            }
            local_40 = (char *)0x23b;
            local_48 = pcVar6;
            printk("%s%sRTW: %s: DriverStopped(%s) SurpriseRemoved(%s) break at line %d\n",&_LC0,
                   &_LC0,"rtw_cmd_thread");
          }
          goto LAB_00010af6;
        }
        piVar3 = (int *)_rtw_dequeue_cmd(param_1 + 0xfd0);
        if (piVar3 == (int *)0x0) break;
        local_38 = _rtw_get_current_time();
        *(int *)(param_1 + 0xfec) = *(int *)(param_1 + 0xfec) + 1;
        if ((char *)piVar3[3] < (char *)0x601) {
          pcVar6 = (char *)(uint)*(ushort *)(piVar3 + 1);
          if (pcVar6 < (char *)0x1b) {
            pcVar8 = *(code **)(&wlancmds + (int)pcVar6 * 8);
            if (pcVar8 == (code *)0x0) {
              if (1 < rtw_drv_log_level) {
                local_48 = pcVar6;
                printk("%s%sRTW: ERROR %s no cmd_hdl for cmdcode:%d\n",&_LC0,&_LC0,"rtw_cmd_thread")
                ;
              }
              *(undefined1 *)((int)piVar3 + 6) = 4;
            }
            else {
              iVar2 = rtw_cmd_filter(param_1 + 0xfb8,piVar3);
              if (iVar2 == 0) {
                *(undefined1 *)((int)piVar3 + 6) = 3;
                if ((short)piVar3[1] == 0xc) {
                  iVar2 = piVar3[2];
                  if (((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (0 < *(int *)(iVar2 + 8))) {
                    local_48 = (char *)0x266;
                    dbg_rtw_mfree(*(int *)(iVar2 + 0xc),*(int *)(iVar2 + 8),1,local_2c);
                  }
                }
                else if ((short)piVar3[1] == 0xf) {
                  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xacf) = 0;
                }
              }
              else {
                _rtw_memcpy(local_30,piVar3[2],piVar3[3]);
                uVar1 = (*pcVar8)(*piVar3,local_30);
                *(undefined1 *)((int)piVar3 + 6) = uVar1;
                *(char *)(param_1 + 0xfd8) = *(char *)(param_1 + 0xfd8) + '\x01';
              }
            }
          }
          else {
            if (1 < rtw_drv_log_level) {
              local_48 = pcVar6;
              printk("%s%sRTW: ERROR %s undefined cmdcode:%d\n",&_LC0,&_LC0,"rtw_cmd_thread");
            }
            *(undefined1 *)((int)piVar3 + 6) = 4;
          }
        }
        else {
          if (1 < rtw_drv_log_level) {
            local_44 = (char *)0x600;
            local_48 = (char *)piVar3[3];
            printk("%s%sRTW: ERROR %s cmdsz:%d > MAX_CMDSZ:%d\n",&_LC0,&_LC0,"rtw_cmd_thread");
          }
          *(undefined1 *)((int)piVar3 + 6) = 4;
        }
        mutex_lock_interruptible(*piVar3 + 0x1000);
        if (piVar3[6] != 0) {
          if (*(char *)((int)piVar3 + 6) == '\0') {
            rtw_sctx_done(piVar3 + 6);
          }
          else {
            rtw_sctx_done_err(piVar3 + 6,0xb);
          }
        }
        mutex_unlock(*piVar3 + 0x1000);
        uVar4 = _rtw_get_passing_time_ms(local_38);
        if ((1000 < uVar4) && (3 < rtw_drv_log_level)) {
          local_48 = (char *)(uint)*(ushort *)(piVar3 + 1);
          if (local_48 == (char *)0xc) {
            local_44 = *(char **)piVar3[2];
            local_40 = (char *)((undefined4 *)piVar3[2])[1];
          }
          else {
            if (local_48 == (char *)0xb) {
              local_44 = (char *)(uint)*(byte *)piVar3[2];
            }
            else {
              local_44 = (char *)0x0;
            }
            local_40 = (char *)0x0;
          }
          local_3c = uVar4;
          printk("%s%sRTW: %s cmd=%d,%d,%d process_time=%d\n",&_LC0,&_LC0,
                 *(undefined4 *)(*piVar3 + 0x46a4));
        }
        if ((*(ushort *)(piVar3 + 1) < 0x1b) &&
           ((code *)(&PTR_rtw_joinbss_cmd_callback_0017f04c)[(uint)*(ushort *)(piVar3 + 1) * 2] !=
            (code *)0x0)) {
          (*(code *)(&PTR_rtw_joinbss_cmd_callback_0017f04c)[(uint)*(ushort *)(piVar3 + 1) * 2])
                    (*piVar3,piVar3);
        }
        else {
          rtw_free_cmd_obj(piVar3);
        }
        if ((**(uint **)(*(int *)(((uint)&local_48 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
          flush_signals();
        }
      }
    }
  } while( true );
}
