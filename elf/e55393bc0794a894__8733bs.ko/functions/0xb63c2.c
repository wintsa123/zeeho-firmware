// 功能：实现 rtw_halmac_send_h2c：设置、写入或发送数据；调用 printk、ATOMIC_READ、mutex_lock_interruptible、_rtw_read8、_rtw_memcpy，使用字符串 "%s%sRTW: WARN %s: pbuf is NULL "，并访问全局量 LAB_000b6452，根据条件分支处理。
// 名称：rtw_halmac_send_h2c
// 地址：0xb63c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_send_h2c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar7 = *(int *)(param_1 + 0xf8);
  iVar3 = *(int *)(iVar7 + 0x44f0);
  local_2c[0] = 0;
  local_30 = 0;
  if (param_2 == 0) {
    if (rtw_drv_log_level < 3) {
      uVar4 = 0xffffffff;
    }
    else {
      printk("%s%sRTW: WARN %s: pbuf is NULL\n",&_LC1,&_LC1,"rtw_halmac_send_h2c");
      uVar4 = 0xffffffff;
    }
  }
  else {
    iVar1 = ATOMIC_READ(*(int *)(iVar7 + 0x14) + 4);
    if (iVar1 == 1) {
      if (rtw_drv_log_level < 3) {
        uVar4 = 0xffffffff;
      }
      else {
        printk("%s%sRTW: WARN %s: surprise removed\n",&_LC1,&_LC1,"rtw_halmac_send_h2c");
        uVar4 = 0xffffffff;
      }
    }
    else {
      mutex_lock_interruptible(param_1 + 0xac);
      uVar6 = (uint)*(byte *)(iVar3 + 0x38);
      iVar1 = 0x65;
      do {
        uVar2 = _rtw_read8(iVar7,0x1cc);
        if ((uVar2 & 1 << uVar6 & 0xffU) == 0) {
          iVar1 = (uVar6 + 0x7c) * 4;
          _rtw_memcpy(&local_30,param_2 + 4);
          _rtw_write32(iVar7,iVar1,local_30);
          _rtw_memcpy(local_2c,param_2,4);
          _rtw_write32(iVar7,iVar1 + -0x20,local_2c[0]);
          iVar7 = -(uVar6 + 1);
          bVar5 = (byte)(uVar6 + 1) & 3;
          if (-1 < iVar7) {
            bVar5 = -((byte)iVar7 & 3);
          }
          *(byte *)(iVar3 + 0x38) = bVar5;
          uVar4 = 0;
          goto LAB_000b6452;
        }
        rtw_msleep_os(1);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      if (2 < rtw_drv_log_level) {
        uVar4 = _rtw_read8(iVar7,0x1cc);
        printk("%s%sRTW: WARN %s, reg_1cc(%x), msg_box(%d)...\n",&_LC1,&_LC1,"_is_fw_read_cmd_down",
               uVar4,uVar6);
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN  fw read cmd failed...\n",&_LC1,&_LC1,rtw_drv_log_level,uVar4,uVar6)
          ;
        }
      }
      *(undefined1 *)(iVar3 + 0xa381) = 1;
      uVar6 = *(uint *)(iVar3 + 0xa368);
      *(uint *)(iVar3 + 0xa368) = uVar6 + 1;
      *(uint *)(iVar3 + 0xa36c) = *(int *)(iVar3 + 0xa36c) + (uint)(0xfffffffe < uVar6);
      uVar4 = 0xffffffff;
LAB_000b6452:
      mutex_unlock(param_1 + 0xac);
    }
  }
  return uVar4;
}
