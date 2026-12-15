// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159f25c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4159f2fa
// 地址：0x4159f2fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f2fa(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_1[1];
  if (iVar1 == *param_1) {
    FUN_4159f25c(param_1,iVar1,iVar1 << 1,*param_1,param_4);
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined1 *)(param_1[2] + iVar1) = *param_2;
  return;
}
