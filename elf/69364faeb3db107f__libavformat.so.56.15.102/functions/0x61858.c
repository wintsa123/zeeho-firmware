// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097d9c、avformat_close_input，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00061858
// 地址：0x61858
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00061858(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar2 = iVar3 + 0x114;
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      FUN_00097d9c(iVar2);
      iVar2 = iVar2 + 0x14;
    } while (uVar1 < *(uint *)(param_1 + 0x18));
  }
  if (*(int *)(iVar3 + 0x110) != 0) {
    avformat_close_input(iVar3 + 0x110);
  }
  return 0;
}
