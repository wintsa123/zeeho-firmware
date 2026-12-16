// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlStrdup、xmlStrcat、xmlGetDtdQAttrDesc、FUN_00047400，操作全局量 LAB_000475d6、LAB_000475e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000474ec
// 地址：0x474ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000474ec(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_2c;

  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 != 0) {
    if (param_3 == 0) {
      do {
        if ((*(int *)(iVar5 + 0x24) == 0) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),param_2), iVar1 != 0)) {
          return iVar5;
        }
        iVar5 = *(int *)(iVar5 + 0x18);
      } while (iVar5 != 0);
    }
    else {
      do {
        if ((*(int *)(iVar5 + 0x24) != 0) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),param_2), iVar1 != 0)) {
          iVar1 = *(int *)(*(int *)(iVar5 + 0x24) + 8);
          if (param_3 == iVar1) {
            return iVar5;
          }
          iVar1 = xmlStrEqual(iVar1,param_3);
          if (iVar1 != 0) {
            return iVar5;
          }
        }
        iVar5 = *(int *)(iVar5 + 0x18);
      } while (iVar5 != 0);
    }
  }
  if (param_4 == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x20);
  if (iVar5 == 0) {
    return 0;
  }
  if (*(int *)(iVar5 + 0x2c) == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x24) == 0) || (*(int *)(*(int *)(param_1 + 0x24) + 0xc) == 0)) {
    iVar1 = *(int *)(param_1 + 8);
    local_2c = 0;
  }
  else {
    uVar2 = xmlStrdup();
    uVar2 = xmlStrcat(uVar2,":");
    iVar1 = xmlStrcat(uVar2,*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      return 0;
    }
    local_2c = iVar1;
  }
  if (param_3 == 0) {
    iVar4 = xmlGetDtdQAttrDesc(*(undefined4 *)(iVar5 + 0x2c),iVar1,param_2,0);
    if (iVar4 == 0) {
      if (*(int *)(iVar5 + 0x30) == 0) {
        if (local_2c == 0) {
          return 0;
        }
        (*xmlFree)();
        return 0;
      }
      iVar4 = xmlGetDtdQAttrDesc(*(int *)(iVar5 + 0x30),iVar1,param_2,0);
      goto LAB_000475d6;
    }
    if (local_2c == 0) goto LAB_000475e8;
LAB_000475da:
    (*xmlFree)(local_2c);
  }
  else {
    if ((*(int *)(param_1 + 4) == 0x12) ||
       (piVar3 = (int *)FUN_00047400(param_1), piVar3 == (int *)0x0)) {
      if (local_2c == 0) {
        return 0;
      }
      (*xmlFree)();
      return 0;
    }
    iVar6 = *piVar3;
    piVar7 = piVar3;
    if (iVar6 == 0) {
      (*xmlFree)();
      if (local_2c == 0) {
        return 0;
      }
      (*xmlFree)();
      return 0;
    }
    do {
      iVar4 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),param_3);
      if ((iVar4 != 0) &&
         ((iVar4 = xmlGetDtdQAttrDesc(*(undefined4 *)(iVar5 + 0x2c),iVar1,param_2,
                                      *(undefined4 *)(*piVar7 + 0xc)), iVar4 != 0 ||
          ((*(int *)(iVar5 + 0x30) != 0 &&
           (iVar4 = xmlGetDtdQAttrDesc(*(int *)(iVar5 + 0x30),iVar1,param_2,
                                       *(undefined4 *)(*piVar7 + 0xc)), iVar4 != 0)))))) break;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
      iVar4 = 0;
    } while (iVar6 != 0);
    (*xmlFree)(piVar3);
LAB_000475d6:
    if (local_2c != 0) goto LAB_000475da;
  }
  if (iVar4 == 0) {
    return 0;
  }
LAB_000475e8:
  if (*(int *)(iVar4 + 0x30) == 0) {
    return 0;
  }
  return iVar4;
}
