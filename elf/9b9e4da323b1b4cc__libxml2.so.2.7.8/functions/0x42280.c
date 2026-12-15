// 功能：实现 xmlFreeDoc：清理、释放相关资源或注销对象；调用 __xmlDeregisterNodeDefaultValue、xmlFreeIDTable、xmlFreeRefTable、xmlUnlinkNode、xmlFreeDtd，根据条件分支处理，读写参数对象字段。
// 名称：xmlFreeDoc
// 地址：0x42280
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeDoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x50);
    if ((__xmlRegisterCallbacks != 0) &&
       (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
      puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
      (*(code *)*puVar2)(param_1);
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      xmlFreeIDTable();
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (*(int *)(param_1 + 0x44) != 0) {
      xmlFreeRefTable();
    }
    iVar5 = *(int *)(param_1 + 0x2c);
    iVar4 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x44) = 0;
    if ((iVar4 != iVar5) && (iVar4 != 0)) {
      xmlUnlinkNode(iVar4);
      *(undefined4 *)(param_1 + 0x30) = 0;
      xmlFreeDtd(iVar4);
    }
    if (iVar5 != 0) {
      xmlUnlinkNode(*(undefined4 *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
      xmlFreeDtd(iVar5);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      xmlFreeNodeList();
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      xmlFreeNsList();
    }
    if ((*(int *)(param_1 + 0x38) != 0) &&
       ((iVar3 == 0 || (iVar4 = xmlDictOwns(iVar3), iVar4 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x38));
    }
    if ((*(int *)(param_1 + 8) != 0) && ((iVar3 == 0 || (iVar4 = xmlDictOwns(iVar3), iVar4 == 0))))
    {
      (*xmlFree)(*(undefined4 *)(param_1 + 8));
    }
    if ((*(int *)(param_1 + 0x3c) != 0) &&
       ((iVar3 == 0 || (iVar4 = xmlDictOwns(iVar3), iVar4 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x3c));
    }
    if ((*(int *)(param_1 + 0x48) != 0) &&
       ((iVar3 == 0 || (iVar4 = xmlDictOwns(iVar3), iVar4 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x48));
    }
    (*xmlFree)(param_1);
    if (iVar3 != 0) {
      xmlDictFree(iVar3,extraout_r1,extraout_r2,param_4);
      return;
    }
  }
  return;
}
