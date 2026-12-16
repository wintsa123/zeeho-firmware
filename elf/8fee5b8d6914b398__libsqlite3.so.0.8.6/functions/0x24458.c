// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007dbd8、SBORROW4、CARRY4、FUN_0001d348、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024458
// 地址：0x24458
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00024458(uint *param_1,uint param_2,uint *param_3)

{
  void *__dest;
  undefined4 extraout_r1;
  int iVar1;
  undefined4 uVar2;
  int extraout_r2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  size_t __n;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  void *local_2c [2];

  uVar7 = param_1[10];
  uVar5 = *param_1;
  uVar6 = param_1[1];
  iVar8 = (int)uVar7 >> 0x1f;
  FUN_0007dbd8(uVar5,uVar6,uVar7,iVar8);
  uVar2 = extraout_r1;
  if (extraout_r2 == 0) {
    uVar3 = param_1[2];
    iVar1 = (param_1[3] - uVar6) - (uint)(uVar3 < uVar5);
    bVar9 = uVar7 < uVar3 - uVar5;
    if ((int)((iVar8 - iVar1) - (uint)bVar9) < 0 ==
        (SBORROW4(iVar8,iVar1) != SBORROW4(iVar8 - iVar1,(uint)bVar9))) {
      uVar7 = uVar3 - uVar5;
    }
    pcVar4 = *(code **)(*(int *)param_1[6] + 8);
    uVar10 = (*pcVar4)((int *)param_1[6],param_1[9],uVar7,pcVar4,uVar5,uVar6);
    uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 != 0) {
      return (int)uVar10;
    }
    uVar7 = param_1[10];
  }
  __n = uVar7 - extraout_r2;
  if ((int)param_2 <= (int)__n) {
    uVar5 = *param_1;
    uVar6 = param_1[1];
    *param_3 = param_1[9] + extraout_r2;
    *param_1 = uVar5 + param_2;
    param_1[1] = uVar6 + ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar5,param_2);
    return 0;
  }
  if ((int)param_1[4] < (int)param_2) {
    uVar5 = param_1[4] * 2;
    if ((int)uVar5 < 0x80) {
      uVar5 = 0x80;
    }
    for (; (int)uVar5 < (int)param_2; uVar5 = uVar5 * 2) {
    }
    __dest = (void *)FUN_0001d348(param_1[7],uVar2,uVar5,(int)uVar5 >> 0x1f);
    if (__dest == (void *)0x0) {
      return 7;
    }
    param_1[4] = uVar5;
    param_1[7] = (uint)__dest;
  }
  else {
    __dest = (void *)param_1[7];
  }
  uVar6 = param_2 - __n;
  memcpy(__dest,(void *)(param_1[9] + extraout_r2),__n);
  uVar5 = *param_1;
  *param_1 = uVar5 + __n;
  param_1[1] = param_1[1] + ((int)__n >> 0x1f) + (uint)CARRY4(uVar5,__n);
  do {
    uVar5 = param_1[10];
    if ((int)uVar6 <= (int)param_1[10]) {
      uVar5 = uVar6;
    }
    if (param_1[0xb] == 0) {
      iVar8 = FUN_00024458(param_1,uVar5,local_2c);
      if (iVar8 != 0) {
        return iVar8;
      }
    }
    else {
      uVar7 = *param_1;
      local_2c[0] = (void *)(param_1[0xb] + uVar7);
      *param_1 = uVar7 + uVar5;
      param_1[1] = param_1[1] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar7,uVar5);
    }
    iVar8 = param_2 - uVar6;
    uVar6 = uVar6 - uVar5;
    memcpy((void *)(param_1[7] + iVar8),local_2c[0],uVar5);
  } while (0 < (int)uVar6);
  *param_3 = param_1[7];
  return 0;
}
