// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00016690，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000176ac
// 地址：0x176ac
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000176ac(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 3;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,3);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 3;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  *(undefined2 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_2;
  *(undefined4 *)(iVar3 + 4) = 2;
  *(undefined2 **)(iVar3 + 8) = param_2;
  *param_2 = param_3;
  return;
}
