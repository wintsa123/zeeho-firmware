// 功能：实现 rtw_halmac_get_tx_agg_align_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。
// 名称：rtw_halmac_get_tx_agg_align_size
// 地址：0xb54c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_tx_agg_align_size(int param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_a;

  local_a = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x1ac))
                    (*(int *)(param_1 + 0xd3c),0xc,&local_a);
  if (iVar1 == 0) {
    *param_2 = local_a;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
