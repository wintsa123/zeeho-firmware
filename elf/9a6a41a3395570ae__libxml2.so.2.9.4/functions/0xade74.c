// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000add6c、FUN_000adce0、FUN_000abcac、xmlStrdup，使用字符串 "pushing error "，并访问全局量 LAB_000adeae，根据条件分支处理。
// 名称：FUN_000ade74
// 地址：0xade74
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000ade74(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;

  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x1c) & 8) != 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x1c) & 3) != 1) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_000add6c();
      uVar1 = *(uint *)(param_1 + 0x1c) & 8;
    }
    piVar3 = *(int **)(param_1 + 0x3c);
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      iVar4 = piVar3[1];
      if (iVar2 != 0 || iVar4 != 0) goto LAB_000adeae;
    }
    iVar2 = *(int *)(param_1 + 0x68);
    iVar4 = 0;
LAB_000adeae:
    if (uVar1 == 0) {
      FUN_000adce0(param_1,param_2,iVar2,iVar4,param_3,param_4);
    }
    return;
  }
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 8;
    iVar2 = (*xmlMalloc)(0xc0);
    *(int *)(param_1 + 0x38) = iVar2;
    if (iVar2 == 0) goto LAB_000adf4c;
    iVar7 = *(int *)(param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (iVar7 < iVar4) goto LAB_000adf0e;
LAB_000aded8:
    *(int *)(param_1 + 0x34) = iVar4 * 2;
    iVar2 = (*xmlRealloc)(iVar2,iVar4 * 0x30);
    *(int *)(param_1 + 0x38) = iVar2;
    if (iVar2 == 0) {
LAB_000adf4c:
      FUN_000abcac(param_1,"pushing error\n");
      return;
    }
    iVar7 = *(int *)(param_1 + 0x30);
    piVar3 = (int *)(iVar7 * 0x18 + iVar2 + -0x18);
    *(int **)(param_1 + 0x2c) = piVar3;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 <= iVar7) goto LAB_000aded8;
    piVar3 = *(int **)(param_1 + 0x2c);
    if (piVar3 == (int *)0x0) goto LAB_000adf0e;
  }
  if (((*(int **)(param_1 + 0x3c) != (int *)0x0) && (piVar3[2] == **(int **)(param_1 + 0x3c))) &&
     (param_2 == *piVar3)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x38);
LAB_000adf0e:
  iVar4 = iVar2 + iVar7 * 0x18;
  *(int *)(iVar2 + iVar7 * 0x18) = param_2;
  if (param_5 == 0) {
    *(undefined4 *)(iVar4 + 0x10) = param_3;
    *(undefined4 *)(iVar4 + 0x14) = param_4;
    *(undefined4 *)(iVar4 + 4) = 0;
  }
  else {
    uVar6 = xmlStrdup(param_3);
    *(undefined4 *)(iVar4 + 0x10) = uVar6;
    uVar6 = xmlStrdup(param_4);
    iVar7 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(iVar4 + 4) = 1;
    *(undefined4 *)(iVar4 + 0x14) = uVar6;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar5 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
  }
  else {
    uVar6 = puVar5[1];
    *(undefined4 *)(iVar4 + 8) = *puVar5;
    *(undefined4 *)(iVar4 + 0xc) = uVar6;
  }
  *(int *)(param_1 + 0x2c) = iVar4;
  *(int *)(param_1 + 0x30) = iVar7 + 1;
  return;
}
