// 功能：实现 CsrAmIsSrcInUse：检查条件或比较数据并返回判断结果；调用 CsrAmFindStreamByAppSrcType，读写参数对象字段，返回处理结果。
// 名称：CsrAmIsSrcInUse
// 地址：0x2988e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

bool CsrAmIsSrcInUse(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    int *param_5)

{
  int iVar1;

  iVar1 = CsrAmFindStreamByAppSrcType(param_1,param_2,param_3,param_4);
  *param_5 = iVar1;
  return iVar1 != 0;
}
