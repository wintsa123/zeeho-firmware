// 功能：实现 MemoryPool_Free：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、CARRY4、pthread_mutex_unlock，操作全局量 LAB_0016ff42，根据条件分支处理，包含循环遍历。
// 名称：MemoryPool_Free
// 地址：0x16ff00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 MemoryPool_Free(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;

  if (param_1 == 0 || param_2 == (uint *)0x0) {
    return 1;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar6 = *(int *)(param_1 + 4);
    puVar8 = *(undefined4 **)(param_1 + 0x28);
    iVar4 = *(int *)(param_1 + 0x10);
    iVar1 = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
    iVar6 = *(int *)(param_1 + 4);
    iVar1 = *(int *)(param_1 + 8);
    puVar8 = *(undefined4 **)(param_1 + 0x28);
    iVar4 = *(int *)(param_1 + 0x10);
  }
  if (iVar6 != 0) {
    for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[10]) {
      puVar7 = (uint *)*puVar8;
      puVar10 = (uint *)((int)puVar7 + iVar4);
      if ((puVar7 <= param_2) && (param_2 < puVar10)) goto LAB_0016ff42;
    }
  }
  puVar7 = (uint *)*puVar8;
  puVar10 = (uint *)((int)puVar7 + iVar4);
LAB_0016ff42:
  uVar2 = param_2[-4];
  puVar5 = param_2 + -6;
  uVar11 = param_2[-3];
  if (uVar2 == 0) {
    puVar8[9] = uVar11;
  }
  else {
    *(uint *)(uVar2 + 0xc) = uVar11;
    uVar11 = param_2[-3];
  }
  if (uVar11 != 0) {
    *(uint *)(uVar11 + 8) = uVar2;
  }
  uVar11 = puVar8[8];
  param_2[-4] = 0;
  param_2[-3] = uVar11;
  if (uVar11 != 0) {
    *(uint **)(uVar11 + 8) = puVar5;
  }
  uVar12 = param_2[-6];
  uVar11 = puVar8[4];
  uVar13 = param_2[-5];
  puVar9 = param_2 + -0xd;
  iVar4 = puVar8[5];
  puVar8[8] = puVar5;
  uVar2 = puVar8[6];
  iVar6 = puVar8[7];
  param_2[-2] = 1;
  puVar8[5] = (iVar4 - uVar13) - (uint)(uVar11 < uVar12);
  puVar8[6] = uVar2 + (0x1c - uVar12);
  puVar8[7] = iVar6 + (-(uint)(0x1c < uVar12) - uVar13) + (uint)CARRY4(uVar2,0x1c - uVar12);
  puVar8[4] = uVar11 - uVar12;
  while ((puVar7 < puVar9 && (puVar3 = (uint *)puVar5[-1], puVar3[4] != 0))) {
    puVar9 = puVar3 + -7;
    puVar5 = puVar3;
  }
  uVar11 = *puVar5;
  uVar2 = puVar5[1];
  puVar7 = (uint *)((int)puVar5 + uVar11);
  if ((puVar7 < puVar10) && (puVar7[4] != 0)) {
    do {
      uVar13 = puVar7[2];
      uVar12 = puVar7[3];
      if (uVar13 == 0) {
        puVar8[8] = uVar12;
      }
      else {
        *(uint *)(uVar13 + 0xc) = uVar12;
        uVar12 = puVar7[3];
      }
      if (uVar12 != 0) {
        *(uint *)(uVar12 + 8) = uVar13;
      }
      bVar14 = CARRY4(uVar11,*puVar7);
      uVar11 = uVar11 + *puVar7;
      uVar2 = uVar2 + puVar7[1] + (uint)bVar14;
      *puVar5 = uVar11;
      puVar5[1] = uVar2;
      puVar7 = (uint *)((int)puVar7 + *puVar7);
    } while ((puVar7 < puVar10) && (puVar7[4] != 0));
  }
  *(uint **)((int)puVar5 + (uVar11 - 4)) = puVar5;
  if (iVar1 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  }
  return 0;
}
