// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008db24、FUN_0008dd1c、FUN_0008dc06，根据条件分支处理，返回处理结果。
// 名称：FUN_0008df1c
// 地址：0x8df1c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008df1c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0008db24(*param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar1 = FUN_0008dd1c(iVar2,param_1);
      if (iVar1 == 0) {
        if (iVar2 != 0) {
          FUN_0008dc06(iVar2);
        }
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
