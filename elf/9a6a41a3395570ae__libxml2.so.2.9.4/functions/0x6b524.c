// 功能：实现 xmlXPathRegisterVariableNS：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、xmlHashRemoveEntry2、xmlHashUpdateEntry2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathRegisterVariableNS
// 地址：0x6b524
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathRegisterVariableNS(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0 || param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = xmlHashCreate();
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  if (param_4 == 0) {
    uVar2 = xmlHashRemoveEntry2(iVar1,param_2,param_3,0x6a7b9);
    return uVar2;
  }
  uVar2 = xmlHashUpdateEntry2();
  return uVar2;
}
