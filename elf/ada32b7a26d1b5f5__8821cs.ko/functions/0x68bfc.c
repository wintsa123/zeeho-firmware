// 功能：实现 rtw_sptime_get：查询、读取或获取所需数据；调用 ktime_get_ts64、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_sptime_get
// 地址：0x68bfc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

longlong * rtw_sptime_get(longlong *param_1)

{
  longlong lVar1;
  uint local_20;
  int iStack_1c;
  undefined4 local_18;

  ktime_get_ts64(&local_20);
  if ((int)((2 - iStack_1c) - (uint)(0x25c17d03 < local_20)) < 0 ==
      (SBORROW4(2,iStack_1c) != SBORROW4(2 - iStack_1c,(uint)(0x25c17d03 < local_20)))) {
    lVar1 = (ulonglong)local_20 * 1000000000 + CONCAT44(iStack_1c * 1000000000,local_18);
  }
  else {
    lVar1 = 0x7fffffffffffffff;
  }
  *param_1 = lVar1;
  return param_1;
}
