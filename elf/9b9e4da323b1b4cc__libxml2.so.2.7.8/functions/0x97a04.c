// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000927f4、FUN_00097764、FUN_000924bc、xmlStrEqual、xmlGetProp，使用字符串 "Element <grammar> has no <start> "，并访问全局量 LAB_00097b7a，根据条件分支处理。
// 名称：FUN_00097a04
// 地址：0x97a04
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_00097a04(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char acStack_48 [36];

  piVar2 = (int *)FUN_000927f4();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar13 = *(int *)(param_1 + 0x18);
  *piVar2 = iVar13;
  if (iVar13 != 0) {
    iVar5 = *(int *)(iVar13 + 4);
    if (*(int *)(iVar13 + 4) == 0) {
      *(int **)(iVar13 + 4) = piVar2;
    }
    else {
      do {
        iVar10 = iVar5;
        iVar5 = *(int *)(iVar10 + 8);
      } while (iVar5 != 0);
      *(int **)(iVar10 + 8) = piVar2;
    }
  }
  *(int **)(param_1 + 0x18) = piVar2;
  FUN_00097764(param_1,param_2);
  iVar5 = piVar2[3];
  *(int **)(param_1 + 0x18) = piVar2;
  if (iVar5 == 0) {
    FUN_000924bc(param_1,param_2,0x40f,"Element <grammar> has no <start>\n",0,0);
  }
  iVar5 = piVar2[3];
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x20) == 0)) goto LAB_00097b7a;
  bVar1 = false;
  iVar10 = iVar5;
  iVar11 = -1;
  do {
    iVar12 = iVar11;
    if (((*(int *)(iVar10 + 4) == 0) || (iVar6 = *(int *)(*(int *)(iVar10 + 4) + 0x14), iVar6 == 0))
       || (iVar6 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"start"), iVar6 == 0)) {
      FUN_000924bc(param_1,*(undefined4 *)(iVar10 + 4),0x453,
                   "Internal error: start element not found\n",0,0);
LAB_00097aaa:
      if (bVar1) {
        FUN_000924bc(param_1,*(undefined4 *)(iVar10 + 4),0x41e,
                     "Some <start> element miss the combine attribute\n",0,0);
      }
      else {
        bVar1 = true;
      }
    }
    else {
      iVar6 = xmlGetProp(*(undefined4 *)(*(int *)(iVar10 + 4) + 0x14),"combine");
      if (iVar6 == 0) goto LAB_00097aaa;
      iVar12 = xmlStrEqual(iVar6,"choice");
      if (iVar12 == 0) {
        iVar4 = xmlStrEqual(iVar6,"interleave");
        iVar12 = 0;
        if (iVar4 == 0) {
          uVar7 = 0x45a;
          pcVar9 = "<start> uses unknown combine value \'%s\'\'\n";
          iVar12 = iVar6;
          goto LAB_00097b12;
        }
        if (iVar11 == 1) goto LAB_00097b0e;
      }
      else if (iVar11 == 0) {
LAB_00097b0e:
        pcVar9 = "<start> use both \'choice\' and \'interleave\'\n";
        uVar7 = 0x450;
        iVar12 = 0;
LAB_00097b12:
        FUN_000924bc(param_1,*(undefined4 *)(iVar10 + 4),uVar7,pcVar9,iVar12,0);
        iVar12 = iVar11;
      }
      else {
        iVar12 = 1;
      }
      (*xmlFree)(iVar6);
    }
    iVar10 = *(int *)(iVar10 + 0x20);
    iVar11 = iVar12;
  } while (iVar10 != 0);
  if (iVar12 == -1) {
    iVar12 = 0;
  }
  puVar3 = (undefined4 *)FUN_00092830(param_1,*(undefined4 *)(iVar5 + 4));
  if (puVar3 == (undefined4 *)0x0) goto LAB_00097b7a;
  if (iVar12 != 0) {
    uVar7 = 0x11;
  }
  else {
    uVar7 = 0x13;
  }
  *puVar3 = uVar7;
  puVar3[6] = piVar2[3];
  piVar2[3] = (int)puVar3;
  if (iVar12 != 0) goto LAB_00097b7a;
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar5 = xmlHashCreate(10);
    *(int *)(param_1 + 0x38) = iVar5;
    if (iVar5 != 0) goto LAB_00097bdc;
    pcVar8 = "Failed to create interleaves hash table\n";
    pcVar9 = (char *)0x0;
  }
  else {
LAB_00097bdc:
    iVar5 = *(int *)(param_1 + 0x34);
    pcVar9 = acStack_48;
    *(int *)(param_1 + 0x34) = iVar5 + 1;
    snprintf(pcVar9,0x20,"interleave%d",iVar5);
    iVar5 = xmlHashAddEntry(*(undefined4 *)(param_1 + 0x38),pcVar9,puVar3);
    if (-1 < iVar5) goto LAB_00097b7a;
    pcVar8 = "Failed to add %s to hash table\n";
  }
  FUN_000924bc(param_1,puVar3[1],0x416,pcVar8,pcVar9,0);
LAB_00097b7a:
  if (piVar2[6] != 0) {
    xmlHashScan(piVar2[6],&LAB_00093c88_1,param_1);
  }
  if (piVar2[7] != 0) {
    xmlHashScan(piVar2[7],&LAB_00093914_1,param_1);
  }
  *(int *)(param_1 + 0x18) = iVar13;
  return piVar2;
}
