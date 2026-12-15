// 功能：实现 pthread_getattr_default_np：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc、FUN_420ffc30，操作全局量 DAT_421142d8、LAB_420ff8f2，根据条件分支处理，包含循环遍历。
// 名称：pthread_getattr_default_np
// 地址：0x420ff8d4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4
pthread_getattr_default_np
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;

  do {
    ExclusiveAccess(0x421142d8);
    bVar5 = DAT_421142d8 == 0;
    if (!bVar5) goto LAB_420ff8f2;
    bVar5 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar5);
  DAT_421142d8 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_420ff8f2:
  if (!bVar5) {
    FUN_420fdabc();
  }
  uVar4 = DAT_4211434c;
  uVar3 = DAT_42114348;
  uVar2 = DAT_42114344;
  *param_1 = DAT_42114340;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  uVar4 = DAT_4211435c;
  uVar3 = DAT_42114358;
  uVar2 = DAT_42114354;
  param_1[4] = DAT_42114350;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  iVar1 = DAT_421142d8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142d8);
    bVar5 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar5);
  DAT_421142d8 = 0;
  if (iVar1 < 2) {
    return 0;
  }
  FUN_420ffc30(&DAT_421142d8,0x81,1,0,param_4);
  return 0;
}
