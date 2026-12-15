// 功能：实现 rtw_init_wifidirect_addrs：初始化、分配或创建对象并建立所需关联；调用 _rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：rtw_init_wifidirect_addrs
// 地址：0x5de12
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_wifidirect_addrs(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_2 != 0) {
    _rtw_memcpy(param_1 + 0x43e8,param_2,6,param_4,param_4);
  }
  if (param_3 != 0) {
    _rtw_memcpy(param_1 + 0x43ee,param_3,6);
  }
  return;
}
