// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002548c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002aa10
// 地址：0x2aa10
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002aa10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0002548c(param_1,param_1 + 0x140a,param_3,param_4,param_4);
  if (0xc < *(int *)(param_1 + 0x11cc)) {
    *(undefined4 *)(param_1 + 0x17e4) = 0;
    *(undefined4 *)(param_1 + 0x17e0) = 0;
    *(undefined1 *)(param_1 + 0x12bd) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x1694) + param_1 + 0x1290) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x12bd) = 0;
  iVar1 = *(int *)(param_1 + 0x17e4) + 1;
  *(int *)(param_1 + 0x17e4) = iVar1;
  if (iVar1 < 10) {
    *(undefined4 *)(param_1 + 0x17e0) = 0;
  }
  else if (0x1e < iVar1) {
    *(undefined4 *)(param_1 + 0x17e4) = 10;
    *(undefined4 *)(param_1 + 0x17e0) = 0;
  }
  *(undefined1 *)(param_1 + *(int *)(param_1 + 0x1694) + 0x1290) = 0;
  return;
}
