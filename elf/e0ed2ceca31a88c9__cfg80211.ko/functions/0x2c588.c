// 功能：实现 cfg80211_wext_giwtxpower：处理相关业务逻辑；调用 func_0x0002c4e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_giwtxpower
// 地址：0x2c588
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_wext_giwtxpower(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_c;

  iVar1 = **(int **)(param_1 + 0x1cc);
  if (iVar1 == 0) {
    func_0x0002c4e0();
  }
  else if ((*(ushort *)((int)param_3 + 6) & 0x10ff) == 0) {
    pcVar2 = *(code **)(*(int *)(iVar1 + -0x140) + 200);
    if (pcVar2 == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (*pcVar2)(iVar1,*(int **)(param_1 + 0x1cc),&local_c);
    if (iVar1 == 0) {
      *param_3 = local_c;
      param_3[1] = 1;
      return 0;
    }
    return iVar1;
  }
  return -0x16;
}
