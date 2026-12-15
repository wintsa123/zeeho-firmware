// 功能：实现 rtl8733bs_get_interrupt：查询、读取或获取所需数据；调用 _rtw_read_mem，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733bs_get_interrupt
// 地址：0xb4098
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733bs_get_interrupt(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  _rtw_read_mem(param_1,0x10250018,8,&local_18);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_18;
  }
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = (short)local_14;
  }
  return;
}
