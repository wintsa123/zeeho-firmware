// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a9454，操作全局量 LAB_418a9580、LAB_418a94fa，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418a947c
// 地址：0x418a947c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a947c(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,int *param_6
                  ,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;

  piVar1 = (int *)FUN_418a9454(param_2);
  iVar3 = param_4;
  switch(param_7) {
  case 1:
  case 9:
  case 0x12:
  case 0x13:
  case 0x28:
    if (param_4 == -1) {
      param_4 = 0xd;
    }
    if (param_5 == -1) {
      param_5 = 0xd;
    }
    goto LAB_418a9580;
  case 5:
  case 0x25:
    if (param_4 != -1) {
      if (param_5 != -1) goto LAB_418a9580;
LAB_418a94fa:
      uVar4 = 0x26;
      pcVar5 = *(code **)(*piVar1 + 0x70);
      iVar3 = param_4;
      goto LAB_418a9504;
    }
    param_4 = (**(code **)(*piVar1 + 0x70))(piVar1,0x25,0,param_3);
    if (param_5 == -1) goto LAB_418a94fa;
    goto LAB_418a9556;
  case 6:
  case 0x10:
    if (param_4 == -1) {
      param_4 = (**(code **)(*piVar1 + 0x70))(piVar1,0x27,0,param_3);
      if (param_5 != -1) goto LAB_418a9556;
    }
    else if (param_5 != -1) goto LAB_418a9580;
    uVar4 = 0x28;
    pcVar5 = *(code **)(*piVar1 + 0x70);
    iVar3 = param_4;
LAB_418a9504:
    param_5 = (*pcVar5)(piVar1,uVar4,0,param_3);
    break;
  case 7:
    iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,2,0,param_3);
    goto LAB_418a954c;
  case 8:
    if (param_4 == -1) {
      param_4 = 0x10;
    }
    goto LAB_418a956e;
  case 0xb:
  case 0xd:
    if (param_4 == -1) {
      param_4 = 0x10;
    }
    if (param_5 != -1) goto LAB_418a9580;
    param_5 = ((param_6[3] - param_6[1]) + 1) / 2;
LAB_418a956e:
    if (param_5 != -1) goto LAB_418a9580;
    goto LAB_418a950e;
  case 0x11:
    if (param_4 != -1) goto LAB_418a956e;
    iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,2,0,param_3);
    break;
  case 0x15:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    iVar3 = (**(code **)(*param_2 + 0x70))(param_2,9,0,param_3);
LAB_418a954c:
    if (param_4 != -1) {
      if (param_5 != -1) goto LAB_418a9580;
      param_5 = iVar3;
      goto LAB_418a956e;
    }
    if (param_5 == -1) {
      param_5 = iVar3;
      break;
    }
    param_4 = iVar3;
    goto LAB_418a9556;
  case 0x2b:
  case 0x2c:
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x2e,0,param_3);
    if (param_4 == -1) {
      iVar3 = iVar2;
    }
    if (param_5 == 1) {
      param_5 = iVar2;
    }
    break;
  case 0x3b:
  case 0x3c:
    iVar3 = (**(code **)(*param_2 + 0x70))(param_2,0x41,0,param_3);
    *param_1 = iVar3;
    param_1[1] = iVar3;
    return param_1;
  }
  param_4 = iVar3;
  if (param_5 == -1) {
LAB_418a950e:
    param_5 = (param_6[3] - param_6[1]) + 1;
  }
LAB_418a9556:
  if (param_4 == -1) {
    param_4 = (param_6[2] - *param_6) + 1;
  }
LAB_418a9580:
  *param_1 = param_4;
  param_1[1] = param_5;
  return param_1;
}
