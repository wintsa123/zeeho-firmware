// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158b222、FUN_4150a23c、FUN_41589b30、FUN_4150a048，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41589bf8
// 地址：0x41589bf8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41589bf8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 *local_30;
  int local_2c [2];

  if (((-1 < param_3) && (-1 < param_4)) &&
     (iVar1 = FUN_4158b222(param_1 + 0x5c), *(int *)(param_1 + 0x5c) != iVar1)) {
    piVar2 = *(int **)(iVar1 + 0x18);
    if (param_5 == 2) {
      piVar4 = piVar2 + 2;
    }
    else {
      piVar4 = piVar2 + 3;
      piVar2 = piVar2 + 1;
    }
    local_30 = QArrayData::shared_null;
    iVar1 = *(int *)(*piVar2 + 4);
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      local_2c[0] = *(int *)(*piVar2 + iVar3 * 4 + *(int *)(*piVar2 + 0xc));
      if ((param_3 <= local_2c[0]) && (local_2c[0] <= param_4)) {
        FUN_4150a23c(&local_30,local_2c);
      }
    }
    FUN_41589b30(param_1,piVar4,piVar2,&local_30,param_2,param_5,1);
    FUN_4150a048(&local_30);
  }
  return;
}
