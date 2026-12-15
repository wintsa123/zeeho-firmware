// 功能：实现 rtw_init_sitesurvey_parm：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset，读写参数对象字段。
// 名称：rtw_init_sitesurvey_parm
// 地址：0x10d94
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_init_sitesurvey_parm(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(param_2,0,0x2f0,param_4,param_4);
  *param_2 = *(undefined4 *)(param_1 + 0x5e0);
  return;
}
