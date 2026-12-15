// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000636c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00057d88
// 地址：0x57d88
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00057d88(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_2 == 0;
  if (bVar2) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0x20;
  }
  *(int *)(param_1 + 0xdc00) = param_2;
  if (bVar2) {
    param_2 = 6;
  }
  if (!bVar2) {
    param_2 = 0x10;
  }
  *(undefined4 *)(param_1 + 0xdc04) = uVar1;
  FUN_000636c4(*(undefined4 *)(param_1 + 0xdbe0),param_2);
  return;
}
