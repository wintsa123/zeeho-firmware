// 功能：实现 rtw_chset_is_dfs_range：检查条件或比较数据并返回判断结果；调用 rtw_freq2ch，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_chset_is_dfs_range
// 地址：0x48310
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_chset_is_dfs_range(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;

  bVar2 = rtw_freq2ch(param_2);
  bVar3 = rtw_freq2ch(param_3);
  iVar5 = param_1 + 0x2a0;
  while( true ) {
    bVar1 = *(byte *)(param_1 + 1);
    if (bVar1 == 0) {
      return 0;
    }
    uVar4 = (uint)(bVar1 < bVar2);
    if (bVar1 <= bVar3) {
      uVar4 = 0;
    }
    uVar4 = (*(byte *)(param_1 + 2) & 3) >> 1 & uVar4;
    if (uVar4 != 0) break;
    param_1 = param_1 + 0x10;
    if (param_1 == iVar5) {
      return 0;
    }
  }
  return uVar4;
}
