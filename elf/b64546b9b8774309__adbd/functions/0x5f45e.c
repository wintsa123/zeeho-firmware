// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d592、FUN_0002b000、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005f45e
// 地址：0x5f45e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0005f45e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  FUN_0002d592(iVar1 + 0x14);
  if (*(int *)(iVar1 + 0xc) != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_0002b000(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4));
    }
    FUN_0002a054(*(undefined4 *)(iVar1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  FUN_0002a054(iVar1);
  return;
}
