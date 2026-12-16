// 功能：实现 acc_set_device_num：设置、写入或发送数据；调用 FUN_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_0002c34c，操作全局量 DAT_00042464、DAT_000423fc，根据条件分支处理，包含循环遍历。
// 名称：acc_set_device_num
// 地址：0x2cdf0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_set_device_num(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;

  FUN_0002881c();
  if ((int)param_1 < 0) {
    param_1 = DAT_00042464;
  }
  if (param_2 != 0) {
    do {
      ExclusiveAccess(0x423fc);
      bVar4 = DAT_000423fc == 0;
      if (!bVar4) goto LAB_0002ce1e;
      bVar4 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar4);
    DAT_000423fc = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002ce1e:
    if (!bVar4) goto LAB_0002ced2;
    while( true ) {
      iVar1 = FUN_0002c34c(param_2,1);
      DAT_00042408 = iVar1;
      iVar2 = (**(code **)(iVar1 + 0x1c))();
      if ((int)(param_1 & ~((int)param_1 >> 0x1f)) < iVar2) break;
      FUN_0002c328(param_2,param_1,iVar2);
LAB_0002ced2:
      FUN_000258e4();
    }
    iVar1 = param_1 * 0xa0 + iVar1;
    piVar3 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == 0;
      if (!bVar4) goto LAB_0002ce5c;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002ce5c:
    if (!bVar4) {
      FUN_000258e4(piVar3);
    }
    if (*(int *)(iVar1 + 0x5c) == 0) {
      FUN_0002a0a0(iVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar1 = *piVar3;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 0;
    if (iVar1 < 0) {
      FUN_00025a80(piVar3);
    }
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
  }
  FUN_0002c63c(param_1);
  DAT_00042464 = param_1;
  return;
}
