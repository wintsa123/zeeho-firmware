// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext、xmlStrlen、FUN_0002ff38，使用字符串 "%s:%d:"，并访问全局量 LAB_00030158，按多分支选择处理路径。
// 名称：FUN_00030040
// 地址：0x30040
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00030040(int *param_1,int param_2,char *param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 local_c0 [156];

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_4 == (code *)0x0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    param_4 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    param_5 = *puVar2;
  }
  if (param_1[1] == 0) {
    return;
  }
  iVar9 = param_1[0xc];
  iVar10 = 0;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 4) == 1) {
      iVar10 = *(int *)(iVar9 + 8);
    }
    else {
      iVar10 = 0;
    }
  }
  iVar9 = param_1[5];
  iVar4 = *param_1;
  iVar5 = param_1[3];
  if (param_2 == 0) {
    if (param_1[4] != 0) {
      (*param_4)(param_5,"%s:%d: ",param_1[4]);
LAB_00030158:
      iVar6 = 0;
      iVar8 = 0;
      goto LAB_000300d6;
    }
    if ((iVar9 == 0) || (iVar4 != 1)) goto LAB_00030158;
    (*param_4)(param_5,"Entity: line %d: ",iVar9);
    iVar8 = 0;
    iVar6 = 0;
LAB_00030128:
    if (iVar10 != 0) goto LAB_000300dc;
switchD_000300ee_caseD_1:
    pcVar3 = "parser ";
    goto LAB_00030132;
  }
  iVar8 = *(int *)(param_2 + 0x24);
  iVar6 = iVar8;
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 4) == 0) {
      iVar1 = 0;
      if (1 < *(int *)(param_2 + 0x28)) {
        iVar6 = *(int *)(*(int *)(param_2 + 0x30) + (*(int *)(param_2 + 0x28) + 0x3ffffffe) * 4);
        iVar1 = iVar8;
        if (iVar6 == 0) goto LAB_000300d6;
      }
    }
    else {
      iVar1 = 0;
    }
    iVar8 = iVar1;
    if (*(int *)(iVar6 + 4) == 0) {
      if ((iVar9 != 0) && (iVar4 == 1)) {
        (*param_4)(param_5,"Entity: line %d: ",*(undefined4 *)(iVar6 + 0x1c));
        goto LAB_00030128;
      }
    }
    else {
      (*param_4)(param_5,"%s:%d: ",*(int *)(iVar6 + 4),*(undefined4 *)(iVar6 + 0x1c));
    }
  }
LAB_000300d6:
  if (iVar10 != 0) {
LAB_000300dc:
    (*param_4)(param_5,"element %s: ",iVar10);
  }
  switch(iVar4) {
  case 1:
    goto switchD_000300ee_caseD_1;
  default:
    goto switchD_000300ee_caseD_2;
  case 3:
    pcVar3 = "namespace ";
    break;
  case 4:
  case 0x17:
    pcVar3 = "validity ";
    break;
  case 5:
    pcVar3 = "HTML parser ";
    break;
  case 6:
    pcVar3 = "memory ";
    break;
  case 7:
    pcVar3 = "output ";
    break;
  case 8:
    pcVar3 = "I/O ";
    break;
  case 0xb:
    pcVar3 = "XInclude ";
    break;
  case 0xc:
    pcVar3 = "XPath ";
    break;
  case 0xd:
    pcVar3 = "parser ";
    break;
  case 0xe:
    pcVar3 = "regexp ";
    break;
  case 0x10:
    pcVar3 = "Schemas parser ";
    break;
  case 0x11:
    pcVar3 = "Schemas validity ";
    break;
  case 0x12:
    pcVar3 = "Relax-NG parser ";
    break;
  case 0x13:
    pcVar3 = "Relax-NG validity ";
    break;
  case 0x14:
    pcVar3 = "Catalog ";
    break;
  case 0x15:
    pcVar3 = "C14N ";
    break;
  case 0x16:
    pcVar3 = "XSLT ";
    break;
  case 0x1a:
    pcVar3 = "module ";
    break;
  case 0x1b:
    pcVar3 = "encoding ";
  }
LAB_00030132:
  (*param_4)(param_5,pcVar3);
switchD_000300ee_caseD_2:
  switch(iVar5) {
  case 0:
    pcVar3 = ": ";
    break;
  case 1:
    pcVar3 = "warning : ";
    break;
  case 2:
    pcVar3 = "error : ";
    break;
  case 3:
    pcVar3 = "error : ";
    break;
  default:
    goto switchD_0003013c_default;
  }
  (*param_4)(param_5,pcVar3);
switchD_0003013c_default:
  if (param_3 == (char *)0x0) {
    param_3 = "out of memory error";
    pcVar3 = "%s\n";
  }
  else {
    iVar10 = xmlStrlen(param_3);
    if ((iVar10 < 1) || (param_3[iVar10 + -1] == '\n')) {
      pcVar3 = "%s";
    }
    else {
      pcVar3 = "%s\n";
    }
  }
  (*param_4)(param_5,pcVar3,param_3);
  if ((param_2 != 0) && (FUN_0002ff38(iVar6,param_4,param_5), iVar8 != 0)) {
    if (*(int *)(iVar8 + 4) == 0) {
      if ((iVar9 != 0) && (iVar4 == 1)) {
        (*param_4)(param_5,"Entity: line %d: \n",*(undefined4 *)(iVar8 + 0x1c));
      }
    }
    else {
      (*param_4)(param_5,"%s:%d: \n",*(int *)(iVar8 + 4),*(undefined4 *)(iVar8 + 0x1c));
    }
    FUN_0002ff38(iVar8,param_4,param_5);
  }
  if ((((iVar4 == 0xc) && (param_1[6] != 0)) && (iVar10 = param_1[9], iVar10 < 100)) &&
     (iVar9 = xmlStrlen(), iVar10 < iVar9)) {
    (*param_4)(param_5,"%s\n",param_1[6]);
    uVar7 = param_1[9];
    for (iVar10 = 0; iVar10 < (int)uVar7; iVar10 = iVar10 + 1) {
      local_c0[iVar10] = 0x20;
    }
    uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
    local_c0[uVar7] = 0x5e;
    local_c0[uVar7 + 1] = 0;
    (*param_4)(param_5,"%s\n");
  }
  return;
}
