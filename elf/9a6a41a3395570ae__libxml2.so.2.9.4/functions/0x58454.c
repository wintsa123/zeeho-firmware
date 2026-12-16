// 功能：实现 xmlRemoveRef：清理、释放相关资源或注销对象；调用 xmlNodeListGetString、xmlHashLookup、xmlListWalk、xmlListEmpty、xmlHashUpdateEntry，操作全局量 LAB_00055da0_1、LAB_00055d60_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlRemoveRef
// 地址：0x58454
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlRemoveRef(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int iStack_24;

  if (((param_1 != 0 && param_2 != 0) && (iVar3 = *(int *)(param_1 + 0x44), iVar3 != 0)) &&
     (iVar1 = xmlNodeListGetString(param_1,*(undefined4 *)(param_2 + 0xc),1), iVar1 != 0)) {
    iVar2 = xmlHashLookup(iVar3,iVar1);
    if (iVar2 != 0) {
      local_28 = iVar2;
      iStack_24 = param_2;
      xmlListWalk(iVar2,&LAB_00055da0_1,&local_28);
      iVar2 = xmlListEmpty(iVar2);
      if (iVar2 != 0) {
        xmlHashUpdateEntry(iVar3,iVar1,0,&LAB_00055d60_1);
      }
      (*xmlFree)(iVar1);
      return 0;
    }
    (*xmlFree)(iVar1);
  }
  return 0xffffffff;
}
