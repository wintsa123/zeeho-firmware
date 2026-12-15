// 功能：实现 xmlTextReaderConstValue：处理相关业务逻辑；调用 xmlBufferCreateSize、__xmlGenericError、__xmlGenericErrorContext、xmlNodeBufGetContent，使用字符串 "xmlTextReaderSetup : malloc failed "，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlTextReaderConstValue
// 地址：0x9083e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstValue(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;

  if (param_1 == 0) {
switchD_0009085a_caseD_5:
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x40) == 0) {
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar5 = *(int *)(param_1 + 0x40);
    }
    switch(*(undefined4 *)(iVar5 + 4)) {
    case 2:
      iVar2 = *(int *)(iVar5 + 0xc);
      if (((iVar2 == 0) || (*(int *)(iVar2 + 4) != 3)) || (*(int *)(iVar2 + 0x18) != 0)) {
        if (*(int *)(param_1 + 0x54) == 0) {
          uVar3 = xmlBufferCreateSize(100);
          *(undefined4 *)(param_1 + 0x54) = uVar3;
        }
        iVar2 = *(int *)(param_1 + 0x54);
        if (iVar2 == 0) {
          puVar1 = (undefined4 *)__xmlGenericError();
          pcVar4 = (code *)*puVar1;
          puVar1 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar4)(*puVar1,"xmlTextReaderSetup : malloc failed\n");
          uVar3 = 0;
        }
        else {
          *(undefined4 *)(iVar2 + 4) = 0;
          xmlNodeBufGetContent(iVar2,iVar5);
          uVar3 = **(undefined4 **)(param_1 + 0x54);
        }
      }
      else {
        uVar3 = *(undefined4 *)(iVar2 + 0x28);
      }
      break;
    case 3:
    case 4:
    case 7:
    case 8:
      uVar3 = *(undefined4 *)(iVar5 + 0x28);
      break;
    default:
      goto switchD_0009085a_caseD_5;
    case 0x12:
      uVar3 = *(undefined4 *)(iVar5 + 8);
    }
  }
  return uVar3;
}
