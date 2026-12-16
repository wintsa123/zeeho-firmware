// 功能：实现 acc_get_num_devices：查询、读取或获取所需数据；调用 FUN_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，操作全局量 DAT_000423fc、LAB_0002cb52，根据条件分支处理，包含循环遍历。
// 名称：acc_get_num_devices
// 地址：0x2cb28
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint acc_get_num_devices(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if (param_1 == 0) {
    return 0;
  }
  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar4 = DAT_000423fc == 0;
    if (!bVar4) goto LAB_0002cb52;
    bVar4 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar4);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002cb52:
  if (!bVar4) {
    FUN_000258e4();
  }
  iVar2 = FUN_0002c34c(param_1,0);
  iVar1 = DAT_000423fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423fc);
    bVar4 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar4);
  DAT_000423fc = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
  }
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = (**(code **)(iVar2 + 0x1c))(0);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  }
  return uVar3;
}
