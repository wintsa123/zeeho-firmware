// 功能：实现 FindSPSInCache：查询、读取或获取所需数据；调用 FUN_0015a5a0，根据条件分支处理，读写参数对象字段。
// 名称：FindSPSInCache
// 地址：0x15b0d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FindSPSInCache(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0015a5a0(param_1,param_2,0);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    param_3[1] = 0;
    param_3[2] = 0;
    return;
  }
  iVar2 = FUN_0015a5a0(param_1,param_2,iVar1,0);
  param_3[1] = iVar2;
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = FUN_0015a5a0(param_1,param_2,*param_3,iVar2);
  }
  param_3[2] = iVar1;
  return;
}
