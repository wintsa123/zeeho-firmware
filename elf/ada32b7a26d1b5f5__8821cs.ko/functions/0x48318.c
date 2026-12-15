// 功能：实现 rtw_chset_is_dfs_ch：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2a0。
// 名称：rtw_chset_is_dfs_ch
// 地址：0x48318
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_chset_is_dfs_ch(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = param_1 + 0x2a0;
  while( true ) {
    if (*(byte *)(param_1 + 1) == 0) {
      return 0;
    }
    if (*(byte *)(param_1 + 1) == param_2) break;
    param_1 = param_1 + 0x10;
    if (param_1 == iVar1) {
      return 0;
    }
  }
  return (*(byte *)(param_1 + 2) & 3) >> 1;
}
