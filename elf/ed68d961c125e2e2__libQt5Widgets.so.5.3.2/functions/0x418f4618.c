// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418f6090、FUN_418f609a、FUN_41876a52，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418f4618
// 地址：0x418f4618
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f4618(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_20;
  int local_1c;

  iVar4 = 0;
  local_20 = param_1;
  local_1c = param_2;
  while (iVar1 = FUN_418f6090(param_1 + 300), iVar4 < iVar1) {
    piVar2 = (int *)FUN_418f609a(param_1 + 300,iVar4);
    iVar4 = iVar4 + 1;
    iVar1 = *piVar2;
    FUN_41876a52(&local_20,iVar1);
    if (*(int *)(param_1 + 0x130) == 1) {
      iVar3 = local_20;
    }
    else {
      iVar3 = local_1c;
    }
    *(int *)(iVar1 + 0x10) = iVar3;
  }
  return;
}
