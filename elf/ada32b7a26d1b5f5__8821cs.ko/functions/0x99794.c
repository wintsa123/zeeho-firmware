// 功能：实现 rtw_set_rts_bw：设置、写入或发送数据；调用 rtw_macid_is_used、_rtw_memcmp、printk、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: %s connect_to_8812=%d,enable=%u "，并访问全局量 LAB_00099820，根据条件分支处理。
// 名称：rtw_set_rts_bw
// 地址：0x99794
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_rts_bw(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_27;
  undefined2 local_23;
  undefined1 local_21;

  local_21 = 1;
  local_27 = 0xffffffff;
  local_23 = 0xffff;
  iVar4 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar4 + 0x140) == '\0') {
    cVar2 = '\0';
  }
  else {
    uVar3 = 0;
    do {
      iVar1 = rtw_macid_is_used(iVar4 + 0x140,uVar3 & 0xff);
      if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar4 + 0x2c4 + uVar3 * 4), iVar1 != 0)) &&
          (*(int *)(*(int *)(iVar1 + 0x10) + 0xa5c) != 0)) &&
         ((iVar1 = _rtw_memcmp(iVar1 + 0x21,&local_27,6), iVar1 != 1 &&
          (cVar2 = *(char *)(*(int *)(iVar4 + 0x2c4 + uVar3 * 4) + 0xd53), cVar2 != '\0')))) {
        local_21 = 0;
        goto LAB_00099820;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)(uint)*(byte *)(iVar4 + 0x140));
    cVar2 = '\0';
  }
LAB_00099820:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s connect_to_8812=%d,enable=%u\n",&_LC2,&_LC2,"rtw_set_rts_bw",cVar2,local_21)
    ;
  }
  rtw_hal_set_hwreg(param_1,0x6b,&local_21);
  return;
}
