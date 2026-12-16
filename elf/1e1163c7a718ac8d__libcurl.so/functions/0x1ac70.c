// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023bac，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ac70
// 地址：0x1ac70
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ac70(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    return;
  }
  FUN_00023bac(iVar1 + 4);
  (*DAT_00075874)(iVar1);
  return;
}
