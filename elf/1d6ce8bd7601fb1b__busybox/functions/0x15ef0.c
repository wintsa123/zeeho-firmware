// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f5cc，操作全局量 LAB_00015f1e、LAB_00015f94，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015ef0
// 地址：0x15ef0
// 组件：busybox
// 反编译器：Ghidra 12.2

longlong FUN_00015ef0(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_1c;

  if ((param_2 - 1) + (uint)(1 < param_1) == 0 && param_1 - 2 < 0x89) {
    iVar4 = (int)(param_1 - 0x44) >> 2;
    if ((param_1 & 3) == 0) {
      iVar4 = iVar4 + -1;
      if (param_3 == (uint *)0x0) goto LAB_00015f1e;
      uVar2 = 1;
    }
    else {
      if (param_3 == (uint *)0x0) goto LAB_00015f1e;
      uVar2 = 0;
    }
    *param_3 = uVar2;
LAB_00015f1e:
    return (longlong)(int)((param_1 - 0x46) * 0x1e13380 + iVar4 * 0x15180);
  }
  if (param_3 == (uint *)0x0) {
    param_3 = &local_1c;
  }
  uVar2 = param_1 - 100;
  iVar6 = (param_2 - 1) + (uint)(99 < param_1);
  local_1c = param_2;
  iVar4 = FUN_0008f5cc(uVar2,iVar6,400,0,param_1);
  FUN_0008f5cc(uVar2,iVar6,400,0);
  if ((int)extraout_r2 < 0) {
    iVar4 = iVar4 + -1;
    uVar5 = extraout_r2 + 400;
  }
  else {
    uVar5 = extraout_r2;
    if (extraout_r2 == 0) {
      *param_3 = 1;
      uVar1 = 0;
      iVar3 = 0;
      goto LAB_00015f94;
    }
  }
  if ((int)uVar5 < 200) {
    if (99 < (int)uVar5) {
      uVar5 = uVar5 - 100;
      iVar3 = 1;
      goto LAB_00015f82;
    }
    iVar3 = 0;
  }
  else {
    if ((int)uVar5 < 300) {
      uVar5 = uVar5 - 200;
      iVar3 = 2;
    }
    else {
      uVar5 = uVar5 - 300;
      iVar3 = 3;
    }
LAB_00015f82:
    if (uVar5 == 0) {
      *param_3 = 0;
      uVar1 = 0;
      goto LAB_00015f94;
    }
  }
  uVar1 = uVar5 >> 2;
  *param_3 = (uint)((uVar5 & 3) == 0);
LAB_00015f94:
  return (longlong)(int)(((iVar4 * 0x61 + iVar3 * 0x18) - *param_3) + uVar1) * 0x15180 +
         ((longlong)(iVar6 * 0x1e13380 + (int)((ulonglong)uVar2 * 0x1e13380 >> 0x20)) << 0x20 |
         (ulonglong)uVar2 * 0x1e13380 & 0xffffffff) + 0x386e9500;
}
