// 功能：实现 xmlGetParameterEntity：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetParameterEntity
// 地址：0x2df88
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlGetParameterEntity(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if (param_1 != 0) {
    if (((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(*(int *)(param_1 + 0x2c) + 0x3c) != 0)) &&
       (iVar1 = xmlHashLookup(), param_3 = extraout_r2, iVar1 != 0)) {
      return iVar1;
    }
    if ((*(int *)(param_1 + 0x30) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x3c), iVar1 != 0)) {
      iVar1 = xmlHashLookup(iVar1,param_2,param_3,param_4);
      return iVar1;
    }
  }
  return 0;
}
