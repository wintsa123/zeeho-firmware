// 功能：实现 gcoHAL_GetHardwareType：查询、读取或获取所需数据；调用 gcoOS_GetTLS、gcoOS_DebugStatus2Name，操作全局量 DAT_00055528，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_GetHardwareType
// 地址：0x1f5d0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_GetHardwareType(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *local_14;

  DAT_00055528 = DAT_00055528 + 1;
  iVar1 = gcoOS_GetTLS(&local_14);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055528 = DAT_00055528 + 1;
    return iVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *local_14;
  }
  DAT_00055528 = DAT_00055528 + 1;
  return 0;
}
