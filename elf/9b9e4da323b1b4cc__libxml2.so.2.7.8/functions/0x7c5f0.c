// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0007b70c、FUN_00076718、FUN_00078e9c、xmlSchemaGetBuiltInType，使用字符串 "name"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_0007c5f0
// 地址：0x7c5f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_0007c5f0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int local_2c [2];

  iVar5 = *(int *)(param_3 + 0x2c);
  local_2c[0] = 0;
  for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
    if (*(int *)(iVar5 + 0x24) == 0) {
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),&DAT_000c01d0);
      if (((iVar2 == 0) && (iVar2 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"name"), iVar2 == 0)) &&
         ((param_4 != 0x18 || (iVar2 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"refer"), iVar2 == 0))
         )) {
LAB_0007c65e:
        FUN_0007b70c(param_1,iVar5);
      }
    }
    else {
      iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema");
      if (iVar2 != 0) goto LAB_0007c65e;
    }
  }
  iVar5 = FUN_00076718(param_3,"name");
  if (iVar5 == 0) {
    FUN_00078e9c(param_1,param_3,"name");
    return (int *)0x0;
  }
  uVar1 = xmlSchemaGetBuiltInType(0x16);
  iVar2 = FUN_0007a9cc(param_1,iVar5,uVar1,local_2c);
  iVar5 = local_2c[0];
  if ((((iVar2 != 0) || (param_1 == 0)) || (param_2 == 0)) || (local_2c[0] == 0)) {
    return (int *)0x0;
  }
  piVar3 = (int *)(*xmlMalloc)(0x28);
  if (piVar3 == (int *)0x0) {
    FUN_0007612c(param_1,"allocating an identity-constraint definition",0);
    return (int *)0x0;
  }
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar3[1] = 0;
  piVar3[2] = iVar2;
  piVar3[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar3[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar3[5] = 0;
  piVar3[6] = iVar2;
  piVar3[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar3[8] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar3[8] = 0;
  piVar3[9] = iVar2;
  *piVar3 = param_4;
  piVar3[3] = param_3;
  piVar3[4] = iVar5;
  piVar3[5] = param_5;
  FUN_000770b8(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x2c,5,piVar3);
  if (param_4 == 0x18) {
    FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,piVar3);
  }
  FUN_0007b6e8(param_1,param_3);
  if (param_4 == 0x18) {
    iVar5 = FUN_00076718(param_3,"refer");
    if (iVar5 == 0) {
      FUN_00078e9c(param_1,param_3,"refer");
    }
    else {
      iVar2 = FUN_0007759c(param_1,0x17,0);
      piVar3[9] = iVar2;
      if (iVar2 == 0) {
        return (int *)0x0;
      }
      FUN_000787a4(param_1,param_2,iVar5,iVar2 + 0x10,iVar2 + 0xc);
      FUN_0007c3bc(param_1,param_3,iVar5,*(undefined4 *)(piVar3[9] + 0x10));
    }
  }
  iVar5 = *(int *)(param_3 + 0xc);
  if (iVar5 == 0) {
LAB_0007c7c8:
    uVar1 = 0xbda;
    pcVar7 = "A child element is missing";
    iVar5 = 0;
  }
  else {
    if (((*(int *)(iVar5 + 0x24) != 0) &&
        (iVar2 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"annotation"), iVar2 != 0)) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
      iVar2 = FUN_0007b788(param_1,iVar5,1);
      iVar5 = *(int *)(iVar5 + 0x18);
      piVar3[1] = iVar2;
      if (iVar5 == 0) goto LAB_0007c7c8;
    }
    if (((*(int *)(iVar5 + 0x24) != 0) &&
        (iVar2 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"selector"), iVar2 != 0)) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
      iVar2 = FUN_0007bb08(param_1,piVar3,iVar5,0);
      iVar5 = *(int *)(iVar5 + 0x18);
      piVar3[6] = iVar2;
      if ((((iVar5 == 0) || (*(int *)(iVar5 + 0x24) == 0)) ||
          (iVar2 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"field"), iVar2 == 0)) ||
         (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar2 == 0)) {
        FUN_000790e8(param_1,0xbd9,param_3,iVar5,0,"(annotation?, (selector, field+))");
        if (iVar5 == 0) {
          return piVar3;
        }
      }
      else {
        piVar6 = (int *)0x0;
        do {
          piVar4 = (int *)FUN_0007bb08(param_1,piVar3,iVar5,1);
          if (piVar4 != (int *)0x0) {
            iVar2 = piVar3[8];
            piVar4[2] = iVar2;
            piVar3[8] = iVar2 + 1;
            if (piVar6 == (int *)0x0) {
              piVar3[7] = (int)piVar4;
            }
            else {
              *piVar6 = (int)piVar4;
            }
            piVar6 = piVar4;
          }
          iVar5 = *(int *)(iVar5 + 0x18);
          if (iVar5 == 0) {
            return piVar3;
          }
        } while (((*(int *)(iVar5 + 0x24) != 0) &&
                 (iVar2 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"field"), iVar2 != 0)) &&
                (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar2 != 0));
      }
    }
    uVar1 = 0xbd9;
    pcVar7 = (char *)0x0;
  }
  FUN_000790e8(param_1,uVar1,param_3,iVar5,pcVar7,"(annotation?, (selector, field+))");
  return piVar3;
}
