// 功能：实现 xmlRelaxNGValidateDoc：检查条件或比较数据并返回判断结果；调用 FUN_000ade74、FUN_000acfe4、FUN_000b29bc、FUN_000ad668、FUN_000ad928，操作全局量 LAB_000b5964、LAB_000b58ac，根据条件分支处理，包含循环遍历。
// 名称：xmlRelaxNGValidateDoc
// 地址：0xb5794
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlRelaxNGValidateDoc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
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

  if (param_1 == (undefined4 *)0x0 || param_2 == 0) {
    return -1;
  }
  param_1[6] = param_2;
  if (param_1[5] == 0) {
LAB_000b5964:
    uVar5 = *(uint *)(param_2 + 4);
    if ((uVar5 & 0xfffffff7) != 1 && uVar5 != 0xd) {
      return 1;
    }
    iVar6 = -1;
  }
  else {
    iVar6 = *(int *)(param_1[5] + 4);
    param_1[10] = 0;
    if (iVar6 == 0) {
      FUN_000ade74(param_1,0x22,0,0,0);
      goto LAB_000b5964;
    }
    iVar1 = FUN_000acfe4();
    uVar2 = *(undefined4 *)(iVar6 + 0xc);
    param_1[0xf] = iVar1;
    iVar6 = FUN_000b29bc(param_1,uVar2);
    iVar7 = param_1[0xf];
    if (iVar7 == 0) {
      piVar4 = (int *)param_1[0x10];
      if (piVar4 == (int *)0x0) goto LAB_000b58ac;
LAB_000b585e:
      if (0 < *piVar4) {
        iVar7 = -1;
        iVar1 = 0;
        do {
          iVar8 = *(int *)(piVar4[2] + iVar1 * 4);
          iVar1 = iVar1 + 1;
          iVar3 = FUN_000ad668(param_1 + 7,*(undefined4 *)(iVar8 + 4));
          if (iVar3 == 0) {
            iVar7 = 0;
          }
          FUN_000ad928(param_1,iVar8);
          piVar4 = (int *)param_1[0x10];
        } while (iVar1 < *piVar4);
        if (iVar7 != -1) {
          iVar7 = param_1[0xf];
          if (iVar7 != 0) goto LAB_000b5916;
          goto LAB_000b58ac;
        }
      }
      if (iVar6 != -1) {
LAB_000b5986:
        FUN_000ade74(param_1,0x23,0,0,0);
      }
      iVar7 = param_1[0xf];
      iVar6 = -1;
      if (iVar7 != 0) {
LAB_000b5802:
        iVar6 = -1;
        FUN_000ad928(param_1,iVar7);
        param_1[0xf] = 0;
      }
LAB_000b5812:
      FUN_000add6c(param_1);
      local_3c = param_1[9];
      if (local_3c == 1) {
        uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_5c = param_1[1];
        local_58 = param_1[2];
        local_60 = *param_1;
        local_2c = 0;
        local_54 = 0;
        local_44 = 0;
        local_34 = 0;
        uStack_28 = 0;
        uStack_40 = uStack_50;
        uStack_38 = uStack_50;
        uStack_30 = uStack_50;
        uStack_24 = uStack_50;
        iVar1 = xmlValidateDocumentFinal(&local_60,param_2);
        if (iVar1 != 1) goto LAB_000b5964;
      }
    }
    else {
      if (*(int *)(iVar1 + 4) == 0) {
        piVar4 = (int *)param_1[0x10];
        if (piVar4 != (int *)0x0) goto LAB_000b585e;
      }
      else {
        iVar1 = FUN_000ad668(param_1 + 7,*(undefined4 *)(iVar7 + 4));
        if (iVar1 != 0) {
          if (iVar6 != -1) goto LAB_000b5986;
          goto LAB_000b5802;
        }
      }
LAB_000b5916:
      FUN_000ad928(param_1,iVar7);
      param_1[0xf] = 0;
LAB_000b58ac:
      if (iVar6 != 0) goto LAB_000b5812;
      local_3c = param_1[9];
      if (local_3c == 1) {
        uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_5c = param_1[1];
        local_58 = param_1[2];
        local_60 = *param_1;
        local_2c = 0;
        local_54 = 0;
        local_44 = 0;
        local_34 = 0;
        uStack_28 = 0;
        uStack_40 = uStack_50;
        uStack_38 = uStack_50;
        uStack_30 = uStack_50;
        uStack_24 = uStack_50;
        iVar6 = xmlValidateDocumentFinal(&local_60,param_2);
        if (iVar6 != 1) goto LAB_000b5964;
      }
      iVar6 = -(uint)(param_1[10] != 0);
    }
    uVar5 = *(uint *)(param_2 + 4);
    if ((uVar5 & 0xfffffff7) != 1 && uVar5 != 0xd) goto LAB_000b590a;
  }
  if (uVar5 == 1) {
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 != 0) {
    iVar7 = *(int *)(iVar1 + 4);
    do {
      if (iVar7 == 1) {
        iVar3 = *(int *)(iVar1 + 0xc);
        *(undefined4 *)(iVar1 + 0x34) = 0;
        if (iVar3 == 0) goto LAB_000b58e2;
      }
      else {
LAB_000b58e2:
        iVar3 = *(int *)(iVar1 + 0x18);
        while (iVar3 == 0) {
          iVar1 = *(int *)(iVar1 + 0x14);
          if (param_2 == iVar1 || iVar1 == 0) goto LAB_000b590a;
          iVar3 = *(int *)(iVar1 + 0x18);
        }
      }
      iVar7 = *(int *)(iVar3 + 4);
      iVar1 = iVar3;
    } while( true );
  }
LAB_000b590a:
  if (iVar6 == -1) {
    return 1;
  }
  return iVar6;
}
