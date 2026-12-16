// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f790，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f7bc
// 地址：0x1f7bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0001f7bc(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  iVar1 = FUN_0001f790(*param_1);
  if ((iVar1 < 0) || (uVar3 = FUN_0001f790(param_1[1]), (int)(uint)uVar3 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)uVar3 | (int)((ulonglong)uVar3 >> 0x20) << 4;
  }
  return uVar2;
}
