// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00294120、FUN_00290d48，操作全局量 LAB_00294396、LAB_002943b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00294388
// 地址：0x294388
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00294388(undefined1 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  piVar3 = param_4;
  if (param_4 != (int *)0x0) {
LAB_00294396:
    if (piVar3[2] != 0) goto code_r0x0029439c;
    if (*(int *)piVar3[1] != 0x2a) {
      iVar4 = 2;
      iVar2 = *(int *)(param_1 + 0x100);
      pcVar6 = " (";
      piVar3 = param_4;
      while( true ) {
        cVar1 = *pcVar6;
        if (iVar2 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))
                    (param_1,0xff,*(undefined4 *)(param_1 + 0x10c),*(code **)(param_1 + 0x108),
                     piVar3);
          iVar5 = 1;
          iVar2 = 0;
          *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        }
        else {
          iVar5 = iVar2 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar5;
        param_1[iVar2] = cVar1;
        param_1[0x104] = cVar1;
        if (iVar4 == 1) break;
        iVar4 = 1;
        iVar2 = iVar5;
        pcVar6 = pcVar6 + 1;
      }
      FUN_00294120(param_1,param_2,param_4,0);
      iVar2 = *(int *)(param_1 + 0x100);
      if (iVar2 != 0xff) {
        iVar4 = iVar2 + 1;
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar2] = 0x29;
        param_1[0x104] = 0x29;
        goto LAB_002943b0;
      }
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *param_1 = 0x29;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      iVar4 = 1;
      goto LAB_002944f4;
    }
    FUN_00294120(param_1,param_2,param_4,0);
    iVar2 = *(int *)(param_1 + 0x100);
    goto LAB_00294432;
  }
LAB_002943ac:
  iVar4 = *(int *)(param_1 + 0x100);
LAB_002943b0:
  if (iVar4 == 0xff) {
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    *param_1 = 0x20;
    iVar2 = 1;
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
LAB_002943d6:
    iVar4 = iVar2 + 1;
    *(int *)(param_1 + 0x100) = iVar4;
    param_1[iVar2] = 0x5b;
    param_1[0x104] = 0x5b;
    if (*param_3 != 0) {
LAB_00294462:
      FUN_00290d48(param_1,param_2);
      iVar4 = *(int *)(param_1 + 0x100);
    }
    if (iVar4 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar2 = 1;
      iVar4 = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      goto LAB_0029440a;
    }
  }
  else {
LAB_002944f4:
    iVar2 = iVar4 + 1;
    *(int *)(param_1 + 0x100) = iVar2;
    param_1[iVar4] = 0x20;
    param_1[0x104] = 0x20;
LAB_00294432:
    if (iVar2 != 0xff) goto LAB_002943d6;
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    *param_1 = 0x5b;
    iVar4 = 1;
    param_1[0x104] = 0x5b;
    iVar2 = *param_3;
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    *(undefined4 *)(param_1 + 0x100) = 1;
    if (iVar2 != 0) goto LAB_00294462;
  }
  iVar2 = iVar4 + 1;
LAB_0029440a:
  *(int *)(param_1 + 0x100) = iVar2;
  param_1[iVar4] = 0x5d;
  param_1[0x104] = 0x5d;
  return;
code_r0x0029439c:
  piVar3 = (int *)*piVar3;
  if (piVar3 == (int *)0x0) goto code_r0x002943a2;
  goto LAB_00294396;
code_r0x002943a2:
  FUN_00294120(param_1,param_2,param_4);
  goto LAB_002943ac;
}
