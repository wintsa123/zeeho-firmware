// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011e0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011b68
// 地址：0x11b68
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00011b68(int *param_1)

{
  int iVar1;
  int iVar2;

  do {
    iVar1 = *param_1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + -1;
    }
    else {
      iVar2 = iVar1 + 1;
    }
    iVar1 = FUN_00011e0c(param_1,iVar1,iVar2);
  } while (iVar1 == 0);
  return;
}
