// 功能：实现 hal_read_mac_hidden_rpt：查询、读取或获取所需数据；调用 _rtw_get_current_time、_rtw_write8、rtw_hal_fw_dl、_rtw_read8、c2h_mac_hidden_rpt_hdl，使用字符串 "%s%sRTW: %s %s! (%u, %dms), fwdl:%d, id:0x%02…"，并访问全局量 LAB_00093afc，根据条件分支处理。
// 名称：hal_read_mac_hidden_rpt
// 地址：0x93980
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool hal_read_mac_hidden_rpt(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined *puVar10;
  bool bVar11;
  bool bVar12;
  undefined2 local_35;
  undefined4 local_33;
  undefined4 local_2f;
  undefined3 uStack_2b;
  undefined2 auStack_28 [2];

  iVar6 = *(int *)(param_1 + 0x44f0);
  local_35 = 0;
  local_33 = 0;
  local_2f = 0;
  uStack_2b = 0;
  uVar2 = _rtw_get_current_time();
  _rtw_write8(param_1,0x1a0,0xfd);
  *(undefined1 *)(iVar6 + 0x1275a) = 1;
  iVar3 = rtw_hal_fw_dl(param_1,0);
  *(undefined1 *)(iVar6 + 0x1275a) = 0;
  if (iVar3 == 1) {
    uVar2 = _rtw_get_current_time();
    uVar7 = 0;
    do {
      uVar7 = uVar7 + 1;
      iVar6 = _rtw_read8(param_1,0x1a0);
      if (iVar6 == 0x19) {
        puVar8 = &local_35;
        do {
          uVar1 = _rtw_read8(param_1,(undefined1 *)((0x1a2 - (int)&local_35) + (int)puVar8));
          puVar9 = (undefined2 *)((int)puVar8 + 1);
          *(undefined1 *)puVar8 = uVar1;
          puVar8 = puVar9;
        } while (puVar9 != auStack_28);
        _rtw_write8(param_1,0x1a0,0);
        c2h_mac_hidden_rpt_hdl(param_1,&local_35,8);
        c2h_mac_hidden_rpt_2_hdl(param_1,(int)&local_2f + 2,5);
        bVar11 = true;
        if (rtw_drv_log_level < 4) {
          return true;
        }
        puVar10 = &_LC78;
        goto LAB_00093afc;
      }
      iVar4 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar4 == 1) || (uVar5 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 0xb6c), (uVar5 & 4) != 0))
      break;
      rtw_msleep_os(10);
      uVar5 = _rtw_get_passing_time_ms(uVar2);
      bVar12 = 0x31e < uVar5;
      bVar11 = uVar5 == 799;
      if (799 < uVar5) {
        bVar12 = 8 < uVar7;
        bVar11 = uVar7 == 9;
      }
    } while (!bVar12 || bVar11);
    _rtw_write8(param_1,0x1a0,0);
    c2h_mac_hidden_rpt_hdl(param_1,&local_35,8);
    c2h_mac_hidden_rpt_2_hdl(param_1,(int)&local_2f + 2,5);
    bVar11 = iVar6 == 0x19;
    if (rtw_drv_log_level < 4) {
      return bVar11;
    }
    puVar10 = &_LC77;
  }
  else {
    c2h_mac_hidden_rpt_hdl(param_1,&local_35,8);
    c2h_mac_hidden_rpt_2_hdl(param_1,(int)&local_2f + 2,5);
    if (rtw_drv_log_level < 4) {
      return false;
    }
    bVar11 = false;
    iVar6 = 0xfd;
    uVar7 = 0;
    puVar10 = &_LC77;
  }
LAB_00093afc:
  uVar2 = _rtw_get_passing_time_ms(uVar2);
  printk("%s%sRTW: %s %s! (%u, %dms), fwdl:%d, id:0x%02x\n",&_LC2,&_LC2,"hal_read_mac_hidden_rpt",
         puVar10,uVar7,uVar2,iVar3,iVar6);
  return bVar11;
}
