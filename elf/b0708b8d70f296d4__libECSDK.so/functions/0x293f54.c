// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00294120、FUN_00290d48，操作全局量 LAB_00293f68、LAB_00293ff6，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00293f54
// 地址：0x293f54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00293f54(undefined1 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;

  if ((param_4 != (int *)0x0) && (param_4[2] == 0)) {
    piVar2 = param_4;
LAB_00293f68:
    piVar6 = param_4;
    switch(*(undefined4 *)piVar2[1]) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x21:
    case 0x25:
    case 0x26:
    case 0x2b:
      bVar3 = param_1[0x104];
      iVar1 = *(int *)(param_1 + 0x100);
LAB_00293ff6:
      iVar4 = iVar1;
      if (bVar3 == 0x20) goto LAB_00294032;
      if (iVar1 != 0xff) {
        iVar4 = iVar1 + 1;
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar1] = 0x20;
        param_1[0x104] = 0x20;
        goto LAB_00294032;
      }
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar4 = 1;
      *param_1 = 0x20;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
LAB_0029401e:
      iVar1 = iVar4 + 1;
      break;
    default:
      goto switchD_00293f72_caseD_1c;
    case 0x22:
    case 0x23:
    case 0x24:
      bVar3 = param_1[0x104];
      iVar4 = *(int *)(param_1 + 0x100);
      iVar1 = iVar4;
      if ((bVar3 & 0xfd) != 0x28) goto LAB_00293ff6;
LAB_00294032:
      if (iVar4 != 0xff) goto LAB_0029401e;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar1 = 1;
      iVar4 = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar1;
    param_1[iVar4] = 0x28;
    param_1[0x104] = 0x28;
    uVar5 = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x114) = 0;
    FUN_00294120(param_1,param_2,param_4,0,piVar6);
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar1 = 1;
      *param_1 = 0x29;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      goto LAB_002940a2;
    }
    iVar1 = iVar4 + 1;
    *(int *)(param_1 + 0x100) = iVar1;
    param_1[iVar4] = 0x29;
    param_1[0x104] = 0x29;
    goto LAB_00293fae;
  }
LAB_00293f94:
  uVar5 = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x114) = 0;
  FUN_00294120(param_1,param_2,param_4,0,param_4);
  iVar1 = *(int *)(param_1 + 0x100);
LAB_00293fae:
  if (iVar1 == 0xff) {
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    *param_1 = 0x28;
    iVar4 = 1;
    param_1[0x104] = 0x28;
    iVar1 = *param_3;
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    *(undefined4 *)(param_1 + 0x100) = 1;
    if (iVar1 != 0) {
LAB_00293fe0:
      FUN_00290d48(param_1,param_2);
      iVar4 = *(int *)(param_1 + 0x100);
      goto LAB_002940b6;
    }
  }
  else {
LAB_002940a2:
    iVar4 = iVar1 + 1;
    *(int *)(param_1 + 0x100) = iVar4;
    param_1[iVar1] = 0x28;
    param_1[0x104] = 0x28;
    if (*param_3 != 0) goto LAB_00293fe0;
LAB_002940b6:
    if (iVar4 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar1 = 1;
      iVar4 = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      goto LAB_002940d8;
    }
  }
  iVar1 = iVar4 + 1;
LAB_002940d8:
  *(int *)(param_1 + 0x100) = iVar1;
  param_1[iVar4] = 0x29;
  param_1[0x104] = 0x29;
  FUN_00294120(param_1,param_2,param_4,1);
  *(undefined4 *)(param_1 + 0x114) = uVar5;
  return;
switchD_00293f72_caseD_1c:
  piVar2 = (int *)*piVar2;
  if ((piVar2 == (int *)0x0) || (piVar2[2] != 0)) goto LAB_00293f94;
  goto LAB_00293f68;
}
