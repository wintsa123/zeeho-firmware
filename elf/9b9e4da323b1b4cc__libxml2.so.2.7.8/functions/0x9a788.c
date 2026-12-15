// 功能：实现 xmlDictCreateSub：初始化、分配或创建对象并建立所需关联；调用 xmlDictCreate、xmlDictReference，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlDictCreateSub
// 地址：0x9a788
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlDictCreateSub(int param_1)

{
  int iVar1;

  iVar1 = xmlDictCreate();
  if ((iVar1 != 0) && (param_1 != 0)) {
    *(int *)(iVar1 + 0x14) = param_1;
    xmlDictReference(param_1);
  }
  return iVar1;
}
