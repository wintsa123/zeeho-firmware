// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41929f2a，操作全局量 LAB_4194d778，根据条件分支处理，包含循环遍历。
// 名称：FUN_4194d726
// 地址：0x4194d726
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194d726(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_41929f2a(param_2);
  piVar4 = (int *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
  do {
    FUN_41929f2a(param_2);
    if (piVar4 == (int *)(*param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4)) {
      return;
    }
    piVar1 = (int *)*piVar4;
    iVar2 = *piVar1;
    if (param_3 == iVar2) {
      iVar6 = param_4;
LAB_4194d778:
      if (iVar6 != iVar2) {
        pcVar3 = *(code **)(*param_1 + 0x30);
        iVar2 = piVar1[1];
        if ((int *)piVar1[3] == (int *)0x0) {
          local_38 = 0xffffffff;
          uStack_34 = 0xffffffff;
          local_30 = 0;
          uStack_2c = 0;
        }
        else {
          (**(code **)(*(int *)piVar1[3] + 0x34))(&local_38);
        }
        puVar5 = (undefined4 *)*piVar4;
        (*pcVar3)(&local_48,param_1,iVar6,iVar2,&local_38);
        *puVar5 = local_48;
        puVar5[1] = uStack_44;
        puVar5[2] = uStack_40;
        puVar5[3] = uStack_3c;
      }
    }
    else if (param_3 < iVar2) {
      if (iVar2 <= param_4) {
        iVar6 = iVar2 + -1;
        goto LAB_4194d778;
      }
    }
    else if ((iVar2 < param_3) && (param_4 <= iVar2)) {
      iVar6 = iVar2 + 1;
      goto LAB_4194d778;
    }
    piVar4 = piVar4 + 1;
  } while( true );
}
