// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009b2d0
// 地址：0x9b2d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0009b2d0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 < 0x10) {
    iVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10) - iVar2;
    if (iVar1 < -0xf) {
      iVar2 = iVar2 + iVar1;
    }
    else {
      iVar2 = iVar2 + -0x10;
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  return;
}
