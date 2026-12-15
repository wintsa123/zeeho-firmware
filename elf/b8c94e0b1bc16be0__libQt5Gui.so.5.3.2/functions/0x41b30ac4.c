// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b30a54、FUN_41b309e8，操作全局量 LAB_41b30b98，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b30ac4
// 地址：0x41b30ac4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b30ac4(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  *(undefined4 *)(param_2 * 0x3c + *param_1 + 0xc) = 0;
  do {
    while( true ) {
      piVar2 = (int *)*param_1;
      iVar5 = piVar2[param_2 * 0xf];
      if ((iVar5 == 0) || (piVar2[iVar5 * 0xf + 3] != 0)) {
        piVar2[*piVar2 * 0xf + 3] = 1;
        return;
      }
      iVar6 = piVar2[iVar5 * 0xf];
      iVar1 = piVar2[iVar6 * 0xf + 1];
      if (iVar5 == iVar1) break;
      if ((iVar1 == 0) || (piVar3 = piVar2 + iVar1 * 0xf, piVar3[3] != 0)) {
        if (piVar2[iVar5 * 0xf + 1] == param_2) {
          FUN_41b30a54(param_1,iVar5);
          iVar1 = *(int *)(*param_1 + iVar5 * 0x3c);
          iVar6 = *(int *)(*param_1 + iVar1 * 0x3c);
        }
        else {
          iVar1 = iVar5;
          iVar5 = param_2;
        }
        iVar4 = *param_1;
        *(undefined4 *)(iVar1 * 0x3c + iVar4 + 0xc) = 1;
        param_2 = iVar5;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 * 0x3c + iVar4 + 0xc) = 0;
          FUN_41b309e8(param_1);
        }
      }
      else {
LAB_41b30b98:
        piVar2[iVar5 * 0xf + 3] = 1;
        piVar3[3] = 1;
        piVar2[iVar6 * 0xf + 3] = 0;
        param_2 = iVar6;
      }
    }
    if ((piVar2[iVar6 * 0xf + 2] != 0) &&
       (piVar3 = piVar2 + piVar2[iVar6 * 0xf + 2] * 0xf, piVar3[3] == 0)) goto LAB_41b30b98;
    if (piVar2[iVar5 * 0xf + 2] == param_2) {
      FUN_41b309e8(param_1,iVar5);
      iVar1 = *(int *)(*param_1 + iVar5 * 0x3c);
      iVar6 = *(int *)(*param_1 + iVar1 * 0x3c);
    }
    else {
      iVar1 = iVar5;
      iVar5 = param_2;
    }
    iVar4 = *param_1;
    *(undefined4 *)(iVar1 * 0x3c + iVar4 + 0xc) = 1;
    param_2 = iVar5;
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 * 0x3c + iVar4 + 0xc) = 0;
      FUN_41b30a54(param_1);
    }
  } while( true );
}
