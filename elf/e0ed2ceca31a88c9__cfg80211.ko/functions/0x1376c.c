// 功能：实现 cfg80211_validate_beacon_int：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2707、0x360、0xffffffea。
// 名称：cfg80211_validate_beacon_int
// 地址：0x1376c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_validate_beacon_int(int param_1,int param_2)

{
  int *piVar1;

  if (param_2 - 10U < 0x2707) {
    piVar1 = *(int **)(param_1 + 0x360);
    while( true ) {
      if ((int *)(param_1 + 0x360) == piVar1) {
        return 0;
      }
      if ((piVar1[0x2c] != 0) && (piVar1[0x2c] != param_2)) break;
      piVar1 = (int *)*piVar1;
    }
  }
  return 0xffffffea;
}
