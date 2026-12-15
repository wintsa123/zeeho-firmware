// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d0dc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4201f734
// 地址：0x4201f734
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201f734(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) {
    return 0;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x14) + 0x10);
  if ((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(), iVar1 == 0)) {
    uVar2 = FUN_4202d0dc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    return uVar2;
  }
  return 0;
}
