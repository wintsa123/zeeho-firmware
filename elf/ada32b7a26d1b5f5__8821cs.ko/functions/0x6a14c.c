// 功能：实现 rtw_regsty_load_target_tx_power：查询、读取或获取所需数据；操作全局量 DAT_0017fbcc、DAT_0017fbf4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_regsty_load_target_tx_power
// 地址：0x6a14c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_regsty_load_target_tx_power(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;

  puVar5 = (undefined1 *)(param_1 + 0x495);
  iVar3 = 0;
  puVar4 = &DAT_0017fbcc;
  while( true ) {
    puVar2 = puVar4 + -1;
    puVar1 = puVar5;
    do {
      puVar2 = puVar2 + 1;
      *puVar1 = (char)*puVar2;
      puVar1 = puVar1 + 1;
    } while (puVar2 != puVar4 + 9);
    iVar3 = iVar3 + 1;
    if (iVar3 == 4) break;
    if (iVar3 == 0) {
      puVar4 = &DAT_0017fbcc;
    }
    else if (iVar3 == 1) {
      puVar4 = &DAT_0017fbf4;
    }
    else if (iVar3 == 2) {
      puVar4 = (undefined4 *)&DAT_0017fba4;
    }
    else if (iVar3 == 3) {
      puVar4 = (undefined4 *)&DAT_0017fc1c;
    }
    puVar5 = puVar5 + 10;
  }
  puVar5 = (undefined1 *)(param_1 + 0x4bd);
  iVar3 = 0;
  puVar4 = &DAT_0017fc68;
  while( true ) {
    puVar2 = puVar4 + -1;
    puVar1 = puVar5;
    do {
      puVar2 = puVar2 + 1;
      *puVar1 = (char)*puVar2;
      puVar1 = puVar1 + 1;
    } while (puVar2 != puVar4 + 8);
    iVar3 = iVar3 + 1;
    if (iVar3 == 4) break;
    if (iVar3 == 0) {
      puVar4 = &DAT_0017fc68;
    }
    else if (iVar3 == 1) {
      puVar4 = &DAT_0017fc8c;
    }
    else if (iVar3 == 2) {
      puVar4 = (undefined4 *)&DAT_0017fc44;
    }
    else if (iVar3 == 3) {
      puVar4 = (undefined4 *)&DAT_0017fcb0;
    }
    puVar5 = puVar5 + 9;
  }
  return;
}
