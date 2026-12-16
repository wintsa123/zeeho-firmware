// 功能：实现 proc_get_mi_ap_bc_info：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: iface_id:%d, mac_id && sec_cam_id = …"，根据条件分支处理，包含循环遍历。
// 名称：proc_get_mi_ap_bc_info
// 地址：0x86b74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_mi_ap_bc_info(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x14);
  if (*(char *)(iVar2 + 0x108) != '\0') {
    bVar1 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: iface_id:%d, mac_id && sec_cam_id = %d\n",&_LC1,&_LC1,bVar1,
                 *(undefined1 *)(iVar2 + (uint)bVar1 + 0x158));
        }
      }
      else {
        seq_printf(param_1,"iface_id:%d, mac_id && sec_cam_id = %d\n",bVar1,
                   *(undefined1 *)(iVar2 + (uint)bVar1 + 0x158));
      }
      bVar1 = bVar1 + 1;
    } while (bVar1 < *(byte *)(iVar2 + 0x108));
  }
  return 0;
}
