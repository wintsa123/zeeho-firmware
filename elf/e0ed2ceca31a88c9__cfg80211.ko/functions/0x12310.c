// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess、skb_add_rx_frag，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012310
// 地址：0x12310
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00012310(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;

  puVar4 = *(undefined1 **)(param_1 + 0xa0);
  if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
    iVar3 = *(int *)(param_2 + 0x14) + -1;
  }
  else {
    iVar3 = param_2;
  }
  piVar2 = (int *)(iVar3 + 0x10);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  skb_add_rx_frag(param_1,*puVar4,param_2,
                  param_3 - ((__pv_phys_pfn_offset + (param_2 - mem_map >> 5)) * 0x1000 + 0x7f000000
                            ),param_4,param_5);
  return;
}
