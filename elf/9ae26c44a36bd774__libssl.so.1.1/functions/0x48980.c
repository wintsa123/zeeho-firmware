// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x184、0x204，返回处理结果。
// 名称：FUN_00048980
// 地址：0x48980
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00048980(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 100);
    uVar1 = *(undefined4 *)(iVar3 + 0x20);
    uVar2 = *(undefined4 *)(iVar3 + 0x24);
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 100);
    uVar1 = *(undefined4 *)(iVar3 + 0x18);
    uVar2 = *(undefined4 *)(iVar3 + 0x1c);
  }
  iVar4 = *(int *)(param_1 + 0x7c);
  uVar1 = (**(code **)(iVar3 + 0x14))(param_1,uVar1,uVar2,iVar4 + 0x184);
  iVar3 = *(int *)(param_1 + 0x7c);
  *(undefined4 *)(iVar4 + 0x204) = uVar1;
  return *(int *)(iVar3 + 0x204) != 0;
}
