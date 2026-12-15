// 功能：实现 dump_sec_cam：输出日志或调试信息；调用 printk、seq_printf、dump_sec_cam_ent_title、rtw_sec_read_cam_ent、dump_sec_cam_ent，使用字符串 "%s%sRTW: HW sec cam: "，根据条件分支处理，包含循环遍历。
// 名称：dump_sec_cam
// 地址：0x1914c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_sec_cam(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [6];
  undefined1 auStack_28 [16];

  iVar2 = *(int *)(param_2 + 0x14);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: HW sec cam:\n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"HW sec cam:\n");
  }
  dump_sec_cam_ent_title(param_1,1);
  if (*(char *)(iVar2 + 0x34c) != '\0') {
    uVar1 = 0;
    do {
      rtw_sec_read_cam_ent(param_2,uVar1 & 0xff,auStack_30,auStack_2e,auStack_28);
      dump_sec_cam_ent(param_1,auStack_30,uVar1);
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < (int)(uint)*(byte *)(iVar2 + 0x34c));
  }
  return;
}
