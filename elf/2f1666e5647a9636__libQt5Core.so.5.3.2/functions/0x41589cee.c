// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a23c、FUN_41589b30、FUN_41588888、FUN_41587da8、FUN_41588380，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41589cee
// 地址：0x41589cee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41589cee(undefined4 param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,int param_6
            )

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  undefined1 *local_34;
  undefined1 *local_30;
  int local_2c [2];

  piVar4 = *(int **)(param_2 + 4);
  local_34 = QArrayData::shared_null;
  for (iVar5 = 0; iVar2 = *param_4, iVar5 < *(int *)(iVar2 + 4); iVar5 = iVar5 + 1) {
    local_2c[0] = *(int *)(iVar2 + iVar5 * 4 + *(int *)(iVar2 + 0xc));
    if (param_6 == 2) {
      pcVar3 = *(code **)(*piVar4 + 0xcc);
    }
    else {
      pcVar3 = *(code **)(*piVar4 + 0xd0);
    }
    cVar1 = (*pcVar3)(piVar4,local_2c[0],param_5);
    if (cVar1 != '\x01') {
      FUN_4150a23c(&local_34,local_2c);
    }
  }
  local_30 = QArrayData::shared_null;
  iVar5 = *(int *)(*param_3 + 4);
  for (local_2c[0] = 0; local_2c[0] < iVar5; local_2c[0] = local_2c[0] + 1) {
    if (*(int *)(*param_3 + local_2c[0] * 4 + *(int *)(*param_3 + 0xc)) == -1) {
      if (param_6 == 2) {
        pcVar3 = *(code **)(*piVar4 + 0xcc);
      }
      else {
        pcVar3 = *(code **)(*piVar4 + 0xd0);
      }
      iVar2 = (*pcVar3)(piVar4,local_2c[0],param_5);
      if (iVar2 != 0) {
        FUN_4150a23c(&local_30,local_2c);
      }
    }
  }
  if ((*(int *)(local_34 + 4) != 0) || (*(int *)(local_30 + 4) != 0)) {
    FUN_41589b30(param_2,param_3,param_4,&local_34,param_5,param_6,1);
    if (param_6 == 2) {
      FUN_41588888(param_2,&local_30,param_5);
    }
    FUN_41587da8(param_2,param_3,param_4,&local_30,param_5,param_6,1);
  }
  FUN_41588380(param_1,&local_34);
  FUN_4150a048(&local_30);
  FUN_4150a048(&local_34);
  return param_1;
}
