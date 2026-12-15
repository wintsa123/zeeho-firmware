// 功能：实现 rtw_indicate_connect：初始化、分配或创建对象并建立所需关联；调用 rtw_mi_update_iface_status、rtw_os_indicate_connect、rtw_mi_set_scan_deny，根据条件分支处理，读写参数对象字段。
// 名称：rtw_indicate_connect
// 地址：0x27ac4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_indicate_connect(int param_1)

{
  *(undefined1 *)(param_1 + 0x1c) = 0;
  if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1;
    rtw_mi_update_iface_status((uint *)(param_1 + 0x18),1);
    rtw_os_indicate_connect(param_1);
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
    rtw_mi_set_scan_deny(param_1,3000);
  }
  return;
}
