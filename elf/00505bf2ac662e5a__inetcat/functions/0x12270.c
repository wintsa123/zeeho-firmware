// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011fbc、send，根据条件分支处理。
// 名称：FUN_00012270
// 地址：0x12270
// 组件：inetcat
// 反编译器：Ghidra 12.2

void FUN_00012270(int param_1,void *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = FUN_00011fbc(param_1,1,1000);
  if (iVar1 < 1) {
    return;
  }
  send(param_1,param_2,param_3,0x4000);
  return;
}
