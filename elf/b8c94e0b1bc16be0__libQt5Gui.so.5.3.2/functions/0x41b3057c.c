// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b30530、FUN_41b304e4，操作全局量 LAB_41b3063c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3057c
// 地址：0x41b3057c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3057c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  *(undefined4 *)(*param_1 + param_2 * 0x20 + 0xc) = 0;
  do {
    while( true ) {
      piVar2 = (int *)*param_1;
      iVar5 = piVar2[param_2 * 8];
      if ((iVar5 == 0) || (piVar2[iVar5 * 8 + 3] != 0)) {
        piVar2[*piVar2 * 8 + 3] = 1;
        return;
      }
      iVar6 = piVar2[iVar5 * 8];
      iVar1 = piVar2[iVar6 * 8 + 1];
      if (iVar5 == iVar1) break;
      if ((iVar1 == 0) || (piVar4 = piVar2 + iVar1 * 8, piVar4[3] != 0)) {
        if (piVar2[iVar5 * 8 + 1] == param_2) {
          FUN_41b30530(param_1,iVar5,param_2,piVar2[iVar5 * 8 + 1],param_4);
          iVar1 = *(int *)(*param_1 + iVar5 * 0x20);
          iVar6 = *(int *)(*param_1 + iVar1 * 0x20);
        }
        else {
          iVar1 = iVar5;
          iVar5 = param_2;
        }
        iVar3 = *param_1;
        *(undefined4 *)(iVar3 + iVar1 * 0x20 + 0xc) = 1;
        param_2 = iVar5;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar3 + iVar6 * 0x20 + 0xc) = 0;
          FUN_41b304e4(param_1);
        }
      }
      else {
LAB_41b3063c:
        piVar2[iVar5 * 8 + 3] = 1;
        piVar4[3] = 1;
        piVar2[iVar6 * 8 + 3] = 0;
        param_2 = iVar6;
      }
    }
    if ((piVar2[iVar6 * 8 + 2] != 0) &&
       (piVar4 = piVar2 + piVar2[iVar6 * 8 + 2] * 8, piVar4[3] == 0)) goto LAB_41b3063c;
    if (piVar2[iVar5 * 8 + 2] == param_2) {
      FUN_41b304e4(param_1,iVar5);
      iVar1 = *(int *)(*param_1 + iVar5 * 0x20);
      iVar6 = *(int *)(*param_1 + iVar1 * 0x20);
    }
    else {
      iVar1 = iVar5;
      iVar5 = param_2;
    }
    iVar3 = *param_1;
    *(undefined4 *)(iVar3 + iVar1 * 0x20 + 0xc) = 1;
    param_2 = iVar5;
    if (iVar6 != 0) {
      *(undefined4 *)(iVar3 + iVar6 * 0x20 + 0xc) = 0;
      FUN_41b30530(param_1);
    }
  } while( true );
}
