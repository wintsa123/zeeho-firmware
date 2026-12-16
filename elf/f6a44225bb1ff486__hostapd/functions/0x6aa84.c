// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f8d6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006aa84
// 地址：0x6aa84
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006aa84(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0005f8d6(*(undefined4 *)(*(int *)*param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}
