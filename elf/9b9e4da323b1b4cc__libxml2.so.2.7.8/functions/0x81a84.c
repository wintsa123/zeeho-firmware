// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_0007b70c、FUN_0007b6e8、FUN_000787ce、FUN_00078e9c，使用字符串 "base"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_00081a84
// 地址：0x81a84
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00081a84(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int local_2c [2];

  local_2c[0] = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x54);
  iVar5 = *(int *)(param_3 + 0x2c);
  *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) | 2;
  for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
    if (*(int *)(iVar5 + 0x24) == 0) {
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),&DAT_000c01d0);
      if ((iVar2 == 0) && (iVar2 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"base"), iVar2 == 0)) {
LAB_00081bd8:
        FUN_0007b70c(param_1,iVar5);
      }
    }
    else {
      iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema");
      if (iVar2 != 0) goto LAB_00081bd8;
    }
  }
  FUN_0007b6e8(param_1,param_3);
  iVar5 = FUN_000787ce(param_1,param_2,param_3,"base",iVar4 + 0x3c,iVar4 + 0x38);
  if ((iVar5 == 0) && (*(int *)(iVar4 + 0x38) == 0)) {
    FUN_00078e9c(param_1,param_3,"base");
  }
  local_2c[0] = *(int *)(param_3 + 0xc);
  if ((((local_2c[0] != 0) && (*(int *)(local_2c[0] + 0x24) != 0)) &&
      (iVar5 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"annotation"), iVar5 != 0)) &&
     (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) {
    uVar1 = FUN_0007b788(param_1,local_2c[0],1);
    FUN_00079274(iVar4,uVar1);
    local_2c[0] = *(int *)(local_2c[0] + 0x18);
  }
  if (param_4 == 10) {
    if (((local_2c[0] != 0) && (*(int *)(local_2c[0] + 0x24) != 0)) &&
       ((iVar5 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),&DAT_000b462c), iVar5 != 0 &&
        (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)))) {
      uVar1 = 8;
LAB_00081b7a:
      uVar1 = FUN_00081330(param_1,param_2,local_2c[0],uVar1,1);
LAB_00081b84:
      *(undefined4 *)(iVar4 + 0x1c) = uVar1;
      local_2c[0] = *(int *)(local_2c[0] + 0x18);
      goto LAB_00081b8c;
    }
    if (((local_2c[0] != 0) && (*(int *)(local_2c[0] + 0x24) != 0)) &&
       ((iVar5 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"choice"), iVar5 != 0 &&
        (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)))) {
      uVar1 = 7;
      goto LAB_00081b7a;
    }
    if ((((local_2c[0] != 0) && (*(int *)(local_2c[0] + 0x24) != 0)) &&
        (iVar5 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"sequence"), iVar5 != 0)) &&
       (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) {
      uVar1 = 6;
      goto LAB_00081b7a;
    }
    if (local_2c[0] == 0) goto LAB_00081b92;
    if (*(int *)(local_2c[0] + 0x24) != 0) {
      iVar5 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"group");
      if ((iVar5 == 0) ||
         (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) goto LAB_00081b8c;
      uVar1 = FUN_0007c448(param_1,param_2,local_2c[0]);
      goto LAB_00081b84;
    }
  }
  else {
LAB_00081b8c:
    if (local_2c[0] == 0) goto LAB_00081b92;
  }
  iVar4 = FUN_0007f534(param_1,param_2,local_2c,iVar4 + 0x74,0xd,0);
  if (iVar4 == -1) {
    return 0;
  }
  if (((local_2c[0] != 0) && (*(int *)(local_2c[0] + 0x24) != 0)) &&
     ((iVar4 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"anyAttribute"), iVar4 != 0 &&
      (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                           "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)))) {
    iVar4 = *(int *)(param_1 + 0x54);
    uVar1 = FUN_0007ba04(param_1,param_2,local_2c[0]);
    local_2c[0] = *(int *)(local_2c[0] + 0x18);
    *(undefined4 *)(iVar4 + 0x54) = uVar1;
  }
LAB_00081b92:
  if (local_2c[0] != 0) {
    if (param_4 == 10) {
      pcVar3 =
      "(annotation?, ((group | all | choice | sequence)?, ((attribute | attributeGroup)*, anyAttribute?)))"
      ;
    }
    else {
      pcVar3 = "(annotation?, ((attribute | attributeGroup)*, anyAttribute?))";
    }
    FUN_000790e8(param_1,0xbd9,param_3,local_2c[0],0,pcVar3);
  }
  return 0;
}
