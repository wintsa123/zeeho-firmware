// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00059cb4、memcpy、xmlXPathNodeSetCreate、xmlStrEqual、xmlXPathNodeSetFreeNs，使用字符串 "merging nodeset "，并访问全局量 LAB_0005b8cc，根据条件分支处理。
// 名称：FUN_0005b88c
// 地址：0x5b88c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_0005b88c(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;

  if (param_1 == (int *)0x0) {
    if (param_3 == 0) {
      param_1 = (int *)FUN_00059cb4(*param_2);
      if (param_1 != (int *)0x0) {
        if (*param_2 != 0) {
          memcpy((void *)param_1[2],(void *)param_2[2],*param_2 << 2);
          *param_1 = *param_2;
        }
        goto LAB_0005b8cc;
      }
    }
    else {
      param_1 = (int *)xmlXPathNodeSetCreate();
      if (param_1 != (int *)0x0) goto LAB_0005b8dc;
    }
LAB_0005b8ac:
    param_1 = (int *)0x0;
  }
  else {
LAB_0005b8dc:
    iVar5 = *param_1;
    uVar10 = 0;
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    for (iVar6 = 0; iVar6 < *param_2; iVar6 = iVar6 + 1) {
      piVar7 = *(int **)(param_2[2] + iVar6 * 4);
      if (piVar7 != (int *)0x0) {
        for (iVar8 = 0; iVar8 < iVar5; iVar8 = iVar8 + 1) {
          piVar1 = *(int **)(param_1[2] + iVar8 * 4);
          if (piVar7 == piVar1) goto LAB_0005b900;
          if ((((piVar1[1] == 0x12) && (piVar7[1] == 0x12)) && (*piVar1 == *piVar7)) &&
             (iVar9 = xmlStrEqual(piVar1[3],piVar7[3]), iVar9 != 0)) {
            *(undefined4 *)(param_2[2] + iVar6 * 4) = 0;
            xmlXPathNodeSetFreeNs(piVar7);
            goto LAB_0005b900;
          }
        }
        iVar8 = param_1[1];
        if (iVar8 == 0) {
          puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
          param_1[2] = (int)puVar2;
          if (puVar2 == (undefined4 *)0x0) {
LAB_0005b95e:
            FUN_00059b1a("merging nodeset\n");
            goto LAB_0005b8ac;
          }
          *puVar2 = uVar10;
          puVar2[1] = uVar11;
          puVar2[2] = uVar12;
          puVar2[3] = uVar13;
          puVar2[4] = uVar10;
          puVar2[5] = uVar11;
          puVar2[6] = uVar12;
          puVar2[7] = uVar13;
          puVar2[8] = uVar10;
          puVar2[9] = uVar11;
          param_1[1] = 10;
        }
        else if (iVar8 <= *param_1) {
          param_1[1] = iVar8 << 1;
          iVar8 = (*xmlRealloc)(param_1[2],iVar8 << 3);
          if (iVar8 == 0) goto LAB_0005b95e;
          param_1[2] = iVar8;
        }
        iVar9 = *param_1;
        iVar8 = param_1[2];
        if (piVar7[1] == 0x12) {
          iVar3 = *piVar7;
          *param_1 = iVar9 + 1;
          uVar4 = FUN_00059e30(iVar3,piVar7);
          *(undefined4 *)(iVar8 + iVar9 * 4) = uVar4;
        }
        else {
          *param_1 = iVar9 + 1;
          *(int **)(iVar8 + iVar9 * 4) = piVar7;
        }
      }
LAB_0005b900:
    }
LAB_0005b8cc:
    *param_2 = 0;
  }
  return param_1;
}
