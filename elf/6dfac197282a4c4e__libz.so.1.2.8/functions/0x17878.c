// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017824，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017878
// 地址：0x17878
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int FUN_00017878(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  int iVar5;
  int local_c;

  iVar5 = *(int *)(param_1 + 0x68);
  if (iVar5 != 0) {
    puVar2 = *(undefined1 **)(param_1 + 100);
    puVar1 = (undefined1 *)(*(int *)(param_1 + 0x24) + -1);
    puVar4 = puVar2;
    do {
      puVar3 = puVar4 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar4;
      puVar4 = puVar3;
    } while (puVar3 != puVar2 + iVar5);
  }
  local_c = param_2;
  iVar5 = FUN_00017824(param_1,*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x24),
                       *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x68),&local_c,param_1);
  if (iVar5 != -1) {
    iVar5 = 0;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + local_c;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x24);
  }
  return iVar5;
}
