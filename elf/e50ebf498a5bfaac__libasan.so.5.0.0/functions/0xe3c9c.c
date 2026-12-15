// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 getauxval、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e3c9c
// 地址：0xe3c9c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8
FUN_000e3c9c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint uVar3;
  undefined1 uStack00000000;
  undefined1 auStack_70 [84];

  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = getauxval(6);
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000e3d98:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar3 = DAT_00187970 + 0xfff & -DAT_00187970;
  iVar1 = FUN_000e538c(uVar3,"InternalMmapVector");
  FUN_000e29fc(iVar1,param_1[2],param_1[4]);
  FUN_000e5414(param_1[2],param_1[3]);
  uVar2 = param_1[4];
  param_1[2] = iVar1;
  param_1[3] = uVar3;
  if (uVar2 < 0x1000) {
    if (uVar3 < 0x1000) {
      if (DAT_00187970 == 0) {
        DAT_00187970 = getauxval(6);
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000e3d98;
      uVar3 = DAT_00187970 + 0xfff & -DAT_00187970;
      iVar1 = FUN_000e538c(uVar3,"InternalMmapVector");
      FUN_000e29fc(iVar1,param_1[2],param_1[4]);
      FUN_000e5414(param_1[2],param_1[3]);
      uVar2 = param_1[4];
      param_1[2] = iVar1;
      param_1[3] = uVar3;
    }
    FUN_000e2a6c(iVar1 + uVar2,0,0x1000 - uVar2);
  }
  param_1[4] = 0x1000;
  FUN_000e6d48(auStack_70,0x50,"/proc/%d/task/",param_2);
  software_interrupt(0);
  param_1[1] = auStack_70;
  if (auStack_70 < (undefined1 *)0xfffff000 || &param_5 == (undefined1 *)0xfffff070) {
    return CONCAT44(0x4000,param_1);
  }
  FUN_000e6f10("Can\'t open /proc/%d/task for reading.\n",param_2);
  return CONCAT44(extraout_r1,param_1);
}
