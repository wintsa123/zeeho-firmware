// 功能：实现 dump_os_queue：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "waked"，根据条件分支处理，包含循环遍历。
// 名称：dump_os_queue
// 地址：0x78354
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_os_queue(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x463c);
  iVar2 = 0;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        if ((*(uint *)(iVar2 * 0x78 + *(int *)(iVar3 + 0x228) + 0x40) & 1) == 0) {
          pcVar1 = "waked";
        }
        else {
          pcVar1 = "stopped";
        }
        printk("%s%sRTW: os_queue[%d]:%s\n",&_LC2,&_LC2,iVar2,pcVar1);
      }
    }
    else {
      if ((*(uint *)(iVar2 * 0x78 + *(int *)(iVar3 + 0x228) + 0x40) & 1) == 0) {
        pcVar1 = "waked";
      }
      else {
        pcVar1 = "stopped";
      }
      seq_printf(param_1,"os_queue[%d]:%s\n",iVar2,pcVar1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return;
}
