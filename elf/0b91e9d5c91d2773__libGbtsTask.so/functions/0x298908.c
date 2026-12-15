// 功能：实现 CsrAmIsSinkInUse：检查条件或比较数据并返回判断结果；调用 CsrAmFindStreamByAppSinkType，读写参数对象字段，返回处理结果。
// 名称：CsrAmIsSinkInUse
// 地址：0x298908
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

bool CsrAmIsSinkInUse(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;

  iVar1 = CsrAmFindStreamByAppSinkType(param_1,param_2,param_3);
  *param_4 = iVar1;
  return iVar1 != 0;
}
