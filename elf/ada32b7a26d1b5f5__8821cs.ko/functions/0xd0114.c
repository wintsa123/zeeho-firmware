// 功能：实现 phydm_fw_trace_handler：输出日志或调试信息；调用 printk、strncpy，使用字符串 "%s%sRTW: [PHYDM] [FW Dbg Queue error: wrong C…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fw_trace_handler
// 地址：0xd0114
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fw_trace_handler(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if ((*(uint *)(param_1 + 0x50) & 0x33cf0a0) != 0) {
    if ((param_3 - 1U & 0xff) < 0xc) {
      bVar1 = *param_2;
      if ((*(byte *)(param_1 + 0x259) == bVar1 >> 4) || (*(char *)(param_1 + 0x25a) != '\0')) {
        uVar2 = (uint)*(byte *)(param_1 + 0x21c);
        if ((int)(0x3c - uVar2) < param_3 + -1) {
          *(undefined1 *)(uVar2 + param_1 + 0x21d) = 0;
          if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] [FW Dbg Queue error: wrong C2H length] %s\n",&_LC0,&_LC0,
                   param_1 + 0x21d);
          }
          *(undefined1 *)(param_1 + 0x21c) = 0;
          return;
        }
      }
      else {
        *(undefined1 *)((uint)*(byte *)(param_1 + 0x21c) + param_1 + 0x21d) = 0;
        if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] [FW Dbg Queue Overflow] %s\n",&_LC0,&_LC0,param_1 + 0x21d);
        }
        uVar2 = 0;
        *(undefined1 *)(param_1 + 0x21c) = 0;
      }
      strncpy((char *)(uVar2 + 0x21d + param_1),(char *)(param_2 + 1),param_3 - 1);
      uVar2 = (param_3 + (uint)*(byte *)(param_1 + 0x21c)) - 1;
      uVar3 = uVar2 & 0xff;
      *(char *)(param_1 + 0x21c) = (char)uVar2;
      *(undefined1 *)(param_1 + 0x25a) = 0;
      bVar4 = (bVar1 & 0xf) == 0;
      if (0x3b < uVar3 || bVar4) {
        uVar2 = uVar3;
        if (uVar3 < 0x3c) {
          uVar2 = uVar3 + param_1;
        }
        bVar4 = 0x3b < uVar3 && (0x3b < uVar3 || bVar4);
        if (uVar3 < 0x3c) {
          *(bool *)(uVar2 + 0x21d) = bVar4;
        }
        if (0x3b < uVar3) {
          *(bool *)(param_1 + 600) = uVar3 < 0x3c && bVar4;
        }
        if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] [FW DBG Msg] %s\n",&_LC0,&_LC0,param_1 + 0x21d);
        }
        *(undefined1 *)(param_1 + 0x21c) = 0;
        *(undefined1 *)(param_1 + 0x25a) = 1;
      }
      *(byte *)(param_1 + 0x259) = bVar1 >> 4;
    }
    else {
      printk("[Warning] Error C2H cmd_len=%d\n",param_3);
    }
  }
  return;
}
