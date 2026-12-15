// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "set_dfs_state 0x%X for %d MHz"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d7ec
// 地址：0x9d7ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d7ec(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r3;
  int iVar2;

  if (*param_1 != 0) {
    FUN_000204c8(2,"set_dfs_state 0x%X for %d MHz",param_3,param_2,param_4);
    iVar2 = extraout_r3;
    for (iVar1 = 0; iVar1 < *(int *)(*param_1 + 4); iVar1 = iVar1 + 1) {
      iVar2 = iVar1 * 0x68 + *(int *)(*param_1 + 8);
      if ((param_2 == *(int *)(iVar2 + 4)) && ((*(uint *)(iVar2 + 8) & 8) != 0)) {
        *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffcff | param_3;
        return 1;
      }
    }
    FUN_000204c8(4,"Can\'t set DFS state for freq %d MHz",param_2,iVar2,param_4);
  }
  return 0;
}
