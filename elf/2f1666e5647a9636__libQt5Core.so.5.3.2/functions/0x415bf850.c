// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415bf080、FUN_414e76c0，操作全局量 LAB_415bf940、LAB_415bf8d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_415bf850
// 地址：0x415bf850
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415bf850(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *local_34;

  uVar9 = 0xfffd;
  if (param_5 == (int *)0x0) {
    local_34 = param_5;
    iVar6 = 0;
    piVar8 = param_5;
  }
  else {
    iVar6 = param_5[1];
    local_34 = (int *)(uint)*(byte *)(param_5 + 4);
    if (*param_5 < 0) {
      uVar9 = 0;
    }
    piVar8 = (int *)(uint)*(byte *)(param_5 + 3);
  }
  iVar10 = 0;
  iVar7 = 0;
  *param_1 = QArrayData::shared_null;
  do {
    if (param_4 <= iVar10) {
      if (param_5 != (int *)0x0) {
        param_5[1] = iVar6;
        param_5[3] = (int)piVar8;
        param_5[4] = (int)local_34;
        param_5[2] = iVar7 + param_5[2];
      }
      return param_1;
    }
    piVar3 = (int *)(uint)*(byte *)(param_3 + iVar10);
    if (iVar6 == 1) {
      uVar4 = (int)piVar3 + 0x5fU & 0xff;
      if (piVar8 == (int *)0x8e) {
        if (uVar4 < 0x3f) {
          iVar6 = FUN_415bf080(*(undefined4 *)(param_2 + 4),0);
          goto LAB_415bf940;
        }
      }
      else if (piVar8 == (int *)0x8f) {
        if (uVar4 < 0x5e) {
          iVar6 = 2;
          local_34 = piVar3;
          goto LAB_415bf8d4;
        }
      }
      else if (uVar4 < 0x5e) {
        piVar2 = *(int **)(param_2 + 4);
        pcVar5 = *(code **)(*piVar2 + 0x10);
        piVar1 = piVar8;
        goto LAB_415bf91e;
      }
LAB_415bf900:
      FUN_414e76c0(param_1,uVar9);
      iVar7 = iVar7 + 1;
LAB_415bf952:
      iVar6 = 0;
    }
    else {
      if (iVar6 == 2) {
        if (0x5d < ((int)piVar3 + 0x5fU & 0xff)) goto LAB_415bf900;
        piVar2 = *(int **)(param_2 + 4);
        pcVar5 = *(code **)(*piVar2 + 0x14);
        piVar1 = local_34;
LAB_415bf91e:
        iVar6 = (*pcVar5)(piVar2,(uint)piVar1 & 0x7f,(uint)piVar3 & 0x7f);
LAB_415bf940:
        if (iVar6 == 0) {
          iVar6 = 0xfffd;
        }
        FUN_414e76c0(param_1,iVar6);
        goto LAB_415bf952;
      }
      if (iVar6 == 0) {
        if ((int)piVar3 << 0x18 < 0) {
          if ((((int)piVar3 + 0x72U & 0xff) < 2) || (((int)piVar3 + 0x5fU & 0xff) < 0x5e)) {
            iVar6 = 1;
            piVar8 = piVar3;
          }
          else {
            FUN_414e76c0(param_1,uVar9);
            iVar7 = iVar7 + 1;
          }
        }
        else {
          FUN_414e76c0(param_1,piVar3);
        }
      }
    }
LAB_415bf8d4:
    iVar10 = iVar10 + 1;
  } while( true );
}
