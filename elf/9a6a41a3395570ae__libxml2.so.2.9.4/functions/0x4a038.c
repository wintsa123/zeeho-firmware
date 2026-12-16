// 功能：实现 xmlFreeProp：清理、释放相关资源或注销对象；调用 __xmlDeregisterNodeDefaultValue、xmlRemoveID、xmlFreeNodeList、xmlDictOwns，操作全局量 LAB_0004a08e、LAB_0004a058，根据条件分支处理，读写参数对象字段。
// 名称：xmlFreeProp
// 地址：0x4a038
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeProp(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    iVar5 = 0;
    if (__xmlRegisterCallbacks != 0) {
      iVar5 = 0;
      goto LAB_0004a08e;
    }
LAB_0004a058:
    iVar1 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x50);
    if (__xmlRegisterCallbacks == 0) {
      iVar4 = *(int *)(param_1 + 0x28);
    }
    else {
LAB_0004a08e:
      piVar2 = (int *)__xmlDeregisterNodeDefaultValue();
      if (*piVar2 != 0) {
        puVar3 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
        (*(code *)*puVar3)(param_1);
      }
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) goto LAB_0004a058;
      iVar4 = *(int *)(param_1 + 0x28);
    }
    if (iVar4 != 2) goto LAB_0004a058;
    xmlRemoveID(iVar1,param_1);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  if (iVar1 != 0) {
    xmlFreeNodeList();
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
LAB_0004a0ae:
    (*xmlFree)(param_1);
    return;
  }
  if (iVar5 != 0) {
    iVar1 = xmlDictOwns(iVar5,iVar1);
    if (iVar1 != 0) goto LAB_0004a0ae;
    iVar1 = *(int *)(param_1 + 8);
  }
  (*xmlFree)(iVar1);
  (*xmlFree)(param_1);
  return;
}
