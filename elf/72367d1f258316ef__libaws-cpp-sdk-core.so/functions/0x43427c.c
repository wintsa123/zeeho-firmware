// 功能：累加两个时间戳之间的耗时：仅当结束值 (param_1,param_2) 大于起始值 (param_3,param_4) 时，把差值按 1e9/1000 比例换算为毫秒后加到 *param_5，否则把 *param_5 清零
// 名称：FUN_0043427c
// 地址：0x43427c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0043427c(uint param_1,uint param_2,uint param_3,uint param_4,longlong *param_5)

{
  bool bVar1;
  longlong lVar2;

  bVar1 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar1 = param_3 <= param_1;
  }
  if (bVar1) {
    *param_5 = 0;
  }
  else {
    lVar2 = FUN_00434114(param_3 - param_1,(param_4 - param_2) - (uint)(param_3 < param_1),
                         1000000000,1000,0);
    *param_5 = lVar2 + *param_5;
  }
  return;
}
