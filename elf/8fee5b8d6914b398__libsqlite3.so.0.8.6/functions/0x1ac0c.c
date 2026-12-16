// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、CARRY4、memset，操作全局量 LAB_0001ac80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ac0c
// 地址：0x1ac0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001ac0c(int param_1,uint param_2)

{
  void *pvVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint __n;
  bool bVar6;
  uint local_30;
  int iStack_2c;

  iVar3 = **(int **)(param_1 + 0x40);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(byte *)(param_1 + 0x11) - 1 < 3) {
    return 0;
  }
  __n = *(uint *)(param_1 + 0xa0);
  iVar3 = (**(code **)(iVar3 + 0x18))(*(int **)(param_1 + 0x40),&local_30);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar4 = (uint)((ulonglong)param_2 * (ulonglong)__n);
  iVar3 = (int)__n >> 0x1f;
  iVar5 = param_2 * iVar3 + (int)((ulonglong)param_2 * (ulonglong)__n >> 0x20);
  if (iStack_2c == iVar5 && local_30 == uVar4) {
    return 0;
  }
  if ((int)((iVar5 - iStack_2c) - (uint)(uVar4 < local_30)) < 0 ==
      (SBORROW4(iVar5,iStack_2c) != SBORROW4(iVar5 - iStack_2c,(uint)(uVar4 < local_30)))) {
    iStack_2c = iStack_2c + iVar3 + (uint)CARRY4(local_30,__n);
    bVar6 = uVar4 < local_30 + __n;
    if ((int)((iVar5 - iStack_2c) - (uint)bVar6) < 0 !=
        (SBORROW4(iVar5,iStack_2c) != SBORROW4(iVar5 - iStack_2c,(uint)bVar6))) goto LAB_0001ac80;
    pvVar1 = memset(*(void **)(param_1 + 0xd0),0,__n);
    pcVar2 = *(code **)(**(int **)(param_1 + 0x40) + 0xc);
    iVar3 = (*pcVar2)(*(int **)(param_1 + 0x40),pvVar1,__n,pcVar2,uVar4 - __n,
                      (iVar5 - iVar3) - (uint)(uVar4 < __n));
  }
  else {
    pcVar2 = *(code **)(**(int **)(param_1 + 0x40) + 0x10);
    iVar3 = (*pcVar2)(*(int **)(param_1 + 0x40),pcVar2,uVar4,iVar5);
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0001ac80:
  *(uint *)(param_1 + 0x24) = param_2;
  return 0;
}
