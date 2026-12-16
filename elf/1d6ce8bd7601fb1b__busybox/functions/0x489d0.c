// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec，操作全局量 PTR_LAB_000ac7e8_1_000a36fc、DAT_000a3870，根据条件分支处理，包含循环遍历。
// 名称：FUN_000489d0
// 地址：0x489d0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined ** FUN_000489d0(undefined4 param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;

  ppuVar2 = &PTR_LAB_000ac7e8_1_000a36fc;
  iVar3 = 0x1f;
  do {
    iVar1 = FUN_0008b8ec(param_1,*ppuVar2);
    if (iVar1 == 0) {
      return ppuVar2;
    }
    iVar3 = iVar3 + -1;
    ppuVar2 = ppuVar2 + 3;
  } while (iVar3 != 0);
  ppuVar2 = (undefined **)&DAT_000a3870;
  iVar3 = 6;
  do {
    iVar1 = FUN_0008b8ec(param_1,*ppuVar2);
    if (iVar1 == 0) {
      return ppuVar2;
    }
    iVar3 = iVar3 + -1;
    ppuVar2 = ppuVar2 + 3;
  } while (iVar3 != 0);
  return (undefined **)0x0;
}
