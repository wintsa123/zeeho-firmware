// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003db78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dc40
// 地址：0x3dc40
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003dc40(undefined4 param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int local_14;

  iVar1 = FUN_0003db78(param_1,param_2,&local_14);
  if (iVar1 == 0) {
    iVar1 = param_2 * 0x1000 + -0x22;
    iVar2 = local_14 + 0x4000;
    if (param_2 == 0) {
      local_14 = local_14 + 0x88;
      iVar1 = 0;
    }
    *param_4 = local_14 + -4;
    *param_3 = iVar2;
    *param_5 = iVar1;
  }
  return;
}
