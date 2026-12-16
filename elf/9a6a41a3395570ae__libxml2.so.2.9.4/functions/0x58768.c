// 功能：实现 xmlGetDtdAttrDesc：查询、读取或获取所需数据；调用 xmlSplitQName2、xmlHashLookup3，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetDtdAttrDesc
// 地址：0x58768
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetDtdAttrDesc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;

  local_1c = 0;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2c);
    uVar2 = 0;
    if (iVar3 != 0) {
      iVar1 = xmlSplitQName2(param_3,&local_1c);
      if (iVar1 == 0) {
        uVar2 = xmlHashLookup3(iVar3,param_3,0,param_2);
        return uVar2;
      }
      uVar2 = xmlHashLookup3(iVar3,iVar1,local_1c,param_2);
      if (local_1c != 0) {
        (*xmlFree)(local_1c);
      }
      (*xmlFree)(iVar1);
    }
  }
  return uVar2;
}
