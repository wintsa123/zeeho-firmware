// 功能：实现 xmlSAX2ResolveEntity：解析输入并执行相应处理流程；调用 xmlBuildURI、xmlLoadExternalEntity，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2ResolveEntity
// 地址：0x9aecc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlSAX2ResolveEntity(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x24);
    if ((iVar3 == 0) || (iVar2 = *(int *)(iVar3 + 4), iVar2 == 0)) {
      iVar2 = *(int *)(param_1 + 0xb4);
    }
    iVar3 = xmlBuildURI(param_3,iVar2,param_3,iVar3,param_4);
    uVar1 = xmlLoadExternalEntity(iVar3,param_2,param_1);
    if (iVar3 != 0) {
      (*xmlFree)(iVar3);
    }
  }
  return uVar1;
}
