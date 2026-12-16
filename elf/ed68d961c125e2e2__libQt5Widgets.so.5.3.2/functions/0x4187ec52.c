// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187eb9a、FUN_4187eba8、FUN_4187ec2a，操作全局量 LAB_4187ec62、LAB_4187ecec，根据条件分支处理，包含循环遍历。
// 名称：FUN_4187ec52
// 地址：0x4187ec52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187ec52(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *local_34;
  int *local_30;
  int *local_2c [2];

LAB_4187ec62:
  piVar4 = (int *)*param_1;
  piVar5 = (int *)*param_2;
  iVar2 = (int)piVar5 - (int)piVar4;
  if (0x40 < iVar2) {
    if (param_3 != 0) {
      iVar6 = piVar4[1];
      param_3 = param_3 + -1;
      iVar1 = piVar4[iVar2 >> 3];
      iVar3 = piVar5[-1];
      if (iVar6 < iVar1) {
        if (iVar3 <= iVar1) {
          if (iVar6 < iVar3) {
LAB_4187ecec:
            local_30 = piVar5 + -1;
            goto LAB_4187ecfa;
          }
LAB_4187ecf6:
          local_30 = piVar4 + 1;
          goto LAB_4187ecfa;
        }
      }
      else {
        if (iVar6 < iVar3) goto LAB_4187ecf6;
        if (iVar1 < iVar3) goto LAB_4187ecec;
      }
      local_30 = piVar4 + (iVar2 >> 3);
LAB_4187ecfa:
      local_2c[0] = piVar4;
      FUN_4187eb9a(local_2c,&local_30);
      piVar7 = piVar4 + 1;
      do {
        if (*piVar4 <= *piVar7) {
          do {
            piVar5 = piVar5 + -1;
          } while (*piVar4 < *piVar5);
          if (piVar5 <= piVar7) goto code_r0x4187ed1e;
          local_30 = piVar5;
          local_2c[0] = piVar7;
          FUN_4187eb9a(local_2c,&local_30);
        }
        piVar7 = piVar7 + 1;
      } while( true );
    }
    for (iVar6 = (iVar2 >> 2) + -2 >> 1; local_2c[0] = piVar4,
        FUN_4187eba8(local_2c,iVar6,iVar2 >> 2,piVar4[iVar6],0), iVar6 != 0; iVar6 = iVar6 + -1) {
    }
    while (iVar2 = (int)piVar5 - (int)piVar4, piVar5 = piVar5 + -1, 4 < iVar2) {
      local_34 = piVar4;
      local_30 = piVar5;
      local_2c[0] = piVar5;
      FUN_4187ec2a(&local_34,&local_30,local_2c);
    }
  }
  return;
code_r0x4187ed1e:
  local_2c[0] = (int *)*param_2;
  local_30 = piVar7;
  FUN_4187ec52(&local_30,local_2c,param_3,0);
  *param_2 = piVar7;
  goto LAB_4187ec62;
}
