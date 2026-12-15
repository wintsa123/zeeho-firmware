// 功能：实现 rtw_macid_ctl_init：初始化、分配或创建对象并建立所需关联；调用 _rtw_spinlock_init，读写参数对象字段。
// 名称：rtw_macid_ctl_init
// 地址：0x41d0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_macid_ctl_init(int param_1)

{
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 2;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 2;
  *(undefined4 *)(param_1 + 0x188) = 0;
  _rtw_spinlock_init();
  return;
}
