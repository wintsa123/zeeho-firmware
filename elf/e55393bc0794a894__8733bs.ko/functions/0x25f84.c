// 功能：实现 ieee80211_is_empty_essid：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：ieee80211_is_empty_essid
// 地址：0x25f84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 ieee80211_is_empty_essid(char *param_1,int param_2)

{
  char *pcVar1;

  if ((param_2 == 1) && (*param_1 == ' ')) {
    return 1;
  }
  pcVar1 = param_1 + param_2;
  do {
    if (pcVar1 == param_1) {
      return 1;
    }
    pcVar1 = pcVar1 + -1;
  } while (*pcVar1 == '\0');
  return 0;
}
