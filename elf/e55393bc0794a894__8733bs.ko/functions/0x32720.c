// 功能：实现 issue_probereq_ex：处理相关业务逻辑；调用 _rtw_get_current_time、rtw_rfctl_is_tx_blocked_by_ch_waiting、_issue_probereq、ATOMIC_READ、rtw_get_oper_ch，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB_0003275a，根据条件分支处理。
// 名称：issue_probereq_ex
// 地址：0x32720
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
issue_probereq_ex(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                 undefined1 param_5,int param_6,int param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  uVar7 = _rtw_get_current_time();
  iVar8 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x668);
  uVar12 = 0;
  if (iVar8 == 0) {
    iVar8 = 0;
LAB_0003275a:
    do {
      iVar9 = _issue_probereq(param_1,param_2,param_3,param_4,param_5,0 < param_7);
      iVar8 = iVar8 + 1;
      iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar10 == 1) || (iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar10 == 1)) {
LAB_000327c0:
        if (iVar9 != 0) {
          return 1;
        }
        if (param_6 == 0 || param_7 == 0) {
          return 0;
        }
        if (param_3 == (undefined1 *)0x0) {
          if (rtw_drv_log_level < 4) {
            return 0;
          }
          uVar11 = *(undefined4 *)(param_1 + 0x463c);
          uVar12 = rtw_get_oper_ch(param_1);
          uVar7 = _rtw_get_passing_time_ms(uVar7);
          printk("%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms\n",&_LC1,&_LC1,"issue_probereq_ex",uVar11
                 ,uVar12,&_LC1,iVar8,param_6,uVar7);
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        uVar11 = *(undefined4 *)(param_1 + 0x463c);
        uVar1 = *param_3;
        uVar2 = param_3[1];
        uVar3 = param_3[2];
        uVar4 = param_3[3];
        uVar5 = param_3[4];
        uVar6 = param_3[5];
        uVar12 = rtw_get_oper_ch(param_1);
        uVar7 = _rtw_get_passing_time_ms(uVar7);
        printk("%s%sRTW: %s(%s) to %02x:%02x:%02x:%02x:%02x:%02x, ch:%u%s, %d/%d in %u ms\n",&_LC1,
               &_LC1,"issue_probereq_ex",uVar11,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar12,&_LC1,
               iVar8,param_6,uVar7);
        return 0;
      }
      if (iVar9 == 0 && (iVar8 < param_6 && 0 < param_7)) {
        rtw_msleep_os(param_7);
        goto LAB_0003275a;
      }
      if (param_6 <= iVar8) goto LAB_000327c0;
    } while (param_7 == 0 || iVar9 == 0);
    uVar12 = 1;
  }
  return uVar12;
}
