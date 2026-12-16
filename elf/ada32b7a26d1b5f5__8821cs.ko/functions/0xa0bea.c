// 功能：实现 dump_tx_power_idx_by_path_rs：输出日志或调试信息；调用 rtw_hal_get_tx_power_index、dump_tx_power_idx_value，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dump_tx_power_idx_by_path_rs
// 地址：0xa0bea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_tx_power_idx_by_path_rs
               (undefined4 param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
               byte param_6,undefined1 param_7)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined1 auStack_35 [17];

  iVar4 = *(int *)(param_2 + 0x4558);
  if (param_6 < 0xf) {
    if (param_3 < (int)(*(byte *)(iVar4 + 0x1040d) & 0xf)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = (int)(uint)(*(byte *)(iVar4 + 0x1040d) >> 4) <= param_3;
  }
  if (9 < param_4) {
    bVar1 = true;
  }
  if (bVar1) {
    return;
  }
  if ((uint)*(byte *)(iVar4 + 0x33d) < (byte)rates_by_sections[param_4 * 8] + 1) {
    return;
  }
  if (param_4 == 0 && 0xe < param_6) {
    return;
  }
  if (param_4 - 6 < 4) {
    cVar2 = *(char *)(*(int *)(param_2 + 0x14) + 1);
    uVar5 = (uint)(byte)(cVar2 - 6);
    if (uVar5 < 0x20) {
      if ((0xe003fe3fU >> uVar5 & 1) == 0) {
        return;
      }
    }
    else if (5 < (byte)(cVar2 - 0x2aU)) {
      return;
    }
  }
  if (rates_by_sections[param_4 * 8 + 1] != '\0') {
    bVar6 = 0;
    iVar4 = param_4 * 8;
    do {
      uVar3 = rtw_hal_get_tx_power_index
                        (param_2,param_3,param_4,
                         *(undefined1 *)(*(int *)(rates_by_sections + iVar4 + 4) + (uint)bVar6),
                         param_5,0xe < param_6,param_6,param_7,auStack_35);
      dump_tx_power_idx_value
                (param_1,param_2,param_3,
                 *(undefined1 *)(*(int *)(rates_by_sections + iVar4 + 4) + (uint)bVar6),uVar3,
                 auStack_35);
      bVar6 = bVar6 + 1;
    } while (bVar6 < (byte)rates_by_sections[iVar4 + 1]);
  }
  return;
}
