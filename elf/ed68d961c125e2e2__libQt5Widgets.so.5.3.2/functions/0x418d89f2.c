// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d73f4、FUN_418dc284、FUN_418dc276、FUN_418d7166、FUN_418d8b08，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d89f2
// 地址：0x418d89f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d89f2(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;

  iVar2 = FUN_418d73f4(param_2);
  if (iVar2 == 0) {
    bVar1 = true;
    iVar2 = 0;
    iVar10 = 0;
    for (iVar9 = 0; iVar3 = FUN_418dc284(param_2 + 9), iVar9 < iVar3; iVar9 = iVar9 + 1) {
      uVar4 = FUN_418dc276(param_2 + 9,iVar9);
      iVar3 = FUN_418d7166();
      if (iVar3 == 0) {
        FUN_418d8b08(&local_30,uVar4);
        iVar3 = param_2[3];
        if (*(char *)(param_2 + 10) == '\0') {
          if (!bVar1) {
            iVar10 = iVar10 + *(int *)*param_2;
          }
          if (iVar3 == 1) {
            iVar5 = local_30;
          }
          else {
            iVar5 = iStack_2c;
          }
          iVar10 = iVar10 + iVar5;
        }
        else {
          if (iVar3 == 1) {
            iVar5 = local_30;
          }
          else {
            iVar5 = iStack_2c;
          }
          if (iVar10 < iVar5) {
            iVar10 = iVar5;
          }
        }
        iVar5 = local_30;
        if (iVar3 != 2) {
          iVar5 = iStack_2c;
        }
        bVar1 = false;
        if (iVar2 < iVar5) {
          iVar2 = iVar5;
        }
      }
    }
    local_40 = -1;
    local_3c = -1;
    piVar7 = (int *)param_2[3];
    if (piVar7 == (int *)0x1) {
      piVar6 = &local_40;
    }
    else {
      piVar6 = &local_3c;
    }
    piVar8 = piVar7;
    if (piVar7 != (int *)0x2) {
      piVar8 = &local_3c;
    }
    *piVar6 = iVar10;
    if (piVar7 == (int *)0x2) {
      piVar8 = &local_40;
    }
    *piVar8 = iVar2;
    FUN_418d89d0(&local_38,param_2);
    iVar2 = FUN_418b4b0e(&local_38);
    if (iVar2 == 0) {
      switch(param_2[0xc]) {
      case 0:
      case 1:
      case 4:
      case 5:
        local_3c = local_3c + local_34;
        if (local_40 < local_38) {
          local_40 = local_38;
        }
        break;
      case 2:
      case 3:
      case 6:
      case 7:
        if (local_3c < local_34) {
          local_3c = local_34;
        }
        local_40 = local_40 + local_38;
      }
    }
    *param_1 = local_40;
    param_1[1] = local_3c;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}
