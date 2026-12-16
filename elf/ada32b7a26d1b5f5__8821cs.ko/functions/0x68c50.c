// 功能：实现 rtw_sptime_set：设置、写入或发送数据；调用 SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sptime_set
// 地址：0x68c50
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sptime_set(longlong *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5
                   )

{
  longlong lVar1;

  if ((int)((2 - param_4) - (uint)(0x25c17d03 < param_3)) < 0 ==
      (SBORROW4(2,param_4) != SBORROW4(2 - param_4,(uint)(0x25c17d03 < param_3)))) {
    lVar1 = (ulonglong)param_3 * 1000000000 + CONCAT44(param_4 * 1000000000,param_5);
  }
  else {
    lVar1 = 0x7fffffffffffffff;
  }
  *param_1 = lVar1;
  return;
}
