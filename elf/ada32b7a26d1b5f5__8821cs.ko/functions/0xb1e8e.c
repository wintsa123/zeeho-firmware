// 功能：实现 linked_status_check：检查条件或比较数据并返回判断结果；调用 _rtw_read32、printk、rtw_hal_sreset_reset，使用字符串 "%s%sRTW: %s REG_RXDMA_STATUS:0x%08x "，根据条件分支处理，读写参数对象字段。
// 名称：linked_status_check
// 地址：0xb1e8e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void linked_status_check(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar1 = _rtw_read32(param_1,0x288);
  if (iVar1 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s REG_RXDMA_STATUS:0x%08x\n",&_LC0,&_LC0,"linked_status_check",iVar1);
    }
    uVar2 = *(uint *)(iVar3 + 0x83a0);
    *(uint *)(iVar3 + 0x83a0) = uVar2 + 1;
    *(uint *)(iVar3 + 0x83a4) = *(int *)(iVar3 + 0x83a4) + (uint)(0xfffffffe < uVar2);
    *(undefined1 *)(iVar3 + 0x83aa) = 5;
  }
  if (*(char *)(iVar3 + 0x83a9) != '\0') {
    *(undefined1 *)(iVar3 + 0x83aa) = 3;
  }
  if (*(int *)(iVar3 + 0x8378) == 2) {
    *(undefined4 *)(iVar3 + 0x8378) = 0;
    rtw_hal_sreset_reset(param_1);
  }
  return;
}
