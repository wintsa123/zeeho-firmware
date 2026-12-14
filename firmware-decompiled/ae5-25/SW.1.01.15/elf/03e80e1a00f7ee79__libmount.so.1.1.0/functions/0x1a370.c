// 功能：实现 mnt_copy_fs：复制、移动或整理数据；调用 mnt_new_fs、strlen、malloc、memcpy、mnt_free_fs，操作全局量 LAB_0001a420、LAB_0001a486，根据条件分支处理，读写参数对象字段。
// 名称：mnt_copy_fs
// 地址：0x1a370
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_copy_fs(int param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;

  if (param_2 == 0) {
    return 0;
  }
  iVar4 = param_1;
  if (param_1 == 0) {
    iVar4 = mnt_new_fs();
    if (iVar4 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar4 + 8) = 0;
  }
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  uVar6 = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(iVar4 + 0x14) = uVar7;
  *(undefined4 *)(iVar4 + 0x18) = uVar1;
  *(undefined4 *)(iVar4 + 0x1c) = uVar5;
  *(undefined4 *)(iVar4 + 0x78) = uVar6;
  if ((*(int *)(iVar4 + 0x24) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x24), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x24) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    iVar8 = *(int *)(iVar4 + 0x28);
  }
  else {
    iVar8 = *(int *)(iVar4 + 0x28);
  }
  if ((iVar8 == 0) && (pcVar11 = *(char **)(param_2 + 0x28), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x28) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x2c) == 0) goto LAB_0001a486;
LAB_0001a3aa:
    if (*(int *)(iVar4 + 0x30) != 0) goto LAB_0001a3b2;
LAB_0001a4b4:
    pcVar11 = *(char **)(param_2 + 0x30);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3b2;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x30) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_0001a4e4;
LAB_0001a3ba:
    if (*(int *)(iVar4 + 0x34) != 0) goto LAB_0001a3c2;
LAB_0001a514:
    pcVar11 = *(char **)(param_2 + 0x34);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3c2;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x34) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x38) == 0) goto LAB_0001a546;
LAB_0001a3ca:
    if (*(int *)(iVar4 + 0x3c) != 0) goto LAB_0001a3d2;
LAB_0001a578:
    pcVar11 = *(char **)(param_2 + 0x3c);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3d2;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x3c) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    iVar8 = *(int *)(iVar4 + 0x40);
  }
  else {
    if (*(int *)(iVar4 + 0x2c) != 0) goto LAB_0001a3aa;
LAB_0001a486:
    pcVar11 = *(char **)(param_2 + 0x2c);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3aa;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x2c) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x30) == 0) goto LAB_0001a4b4;
LAB_0001a3b2:
    if (*(int *)(iVar4 + 0x5c) != 0) goto LAB_0001a3ba;
LAB_0001a4e4:
    pcVar11 = *(char **)(param_2 + 0x5c);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3ba;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x5c) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x34) == 0) goto LAB_0001a514;
LAB_0001a3c2:
    if (*(int *)(iVar4 + 0x38) != 0) goto LAB_0001a3ca;
LAB_0001a546:
    pcVar11 = *(char **)(param_2 + 0x38);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3ca;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x38) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_0001a578;
LAB_0001a3d2:
    iVar8 = *(int *)(iVar4 + 0x40);
  }
  if ((iVar8 == 0) && (pcVar11 = *(char **)(param_2 + 0x40), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x40) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  if ((*(int *)(iVar4 + 0x48) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x48), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x48) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  if ((*(int *)(iVar4 + 0x4c) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x4c), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x4c) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  if ((*(int *)(iVar4 + 0x50) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x50), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x50) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  if ((*(int *)(iVar4 + 0x20) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x20), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) {
LAB_0001a420:
      if (param_1 == 0) {
        mnt_free_fs(iVar4);
        return 0;
      }
      return 0;
    }
    *(void **)(iVar4 + 0x20) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  uVar1 = *(undefined4 *)(param_2 + 0x58);
  uVar6 = *(undefined4 *)(param_2 + 0x74);
  uVar9 = *(undefined4 *)(param_2 + 0x60);
  uVar10 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  uVar7 = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(iVar4 + 0x58) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x68);
  uVar5 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(iVar4 + 0x74) = uVar6;
  *(undefined4 *)(iVar4 + 0x60) = uVar9;
  *(undefined4 *)(iVar4 + 100) = uVar10;
  *(undefined4 *)(iVar4 + 0x68) = uVar1;
  *(undefined4 *)(iVar4 + 0x6c) = uVar5;
  *(undefined4 *)(iVar4 + 0x70) = uVar7;
  return iVar4;
}
