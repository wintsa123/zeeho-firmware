// 功能：查询或设置本机蓝牙名称命令：按标志位选择经典名（database+0x24）或 LE 名（database+0x43），校验长度（25/30 字节）后写入数据库并刷新 GAP 名称或 LE 广播/扫描响应数据、发送通知消息。
// 名称：cmdLocalNameSetting
// 地址：0x39ec4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cmdLocalNameSetting(void *param_1,int param_2,uint param_3)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  size_t __n;
  char *__s;
  short local_26;
  char *local_24 [2];

  if ((short)param_3 < 0) {
    iVar1 = app_get_database();
    __s = (char *)(iVar1 + 0x43);
  }
  else {
    iVar1 = app_get_database();
    __s = (char *)(iVar1 + 0x24);
  }
  if (param_2 == 0) {
    UPRINT("\r\n%s=%s\r\n",*(undefined4 *)(uartCmdLineTable + (param_3 & 0xffff7fff) * 0xc + 4),__s)
    ;
  }
  else {
    cmdGetSubParameter(1,param_1,param_2,local_24,&local_26);
    if (local_26 == 0) {
      uVar3 = (*(byte *)(theAPP._0_4_ + 0xb4) & 0x3f) >> 5;
    }
    else {
      if ((local_26 != 1) || (1 < (byte)(*local_24[0] - 0x30))) {
        return 0x52;
      }
      uVar3 = (byte)(*local_24[0] - 0x30) & 1;
      *(byte *)(theAPP._0_4_ + 0xb4) = *(byte *)(theAPP._0_4_ + 0xb4) & 0xdf | (byte)(uVar3 << 5);
    }
    iVar1 = cmdGetParameterLen(param_1,param_2);
    if ((int)(uVar3 * -5 + 0x1d) < iVar1) {
      __n = ((int)((uint)*(byte *)(theAPP._0_4_ + 0xb4) << 0x1a) >> 0x1f) * 5 + 0x1eU & 0xffff;
    }
    else {
      __n = cmdGetParameterLen(param_1,param_2);
    }
    sVar2 = strlen(__s);
    if ((__n != sVar2) || (iVar1 = memcmp(param_1,__s,__n), iVar1 != 0)) {
      __s[0] = '\0';
      __s[1] = '\0';
      __s[2] = '\0';
      __s[3] = '\0';
      *(undefined4 *)(__s + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(__s + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(__s + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __s[0xf] = '\0';
      __s[0x10] = '\0';
      __s[0x11] = '\0';
      __s[0x12] = '\0';
      *(undefined4 *)(__s + 0x13) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(__s + 0x17) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(__s + 0x1b) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      memcpy(__s,param_1,__n);
      MessageSendLater(0xd,0,200);
      if ((short)param_3 < 0) {
        le_peripheral_set_adv_data();
        iVar1 = app_get_database();
        le_peripheral_set_scan_resp_data
                  (iVar1 + 0x43,0,(*(byte *)(theAPP._0_4_ + 0xb4) & 0x3f) >> 5);
        if ((int)((uint)(ushort)theAPP._4_2_ << 0x1d) < 0) {
          app_reset_state(4);
          MessageSendLater(0x15,0,500);
        }
      }
      else {
        lib_gap_refresh_local_device_name();
        if (((int)((uint)(ushort)theAPP._4_2_ << 0x1e) < 0) ||
           (iVar1 = MessageInQueue(0x14), iVar1 != 0)) {
          app_reset_state(2);
          MessageSendLater(0x14,0,500);
        }
      }
    }
  }
  return 0x50;
}
