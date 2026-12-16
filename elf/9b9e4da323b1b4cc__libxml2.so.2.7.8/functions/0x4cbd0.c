// 功能：实现 xmlCopyDocElementContent：复制、移动或整理数据；调用 FUN_0004bda8、xmlStrdup、xmlDictLookup，使用字符串 "malloc failed"，并访问全局量 LAB_0004cc00，根据条件分支处理。
// 名称：xmlCopyDocElementContent
// 地址：0x4cbd0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlCopyDocElementContent(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    if (param_1 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x50);
    }
    puVar1 = (undefined4 *)(*xmlMalloc)(0x1c);
    if (puVar1 == (undefined4 *)0x0) {
LAB_0004cc00:
      FUN_0004bda8(0,"malloc failed");
    }
    else {
      uVar8 = 0;
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar1 = 0;
      puVar1[1] = uVar9;
      puVar1[2] = uVar10;
      puVar1[3] = uVar11;
      puVar1[3] = 0;
      puVar1[4] = uVar9;
      puVar1[5] = uVar10;
      puVar1[6] = uVar11;
      iVar4 = param_2[2];
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      if (iVar4 != 0) {
        if (iVar7 == 0) {
          uVar2 = xmlStrdup(iVar4);
        }
        else {
          uVar2 = xmlDictLookup(iVar7,iVar4,0xffffffff);
        }
        puVar1[2] = uVar2;
      }
      iVar4 = param_2[6];
      if (iVar4 != 0) {
        if (iVar7 == 0) {
          uVar2 = xmlStrdup(iVar4);
        }
        else {
          uVar2 = xmlDictLookup(iVar7,iVar4,0xffffffff);
        }
        puVar1[6] = uVar2;
      }
      if (param_2[3] != 0) {
        uVar2 = xmlCopyDocElementContent(param_1);
        puVar1[3] = uVar2;
      }
      if (puVar1[3] != 0) {
        *(undefined4 **)(puVar1[3] + 0x14) = puVar1;
      }
      puVar6 = (undefined4 *)param_2[4];
      if (puVar6 != (undefined4 *)0x0) {
        puVar5 = puVar1;
        do {
          puVar3 = (undefined4 *)(*xmlMalloc)(0x1c);
          if (puVar3 == (undefined4 *)0x0) goto LAB_0004cc00;
          *puVar3 = uVar8;
          puVar3[1] = uVar9;
          puVar3[2] = uVar10;
          puVar3[3] = uVar11;
          puVar3[3] = uVar8;
          puVar3[4] = uVar9;
          puVar3[5] = uVar10;
          puVar3[6] = uVar11;
          iVar4 = puVar6[2];
          *puVar3 = *puVar6;
          puVar3[1] = puVar6[1];
          puVar5[4] = puVar3;
          if (iVar4 != 0) {
            if (iVar7 == 0) {
              uVar2 = xmlStrdup(iVar4);
            }
            else {
              uVar2 = xmlDictLookup(iVar7,iVar4,0xffffffff);
            }
            puVar3[2] = uVar2;
          }
          iVar4 = puVar6[6];
          if (iVar4 != 0) {
            if (iVar7 == 0) {
              uVar2 = xmlStrdup(iVar4);
            }
            else {
              uVar2 = xmlDictLookup(iVar7,iVar4,0xffffffff);
            }
            puVar3[6] = uVar2;
          }
          if (puVar6[3] != 0) {
            uVar2 = xmlCopyDocElementContent(param_1);
            puVar3[3] = uVar2;
          }
          if (puVar3[3] != 0) {
            *(undefined4 **)(puVar3[3] + 0x14) = puVar1;
          }
          puVar6 = (undefined4 *)puVar6[4];
          puVar5 = puVar3;
        } while (puVar6 != (undefined4 *)0x0);
      }
    }
  }
  return puVar1;
}
