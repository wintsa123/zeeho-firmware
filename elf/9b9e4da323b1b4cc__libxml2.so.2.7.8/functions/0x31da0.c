// 功能：实现 xmlNewEntityInputStream：初始化、分配或创建对象并建立所需关联；调用 FUN_00030eb0、__xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、xmlLoadExternalEntity，使用字符串 "xmlNewEntityInputStream entity = NULL "，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlNewEntityInputStream
// 地址：0x31da0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNewEntityInputStream(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;

  if (param_2 == 0) {
    FUN_00030eb0(param_1,"xmlNewEntityInputStream entity = NULL\n",0);
    iVar3 = 0;
  }
  else {
    piVar1 = (int *)__xmlParserDebugEntities();
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar8 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar8)(*puVar2,"new input from entity: %s\n",*(undefined4 *)(param_2 + 8));
    }
    if (*(int *)(param_2 + 0x28) == 0) {
      iVar3 = 0;
      switch(*(undefined4 *)(param_2 + 0x30)) {
      case 1:
        uVar4 = *(undefined4 *)(param_2 + 8);
        pcVar5 = "Internal entity %s without content !\n";
        break;
      case 2:
      case 5:
        iVar3 = xmlLoadExternalEntity
                          (*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x34),param_1);
        return iVar3;
      case 3:
        uVar4 = *(undefined4 *)(param_2 + 8);
        pcVar5 = "Cannot parse entity %s\n";
        break;
      case 4:
        uVar4 = *(undefined4 *)(param_2 + 8);
        pcVar5 = "Internal parameter entity %s without content !\n";
        break;
      case 6:
        uVar4 = *(undefined4 *)(param_2 + 8);
        pcVar5 = "Predefined entity %s without content !\n";
        break;
      default:
        goto switchD_00031de0_default;
      }
      FUN_00030eb0(param_1,pcVar5,uVar4);
    }
    else {
      iVar3 = xmlNewInputStream(param_1);
      if (iVar3 != 0) {
        if (*(int *)(param_2 + 0x40) != 0) {
          uVar4 = xmlStrdup();
          *(undefined4 *)(iVar3 + 4) = uVar4;
        }
        iVar7 = *(int *)(param_2 + 0x28);
        iVar6 = *(int *)(param_2 + 0x2c);
        *(int *)(iVar3 + 0xc) = iVar7;
        *(int *)(iVar3 + 0x10) = iVar7;
        *(int *)(iVar3 + 0x18) = iVar6;
        *(int *)(iVar3 + 0x14) = iVar7 + iVar6;
      }
    }
  }
switchD_00031de0_default:
  return iVar3;
}
