// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076868、FUN_000764cc，操作全局量 LAB_00076a9e、LAB_00076ab8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076a2c
// 地址：0x76a2c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

double * FUN_00076a2c(undefined4 *param_1,double *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double *pdVar5;
  int iVar6;
  undefined4 uVar7;
  double in_d0;
  double dVar8;

  cVar1 = *(char *)((int)param_1 + 5);
  if (cVar1 == '\0') {
    if (param_1[6] == 0) {
      param_1[(int)param_2 + 0x15] = param_1[(int)param_2 + 0x15] + 1;
      goto LAB_00076a9e;
    }
    pdVar5 = (double *)param_1[8];
    param_1[(int)param_2 + 0x15] = param_1[(int)param_2 + 0x15] + 1;
    if ((pdVar5 == (double *)0x0) || (dVar8 = *pdVar5, in_d0 < dVar8)) goto LAB_00076a9e;
LAB_00076ab8:
    if ((dVar8 != in_d0) || (pdVar5 = (double *)(uint)*(byte *)(pdVar5 + 2), pdVar5 <= param_2)) {
      pdVar5 = (double *)FUN_00076868(param_1,param_2,pdVar5,param_4);
      return pdVar5;
    }
    if (cVar1 == '\0') goto LAB_00076a9e;
  }
  else {
    param_1[(int)param_2 + 0x15] = param_1[(int)param_2 + 0x15] + 1;
    dVar8 = *(double *)(param_1 + 10);
    if (dVar8 <= in_d0) {
      pdVar5 = (double *)(param_1 + 10);
      goto LAB_00076ab8;
    }
  }
  puVar2 = (undefined4 *)FUN_00076868(param_1,param_2);
  if (puVar2 == (undefined4 *)0x0) {
    return (double *)0x0;
  }
  iVar6 = ((int)puVar2 - param_1[8] >> 3) * -0x55555555;
  if (iVar6 + 1 < 5) {
    param_1[iVar6 + 0x11] = param_1[0x10];
  }
  else {
    FUN_000764cc(*param_1,param_1[0x10]);
  }
  param_1[0x10] = 0;
  uVar3 = param_1[0xb];
  uVar4 = param_1[0xc];
  uVar7 = param_1[0xd];
  *puVar2 = param_1[10];
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar7;
  uVar3 = param_1[0xf];
  puVar2[4] = param_1[0xe];
  puVar2[5] = uVar3;
LAB_00076a9e:
  *(double *)(param_1 + 10) = in_d0;
  *(char *)(param_1 + 0xe) = (char)param_2;
  *(undefined1 *)((int)param_1 + 5) = 1;
  return (double *)(param_1 + 10);
}
