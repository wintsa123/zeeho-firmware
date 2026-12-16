// 功能：实现 xmlRelaxNGValidateDoc：检查条件或比较数据并返回判断结果；调用 FUN_000955d8、FUN_000931f2、FUN_000992a4、FUN_000954fa、FUN_000936b4，操作全局量 LAB_0009a15c、LAB_0009a18c，根据条件分支处理，包含循环遍历。
// 名称：xmlRelaxNGValidateDoc
// 地址：0x9a12c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlRelaxNGValidateDoc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    return -1;
  }
  param_1[6] = param_2;
  if (param_1[5] == 0) {
LAB_0009a15c:
    iVar5 = -1;
  }
  else {
    iVar5 = *(int *)(param_1[5] + 4);
    param_1[10] = 0;
    if (iVar5 == 0) {
      FUN_000955d8(param_1,0x22,0,0,0);
      goto LAB_0009a15c;
    }
    iVar4 = FUN_000931f2();
    uVar2 = *(undefined4 *)(iVar5 + 0xc);
    param_1[0xf] = iVar4;
    iVar5 = FUN_000992a4(param_1,uVar2);
    if ((param_1[0xf] == 0) || (*(int *)(iVar4 + 4) == 0)) {
      if (param_1[0x10] != 0) {
        iVar3 = -1;
        iVar4 = 0;
        while (iVar4 < *(int *)param_1[0x10]) {
          iVar6 = *(int *)(((int *)param_1[0x10])[2] + iVar4 * 4);
          iVar4 = iVar4 + 1;
          iVar1 = FUN_000954fa(param_1 + 7,*(undefined4 *)(iVar6 + 4));
          if (iVar1 == 0) {
            iVar3 = 0;
          }
          FUN_000936b4(param_1,iVar6);
        }
        if (iVar3 == -1) goto LAB_0009a18c;
      }
    }
    else {
      iVar4 = FUN_000954fa(param_1 + 7,*(undefined4 *)(param_1[0xf] + 4));
      if (iVar4 != 0) {
LAB_0009a18c:
        if (iVar5 != -1) {
          FUN_000955d8(param_1,0x23,0,0,0);
        }
        iVar5 = -1;
      }
    }
    if (param_1[0xf] != 0) {
      FUN_000936b4(param_1);
      param_1[0xf] = 0;
    }
    if (iVar5 != 0) {
      FUN_00093a7c(param_1);
    }
    local_3c = param_1[9];
    if (local_3c == 1) {
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_54 = 0;
      local_5c = param_1[1];
      local_58 = param_1[2];
      local_2c = 0;
      local_60 = *param_1;
      local_44 = 0;
      local_34 = 0;
      uStack_28 = 0;
      uStack_40 = uStack_50;
      uStack_38 = uStack_50;
      uStack_30 = uStack_50;
      uStack_24 = uStack_50;
      iVar4 = xmlValidateDocumentFinal(&local_60,param_2);
      if (iVar4 != 1) goto LAB_0009a15c;
    }
    if (iVar5 == 0) {
      iVar5 = -(uint)(param_1[10] != 0);
    }
  }
  if (*(uint *)(param_2 + 4) == 1) {
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  else if ((*(uint *)(param_2 + 4) & 0xfffffffb) != 9) goto LAB_0009a202;
  iVar4 = *(int *)(param_2 + 0xc);
  while (iVar4 != 0) {
    if (*(int *)(iVar4 + 4) == 1) {
      iVar3 = *(int *)(iVar4 + 0xc);
      *(undefined4 *)(iVar4 + 0x34) = 0;
      if (iVar3 == 0) goto LAB_0009a276;
    }
    else {
LAB_0009a276:
      iVar3 = *(int *)(iVar4 + 0x18);
      if (iVar3 == 0) {
        do {
          iVar4 = *(int *)(iVar4 + 0x14);
          if (iVar4 == 0) {
            iVar3 = iVar4;
            goto LAB_0009a294;
          }
          if (param_2 == iVar4) goto LAB_0009a294;
        } while (*(int *)(iVar4 + 0x18) == 0);
        iVar3 = *(int *)(iVar4 + 0x18);
      }
    }
LAB_0009a294:
    iVar4 = iVar3;
  }
LAB_0009a202:
  if (iVar5 == -1) {
    iVar5 = 1;
  }
  return iVar5;
}
