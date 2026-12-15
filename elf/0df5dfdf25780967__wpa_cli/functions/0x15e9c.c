// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015e70，根据条件分支处理，返回处理结果。
// 名称：FUN_00015e9c
// 地址：0x15e9c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

uint FUN_00015e9c(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  iVar1 = FUN_00015e70(*param_1);
  if ((iVar1 < 0) || (uVar3 = FUN_00015e70(param_1[1]), (int)(uint)uVar3 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)uVar3 | (int)((ulonglong)uVar3 >> 0x20) << 4;
  }
  return uVar2;
}
