// 功能：实现 cfg80211_wext_giwmode：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x1cc、0xffffffa1，返回处理结果。
// 名称：cfg80211_wext_giwmode
// 地址：0x2b400
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_giwmode(int param_1,undefined4 param_2,undefined4 *param_3)

{
  if (*(int *)(param_1 + 0x1cc) == 0) {
    return 0xffffffa1;
  }
  switch(*(undefined4 *)(*(int *)(param_1 + 0x1cc) + 4)) {
  case 1:
    *param_3 = 1;
    return 0;
  case 2:
    *param_3 = 2;
    return 0;
  case 3:
    *param_3 = 3;
    return 0;
  case 4:
    *param_3 = 5;
    return 0;
  case 5:
    *param_3 = 4;
    return 0;
  case 6:
    *param_3 = 6;
    return 0;
  default:
    *param_3 = 0;
    return 0;
  }
}
