// 功能：实现 xmlSetFeature：设置、写入或发送数据；调用 strcmp，使用字符串 "validate"，根据条件分支处理，读写参数对象字段。
// 名称：xmlSetFeature
// 地址：0x9fca4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSetFeature(int *param_1,char *param_2,int *param_3)

{
  int iVar1;

  if (((param_1 != (int *)0x0) && (param_2 != (char *)0x0)) && (param_3 != (int *)0x0)) {
    iVar1 = strcmp(param_2,"validate");
    if (iVar1 == 0) {
      iVar1 = *param_3;
      if ((param_1[0x1a] == 0) && (iVar1 != 0)) {
        if (param_1[0x1d] == 0) {
          param_1[0x1d] = 0x307b1;
        }
        if (param_1[0x1c] == 0) {
          param_1[0x1c] = 0x30685;
        }
        param_1[0x20] = 0;
      }
      param_1[0x1a] = iVar1;
      return 0;
    }
    iVar1 = strcmp(param_2,"keep blanks");
    if (iVar1 == 0) {
      param_1[0x34] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"disable SAX");
    if (iVar1 == 0) {
      param_1[0x35] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"fetch external entities");
    if (iVar1 == 0) {
      param_1[0x45] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"substitute entities");
    if (iVar1 == 0) {
      param_1[4] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"gather line info");
    if (iVar1 == 0) {
      param_1[0x11] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"user data");
    if (iVar1 == 0) {
      param_1[1] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"is html");
    if (iVar1 == 0) {
      param_1[8] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"is standalone");
    if (iVar1 == 0) {
      param_1[7] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"document");
    if (iVar1 == 0) {
      param_1[2] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"is well formed");
    if (iVar1 == 0) {
      param_1[3] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"is valid");
    if (iVar1 == 0) {
      param_1[0x19] = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX block");
    if (iVar1 == 0) {
      *param_1 = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function internalSubset");
    if (iVar1 == 0) {
      *(int *)*param_1 = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function isStandalone");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 4) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function hasInternalSubset");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 8) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function hasExternalSubset");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0xc) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function resolveEntity");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x10) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function getEntity");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x14) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function entityDecl");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x18) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function notationDecl");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x1c) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function attributeDecl");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x20) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function elementDecl");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x24) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function unparsedEntityDecl");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x28) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function setDocumentLocator");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x2c) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function startDocument");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x30) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function endDocument");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x34) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function startElement");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x38) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function endElement");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x3c) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function reference");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x40) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function characters");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x44) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function ignorableWhitespace");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x48) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function processingInstruction");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x4c) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function comment");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x50) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function warning");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x54) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function error");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x58) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function fatalError");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x5c) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function getParameterEntity");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x60) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function cdataBlock");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 100) = *param_3;
      return 0;
    }
    iVar1 = strcmp(param_2,"SAX function externalSubset");
    if (iVar1 == 0) {
      *(int *)(*param_1 + 0x68) = *param_3;
      return 0;
    }
  }
  return 0xffffffff;
}
