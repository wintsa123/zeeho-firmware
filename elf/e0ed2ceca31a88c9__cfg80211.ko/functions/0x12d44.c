// 功能：实现 cfg80211_get_station：查询、读取或获取所需数据；调用 software_udf，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_get_station
// 地址：0x12d44
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_get_station(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (*(int **)(param_1 + 0x1cc) != (int *)0x0) {
    iVar1 = **(int **)(param_1 + 0x1cc);
    if (iVar1 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)software_udf(2,0x12d66);
      (*pcVar3)();
    }
    pcVar3 = *(code **)(*(int *)(iVar1 + -0x140) + 0x44);
    if (pcVar3 != (code *)0x0) {
      uVar2 = (*pcVar3)(iVar1,param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 0xffffffa1;
}
