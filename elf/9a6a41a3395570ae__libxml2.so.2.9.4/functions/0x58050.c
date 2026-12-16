// 功能：实现 xmlGetID：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetID
// 地址：0x58050
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlGetID(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x40) == 0) || (iVar1 = xmlHashLookup(), iVar1 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 8);
  if (*(int *)(iVar1 + 8) == 0) {
    iVar2 = param_1;
  }
  return iVar2;
}
