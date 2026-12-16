// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00014480
// 地址：0x14480
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

bool FUN_00014480(char *param_1)

{
  if (((cfg80211_regdomain == 0) || (param_1 == (char *)0x0 || cfg80211_regdomain == -0xc)) ||
     (*(char *)(cfg80211_regdomain + 0xc) != *param_1)) {
    return true;
  }
  return *(char *)(cfg80211_regdomain + 0xd) != param_1[1];
}
