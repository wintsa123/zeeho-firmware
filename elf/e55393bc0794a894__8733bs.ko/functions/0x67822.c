// 功能：实现 rtw_sptime_add：设置、写入或发送数据；调用 CARRY4，读写参数对象字段。
// 名称：rtw_sptime_add
// 地址：0x67822
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sptime_add(int *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                   int param_6)

{
  *param_1 = param_3 + param_5;
  param_1[1] = param_6 + param_4 + (uint)CARRY4(param_3,param_5);
  return;
}
