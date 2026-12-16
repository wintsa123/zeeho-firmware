// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005c2a4、valuePush、xmlXPathErr、valuePop、FUN_0005cef4，操作全局量 LAB_0005d09e、LAB_0005d0b6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005d06a
// 地址：0x5d06a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005d06a(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;

  if (param_2 == 0) {
    uVar1 = FUN_0005c2a4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
    valuePush(param_1,uVar1);
  }
  else {
    if (param_1 == 0) {
      return;
    }
    if (param_2 != 1) {
      uVar1 = 0xc;
      goto LAB_0005d09e;
    }
  }
  if ((*(uint **)(param_1 + 0x10) == (uint *)0x0) ||
     ((**(uint **)(param_1 + 0x10) & 0xfffffff7) != 1)) {
    uVar1 = 0xb;
LAB_0005d09e:
    xmlXPathErr(param_1,uVar1);
    return;
  }
  iVar2 = valuePop(param_1);
  piVar5 = *(int **)(iVar2 + 4);
  if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
LAB_0005d0b6:
    uVar1 = FUN_0005cef4(*(undefined4 *)(param_1 + 0xc));
  }
  else {
    iVar4 = *(int *)piVar5[2];
    if (1 < *(int *)(iVar4 + 4) - 1U) {
      uVar1 = FUN_0005c2a4(*(undefined4 *)(param_1 + 0xc));
      valuePush(param_1,uVar1);
      xmlXPathLocalNameFunction(param_1,1);
      goto LAB_0005d0c4;
    }
    pcVar3 = *(char **)(iVar4 + 8);
    if (*pcVar3 == ' ') goto LAB_0005d0b6;
    if ((*(int *)(iVar4 + 0x24) == 0) ||
       (iVar4 = *(int *)(*(int *)(iVar4 + 0x24) + 0xc), iVar4 == 0)) {
      uVar1 = FUN_0005cdb8(*(undefined4 *)(param_1 + 0xc),pcVar3);
    }
    else {
      iVar4 = xmlBuildQName(pcVar3,iVar4,0);
      if (iVar4 == *(int *)(**(int **)(*(int *)(iVar2 + 4) + 8) + 8)) {
        iVar4 = xmlStrdup();
      }
      if (iVar4 == 0) {
        uVar1 = 0xf;
        goto LAB_0005d09e;
      }
      uVar1 = FUN_0005ce6c(*(undefined4 *)(param_1 + 0xc));
    }
  }
  valuePush(param_1,uVar1);
LAB_0005d0c4:
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar2);
  return;
}
