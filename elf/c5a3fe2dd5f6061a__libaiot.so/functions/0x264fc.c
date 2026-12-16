// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000264fc
// 地址：0x264fc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000264fc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = param_1[0x26];
  iVar1 = iVar2 + 3;
  iVar3 = (uint)*(byte *)(*param_1 + 0x78) << 0x1e;
  bVar4 = iVar3 < 0;
  if (bVar4) {
    param_1[0x25] = iVar1;
    iVar1 = iVar2 + 0xb;
    iVar2 = iVar2 + 0xd;
    param_1[0x27] = iVar1;
  }
  else {
    iVar3 = iVar2 + -8;
    iVar2 = iVar2 + 5;
  }
  param_1[0x28] = iVar2;
  if (!bVar4) {
    param_1[0x25] = iVar3;
  }
  iVar2 = param_1[0x28];
  if (!bVar4) {
    param_1[0x27] = iVar1;
  }
  if ((param_2 != 0) && (1 < param_1[3])) {
    iVar2 = iVar2 + (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 0x10));
  }
  param_1[0x29] = iVar2;
  return;
}
