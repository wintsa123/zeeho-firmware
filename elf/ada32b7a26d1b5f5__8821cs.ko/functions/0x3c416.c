// 功能：实现 rtw_mi_update_union_chan_inf：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x101。
// 名称：rtw_mi_update_union_chan_inf
// 地址：0x3c416
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_update_union_chan_inf(int param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if (param_2 == 0) {
    *(undefined1 *)(iVar1 + 0xff) = *(undefined1 *)(iVar1 + 0xfc);
    *(undefined1 *)(iVar1 + 0x100) = *(undefined1 *)(iVar1 + 0xfd);
    *(undefined1 *)(iVar1 + 0x101) = *(undefined1 *)(iVar1 + 0xfe);
  }
  *(char *)(iVar1 + 0xfc) = (char)param_2;
  *(undefined1 *)(iVar1 + 0xfd) = param_4;
  *(undefined1 *)(iVar1 + 0xfe) = param_3;
  return;
}
