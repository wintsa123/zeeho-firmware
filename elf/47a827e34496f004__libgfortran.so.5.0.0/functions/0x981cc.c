// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000981cc
// 地址：0x981cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00098214) */

int FUN_000981cc(int param_1,int *param_2)

{
  int iVar1;

  if ((param_1 == 0) ||
     (((iVar1 = *(int *)(param_1 + 4), iVar1 != 0 &&
       (param_2[1] == *(int *)(iVar1 + 0x44) && *param_2 == *(int *)(iVar1 + 0x40))) &&
      (param_2[0x19] == *(int *)(iVar1 + 0x4c) && param_2[0x18] == *(int *)(iVar1 + 0x48))))) {
    return param_1;
  }
  iVar1 = FUN_000981cc(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_000981cc(*(undefined4 *)(param_1 + 0xc),param_2);
    return iVar1;
  }
  return iVar1;
}
