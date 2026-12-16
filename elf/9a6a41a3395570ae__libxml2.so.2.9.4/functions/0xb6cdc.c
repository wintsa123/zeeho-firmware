// 功能：实现 xmlSAX2StartDocument：初始化、分配或创建对象并建立所需关联；调用 xmlNewDoc、xmlStrdup、xmlDictReference、htmlNewDocNoDtD、xmlPathToURI，使用字符串 "xmlSAX2StartDocument"，并访问全局量 LAB_000b6d66，根据条件分支处理。
// 名称：xmlSAX2StartDocument
// 地址：0xb6cdc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2StartDocument(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar4 = xmlNewDoc(*(undefined4 *)(param_1 + 0x14));
    *(int *)(param_1 + 8) = iVar4;
    if (iVar4 == 0) goto LAB_000b6d66;
    iVar3 = *(int *)(param_1 + 0x168);
    *(undefined4 *)(iVar4 + 0x5c) = 0;
    if (iVar3 << 0xe < 0) {
      *(undefined4 *)(iVar4 + 0x5c) = 4;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(int *)(iVar4 + 0x58) = iVar3;
    if (iVar1 == 0) {
      *(undefined4 *)(iVar4 + 0x3c) = 0;
    }
    else {
      uVar2 = xmlStrdup();
      *(undefined4 *)(iVar4 + 0x3c) = uVar2;
    }
    iVar3 = *(int *)(param_1 + 0x16c);
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(param_1 + 0x128);
      xmlDictReference();
    }
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      return;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      iVar4 = htmlNewDocNoDtD(0,0);
      *(int *)(param_1 + 8) = iVar4;
      if (iVar4 == 0) goto LAB_000b6d66;
    }
    *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(param_1 + 0x168);
    *(undefined4 *)(iVar4 + 0x5c) = 0x80;
  }
  if (((*(int *)(iVar4 + 0x48) != 0) || (*(int *)(param_1 + 0x24) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x24) + 4) == 0)) {
    return;
  }
  uVar2 = xmlPathToURI();
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar4 + 0x48) = uVar2;
  if (*(int *)(iVar3 + 0x48) != 0) {
    return;
  }
LAB_000b6d66:
  FUN_000b6c3c(param_1,"xmlSAX2StartDocument");
  return;
}
