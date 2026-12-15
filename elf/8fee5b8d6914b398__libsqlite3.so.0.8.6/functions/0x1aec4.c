// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、CARRY4、FUN_0007dbd8、memcpy，操作全局量 LAB_0001af66、LAB_0001af4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001aec4
// 地址：0x1aec4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0001aec4(int param_1,void *param_2,uint param_3,undefined4 param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int extraout_r2;
  uint __n;
  int iVar3;
  int *piVar4;
  uint uVar5;
  size_t sVar6;
  bool bVar7;

  if (param_5 == 0 && param_6 == 0 ||
      (*(int *)(param_1 + 0x2c) != param_6 || *(uint *)(param_1 + 0x28) != param_5)) {
    uVar5 = *(uint *)(param_1 + 4);
    piVar4 = *(int **)(param_1 + 0x10);
    iVar3 = (int)uVar5 >> 0x1f;
    if ((piVar4 != (int *)0x0) &&
       ((int)((param_6 - iVar3) - (uint)(param_5 < uVar5)) < 0 ==
        (SBORROW4(param_6,iVar3) != SBORROW4(param_6 - iVar3,(uint)(param_5 < uVar5))))) {
      uVar1 = uVar5;
      iVar2 = iVar3;
      do {
        piVar4 = (int *)*piVar4;
        bVar7 = CARRY4(uVar1,uVar5);
        uVar1 = uVar1 + uVar5;
        iVar2 = iVar2 + iVar3 + (uint)bVar7;
        if (piVar4 == (int *)0x0) break;
      } while ((int)((param_6 - iVar2) - (uint)(param_5 < uVar1)) < 0 ==
               (SBORROW4(param_6,iVar2) != SBORROW4(param_6 - iVar2,(uint)(param_5 < uVar1))));
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 4);
    piVar4 = *(int **)(param_1 + 0x30);
    iVar3 = (int)uVar5 >> 0x1f;
  }
  FUN_0007dbd8(param_5,param_6,uVar5,iVar3,param_4);
  iVar3 = extraout_r2;
  uVar1 = param_3;
  while( true ) {
    sVar6 = uVar5 - iVar3;
    __n = uVar1;
    if ((int)sVar6 <= (int)uVar1) {
      __n = sVar6;
    }
    memcpy(param_2,(void *)((int)piVar4 + iVar3 + 4),__n);
    uVar1 = uVar1 - sVar6;
    iVar3 = 0;
    if ((int)uVar1 < 0) break;
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) goto LAB_0001af66;
    if (uVar1 == 0) goto LAB_0001af4e;
    uVar5 = *(uint *)(param_1 + 4);
    param_2 = (void *)((int)param_2 + __n);
  }
  if (piVar4 == (int *)0x0) {
LAB_0001af66:
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    return 0;
  }
LAB_0001af4e:
  *(int **)(param_1 + 0x30) = piVar4;
  *(uint *)(param_1 + 0x28) = param_5 + param_3;
  *(uint *)(param_1 + 0x2c) = param_6 + ((int)param_3 >> 0x1f) + (uint)CARRY4(param_5,param_3);
  return 0;
}
