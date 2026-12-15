// 功能：实现 xmlNewEntityInputStream：初始化、分配或创建对象并建立所需关联；调用 FUN_00033e20、__xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、xmlLoadExternalEntity，使用字符串 "xmlNewEntityInputStream entity = NULL "，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlNewEntityInputStream
// 地址：0x3506c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewEntityInputStream(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  code *pcVar7;

  if (param_2 == 0) {
    FUN_00033e20(param_1,"xmlNewEntityInputStream entity = NULL\n",0);
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)__xmlParserDebugEntities();
    if (*piVar1 != 0) {
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar7 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar7)(*puVar5,"new input from entity: %s\n",*(undefined4 *)(param_2 + 8));
    }
    if (*(int *)(param_2 + 0x28) == 0) {
      iVar2 = 0;
      switch(*(undefined4 *)(param_2 + 0x30)) {
      case 1:
        FUN_00033e20(param_1,"Internal entity %s without content !\n",*(undefined4 *)(param_2 + 8));
        break;
      case 2:
      case 5:
        iVar2 = xmlLoadExternalEntity
                          (*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x34),param_1);
        return iVar2;
      case 3:
        FUN_00033e20(param_1,"Cannot parse entity %s\n",*(undefined4 *)(param_2 + 8));
        break;
      case 4:
        FUN_00033e20(param_1,"Internal parameter entity %s without content !\n",
                     *(undefined4 *)(param_2 + 8));
        break;
      case 6:
        FUN_00033e20(param_1,"Predefined entity %s without content !\n",*(undefined4 *)(param_2 + 8)
                    );
      }
    }
    else {
      iVar2 = xmlNewInputStream(param_1);
      if (iVar2 != 0) {
        if (*(int *)(param_2 + 0x40) != 0) {
          uVar3 = xmlStrdup();
          *(undefined4 *)(iVar2 + 4) = uVar3;
        }
        iVar6 = *(int *)(param_2 + 0x28);
        iVar4 = *(int *)(param_2 + 0x2c);
        *(int *)(iVar2 + 0xc) = iVar6;
        if (iVar4 == 0) {
          iVar4 = xmlStrlen(iVar6);
          iVar6 = *(int *)(param_2 + 0x28);
          *(int *)(param_2 + 0x2c) = iVar4;
        }
        *(int *)(iVar2 + 0x10) = iVar6;
        *(int *)(iVar2 + 0x14) = iVar6 + iVar4;
        *(int *)(iVar2 + 0x18) = iVar4;
      }
    }
  }
  return iVar2;
}
