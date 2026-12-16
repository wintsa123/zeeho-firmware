// 功能：实现 rtw_set_to_roam：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：rtw_set_to_roam
// 地址：0x2a728
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_to_roam(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  *(char *)(param_1 + 0x20) = (char)param_2;
  return;
}
