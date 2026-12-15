// 功能：实现 gcoSURF_GetAlignment：查询、读取或获取所需数据；调用 FUN_0002e84c、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_GetAlignment
// 地址：0x20cf8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_GetAlignment
              (int param_1,undefined4 param_2,uint *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  if (param_1 == 3) {
    iVar2 = 4;
  }
  else {
    iVar2 = 0x10;
  }
  DAT_00055534 = DAT_00055534 + 1;
  if (param_4 != (int *)0x0) {
    *param_4 = iVar2;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 4;
  }
  iVar1 = FUN_0002e84c(param_2,local_1c,0);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055534 = DAT_00055534 + 1;
    return iVar1;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (local_1c[0] * iVar2 & 0x3fffffffU) >> 1;
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
