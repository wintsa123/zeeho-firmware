// 功能：实现 nl80211_leave_ibss：处理相关业务逻辑；调用 cfg80211_leave_ibss，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_leave_ibss
// 地址：0x20e60
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_leave_ibss(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(int *)(**(int **)(param_2 + 0x18) + 0xb8) == 0) ||
     (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4) != 1)) {
    return 0xffffffa1;
  }
  uVar1 = cfg80211_leave_ibss(*(int **)(param_2 + 0x18),*(int *)(param_2 + 0x1c),0,1,param_4);
  return uVar1;
}
