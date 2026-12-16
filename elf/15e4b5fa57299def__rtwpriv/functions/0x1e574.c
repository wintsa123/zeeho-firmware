// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025230，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e574
// 地址：0x1e574
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e574(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  FUN_00025230(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_2 + 0x10) == 0) {
    *(undefined4 *)(param_2 + 8) = 0xffffffff;
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x10) + -1;
    *(int *)(param_2 + 0x10) = iVar1;
    if (iVar1 < *(int *)(param_2 + 8)) {
      *(int *)(param_2 + 8) = iVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x14) + iVar1 * 4);
  }
  return uVar2;
}
