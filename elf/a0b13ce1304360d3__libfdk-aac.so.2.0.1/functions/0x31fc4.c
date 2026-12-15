// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003da54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00031fc4
// 地址：0x31fc4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00031fc4(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;

  *(undefined4 *)(param_3 + 0x79c) = 0;
  *(undefined4 *)(param_3 + 0x798) = *(undefined4 *)(param_3 + 0x7a4);
  *(undefined4 *)(param_3 + 0x7a0) = 0;
  if (0 < param_4) {
    puVar5 = (undefined4 *)(param_1 + -4);
    iVar1 = param_3;
    piVar3 = param_2;
    do {
      puVar5 = puVar5 + 1;
      puVar2 = (undefined4 *)*puVar5;
      piVar4 = piVar3 + 1;
      FUN_0003da54(iVar1,*piVar3 + 0x2280,*piVar3 + 0x1ec0,*puVar2,puVar2[1],puVar2[2],
                   puVar2 + 0x194,puVar2 + 0x1d0);
      *(int *)(param_3 + 0x798) = *(int *)(param_3 + 0x798) + *(int *)(iVar1 + 0x3c0);
      *(int *)(param_3 + 0x79c) = *(int *)(param_3 + 0x79c) + *(int *)(iVar1 + 0x3c4);
      *(int *)(param_3 + 0x7a0) = *(int *)(param_3 + 0x7a0) + *(int *)(iVar1 + 0x3c8);
      iVar1 = iVar1 + 0x3cc;
      piVar3 = piVar4;
    } while (piVar4 != param_2 + param_4);
  }
  return;
}
