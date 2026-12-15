// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035fc2，根据条件分支处理，返回处理结果。
// 名称：FUN_00036298
// 地址：0x36298
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00036298(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00035fc2();
  if (iVar1 == 0) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0x18;
  }
  return uVar2;
}
