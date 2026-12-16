// 功能：实现 rtw_ap_sta_states_check：检查条件或比较数据并返回判断结果；调用 rtw_end_of_queue_search、printk、__local_bh_enable_ip，使用字符串 "%s%sRTW: %s- SoftAP/Mesh - sta under linking,…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_ap_sta_states_check
// 地址：0x540ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ap_sta_states_check(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint local_20 [3];

  if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
    uVar4 = 0;
  }
  else if (*(char *)(param_1 + 0x14a1) == '\0') {
    *(int *)(((uint)local_20 & 0xffffe000) + 4) =
         *(int *)(((uint)local_20 & 0xffffe000) + 4) + 0x200;
    puVar3 = *(undefined4 **)(param_1 + 0x1490);
    while (iVar1 = rtw_end_of_queue_search(param_1 + 0x1490,puVar3), uVar4 = 0, iVar1 == 0) {
      uVar2 = puVar3[-0x265];
      if ((uVar2 & 1) == 0) {
        if (rtw_drv_log_level < 4) {
          uVar4 = 1;
        }
        else {
          local_20[0] = uVar2;
          printk("%s%sRTW: %s- SoftAP/Mesh - sta under linking, its state = 0x%x\n",&_LC2,&_LC2,
                 *(undefined4 *)(param_1 + 0x463c));
          uVar4 = 1;
        }
        break;
      }
      if ((uVar2 & 0x1000000) != 0) {
        if (rtw_drv_log_level < 4) {
          uVar4 = 1;
        }
        else {
          local_20[0] = uVar2;
          printk("%s%sRTW: %s- SoftAP/Mesh - sta under key handshaking, its state = 0x%x\n",&_LC2,
                 &_LC2,*(undefined4 *)(param_1 + 0x463c));
          uVar4 = 1;
        }
        break;
      }
      puVar3 = (undefined4 *)*puVar3;
    }
    __local_bh_enable_ip(0x5411e,0x200);
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
