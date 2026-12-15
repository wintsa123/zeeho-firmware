// 功能：实现 xmlXPathRegisterFuncNS：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、xmlHashRemoveEntry2、xmlHashAddEntry2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathRegisterFuncNS
// 地址：0x5c8c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathRegisterFuncNS(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar1 = xmlHashCreate();
      *(undefined4 *)(param_1 + 0x28) = uVar1;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      if (param_4 == 0) {
        uVar1 = xmlHashRemoveEntry2();
        return uVar1;
      }
      uVar1 = xmlHashAddEntry2(*(int *)(param_1 + 0x28),param_2,param_3,param_4);
      return uVar1;
    }
  }
  return 0xffffffff;
}
