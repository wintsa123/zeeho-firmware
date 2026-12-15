// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d978，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dc3c
// 地址：0x3dc3c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003dc3c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (*(int *)(param_3 + 0x2c) != 0) {
    iVar1 = *(int *)(param_2 + 0x2c);
    if (iVar1 == 0) {
      FUN_0003d978();
      *(undefined4 *)(param_3 + 0x2c) = 0;
    }
    else {
      *(int *)(param_2 + 0x2c) = *(int *)(param_3 + 0x2c);
      FUN_0003d978(iVar1);
      *(undefined4 *)(param_3 + 0x2c) = 0;
    }
  }
  return;
}
