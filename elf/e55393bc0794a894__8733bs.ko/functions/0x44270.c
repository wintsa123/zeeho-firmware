// 功能：实现 rtw_register_evt_alive：初始化、分配或创建对象并建立所需关联；调用 _rtw_down_sema、_rtw_up_sema，读写参数对象字段，返回处理结果。
// 名称：rtw_register_evt_alive
// 地址：0x44270
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_register_evt_alive(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_down_sema(iVar1 + 0xb74);
  *(uint *)(iVar1 + 0xb98) = *(uint *)(iVar1 + 0xb98) | 8;
  _rtw_up_sema(iVar1 + 0xb74);
  return 1;
}
