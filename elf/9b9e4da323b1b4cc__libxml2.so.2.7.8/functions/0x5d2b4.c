// 功能：实现 xmlXPathVariableLookupNS：查询、读取或获取所需数据；调用 xmlHashLookup2、FUN_0005d258，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathVariableLookupNS
// 地址：0x5d2b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathVariableLookupNS(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != 0) {
    if ((*(code **)(param_1 + 0x5c) != (code *)0x0) &&
       (iVar2 = (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60)), iVar2 != 0)) {
      return iVar2;
    }
    if ((*(int *)(param_1 + 0x10) != 0) && (param_2 != 0)) {
      uVar1 = xmlHashLookup2(*(int *)(param_1 + 0x10),param_2,param_3);
      iVar2 = FUN_0005d258(param_1,uVar1);
      return iVar2;
    }
  }
  return 0;
}
