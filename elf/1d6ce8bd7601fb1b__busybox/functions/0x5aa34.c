// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a4f8、FUN_0009bf00、FUN_0005a620、FUN_0005a908、FUN_00095772，操作全局量 LAB_0005aac2、LAB_0005ab52，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0005aa34
// 地址：0x5aa34
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005aa34(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (0x78 < param_2) {
    return 1;
  }
  if (param_2 < 0x61) {
    if (param_2 == 0x31) {
      uVar3 = 10;
    }
    else {
      if (param_2 != 0x32) {
        return 1;
      }
      uVar3 = 0xc;
    }
    goto LAB_0005aac2;
  }
  switch(param_2) {
  case 0x61:
    uVar3 = 0xe;
    break;
  default:
    goto switchD_0005aa5a_caseD_62;
  case 99:
    if ((param_1[1] == 1) &&
       (iVar1 = FUN_0005a4f8(param_1[4],99,&switchD_0005aa5a::switchdataD_0005aa60,1,param_4),
       iVar1 == 0)) {
      FUN_0009bf00(*param_1,0x12);
    }
    uVar2 = param_1[2] & 0xfffffffd;
    goto LAB_0005ab52;
  case 100:
    uVar3 = 1;
    goto LAB_0005aade;
  case 0x68:
    uVar3 = 1;
    break;
  case 0x69:
    uVar3 = 2;
    break;
  case 0x6b:
    if ((param_1[1] == 1) &&
       (iVar1 = FUN_0005a4f8(param_1[4],0x6b,&switchD_0005aa5a::switchdataD_0005aa60,1,param_4),
       iVar1 == 0)) {
      FUN_0009bf00(*param_1,9);
    }
    param_1[1] = 0;
    return 1;
  case 0x6f:
    uVar3 = 1;
    goto LAB_0005aaf6;
  case 0x70:
    if ((param_1[1] == 1) &&
       (iVar1 = FUN_0005a4f8(param_1[4],0x70,&switchD_0005aa5a::switchdataD_0005aa60,1,param_4),
       iVar1 == 0)) {
      FUN_0009bf00(*param_1,0x13);
    }
    uVar2 = param_1[2] | 2;
LAB_0005ab52:
    param_1[2] = uVar2;
    FUN_0005a620(param_1);
    return 1;
  case 0x71:
    uVar3 = 3;
    break;
  case 0x74:
    goto switchD_0005aa5a_caseD_74;
  case 0x75:
    uVar3 = 0;
LAB_0005aaf6:
    param_1[3] = uVar3;
    FUN_0005a620(param_1);
    if (param_1[1] == 0) {
      FUN_0005a908(param_1);
      return 1;
    }
    return 1;
  case 0x78:
    if (param_1[4] != 0) {
      return 1;
    }
    uVar3 = 2;
LAB_0005aade:
    param_1[3] = uVar3;
    FUN_0005a620(param_1);
switchD_0005aa5a_caseD_74:
    if (param_1[1] == 1) {
      FUN_00095772(param_1);
      return 1;
    }
    return 1;
  }
LAB_0005aac2:
  if ((param_1[1] == 1) && (iVar1 = FUN_0005a4f8(param_1[4]), iVar1 == 0)) {
    FUN_0009bf00(*param_1,uVar3);
  }
switchD_0005aa5a_caseD_62:
  return 1;
}
