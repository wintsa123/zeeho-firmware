// 功能：实现 gcoOS_Construct：处理相关业务逻辑；调用 gcoOS_GetTLS，操作全局量 DAT_00055498，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_Construct
// 地址：0x36778
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_Construct(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_14 [8];

  iVar1 = gcoOS_GetTLS(auStack_14);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_2 = DAT_00055498;
  }
  return iVar1;
}
