// 功能：读取 used_memory。
// 名称：get_used_memory
// 地址：0x170128
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined8 get_used_memory(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  if (*(int *)(param_1 + 8) == 0) {
    iVar4 = *(int *)(param_1 + 0x28);
    iVar3 = 0;
    if (iVar4 == 0) {
      return 0;
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
    iVar4 = *(int *)(param_1 + 0x28);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      uVar5 = 0;
      iVar6 = 0;
      goto LAB_00170148;
    }
  }
  uVar5 = 0;
  iVar6 = 0;
  do {
    puVar1 = (uint *)(iVar4 + 0x10);
    piVar2 = (int *)(iVar4 + 0x14);
    iVar4 = *(int *)(iVar4 + 0x28);
    bVar7 = CARRY4(uVar5,*puVar1);
    uVar5 = uVar5 + *puVar1;
    iVar6 = *piVar2 + iVar6 + (uint)bVar7;
  } while (iVar4 != 0);
LAB_00170148:
  if (iVar3 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  }
  return CONCAT44(iVar6,uVar5);
}
