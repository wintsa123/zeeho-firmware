// 功能：实现 sta_info_update：设置、写入或发送数据；调用 update_sta_info_apmode，根据条件分支处理，读写参数对象字段。
// 名称：sta_info_update
// 地址：0x52710
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sta_info_update(int param_1,int param_2)

{
  *(uint *)(param_2 + 0x224) = (*(uint *)(param_2 + 0xbac) & 0x3ff) >> 9;
  if (*(int *)(param_1 + 0x564) == 0) {
    *(undefined4 *)(param_2 + 0x224) = 0;
  }
  if ((*(uint *)(param_2 + 0xbac) & 0x800) == 0) {
    *(undefined1 *)(param_2 + 0xb60) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0xb60) = 1;
    *(undefined4 *)(param_2 + 0x224) = 1;
    *(char *)(param_2 + 0xb75) = (char)((*(ushort *)(param_2 + 0xb77) & 0xf) >> 2);
  }
  if (*(char *)(param_1 + 0x57c) == '\0') {
    *(undefined1 *)(param_2 + 0xb60) = 0;
  }
  update_sta_info_apmode();
  return;
}
