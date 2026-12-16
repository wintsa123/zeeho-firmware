// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b227d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b1e8a6
// 地址：0x41b1e8a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b1e8a6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x18);
  if (((*(uint *)(param_2 + 0x28) & 0xfffffff) != 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    iVar2 = *(int *)(param_2 + 0x18) + iVar1 + *(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x84);
    if (*(int *)(param_1 + 0x88) < 1) {
      iVar2 = iVar2 - *(int *)(param_1 + 0x88);
    }
    if ((*(int *)(param_2 + 0x14) < iVar2) || (*(int *)(param_1 + 0x74) < *(int *)(param_1 + 0x70)))
    {
      return 1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x80);
  if (iVar2 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x80) = iVar2;
  }
  FUN_41b227d0(param_2,param_1,iVar1,iVar2,param_4);
  *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + *(int *)(param_1 + 0x44);
  *(uint *)(param_2 + 0x28) =
       *(uint *)(param_2 + 0x28) & 0xf0000000 |
       ((int)(*(uint *)(param_2 + 0x28) << 4) >> 4) + ((*(int *)(param_1 + 0x54) << 4) >> 4) &
       0xfffffffU;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xf0000000;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xf0000000;
  return 0;
}
