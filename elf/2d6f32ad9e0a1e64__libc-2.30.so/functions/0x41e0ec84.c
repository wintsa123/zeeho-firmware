// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dcgettext、FUN_41e0eb20、FUN_41e0db1c、FUN_41e0dfd8、FUN_41e0d720，操作全局量 LAB_41e0ecbc、LAB_41e0ece4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e0ec84
// 地址：0x41e0ec84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0ec84(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char *__s;
  size_t __n;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  pcVar2 = (char *)dcgettext(*(undefined4 *)(param_2 + 0x18),param_1,5);
  if (*(int *)(param_2 + 0x14) == 0) {
    __s = pcVar2;
  }
  else {
    __s = (char *)FUN_41e0eb20(pcVar2,0x2000003,param_2,*(undefined4 *)(param_3 + 0x10));
  }
  if (__s == (char *)0x0) goto LAB_41e0ecbc;
  if (*__s != '\0') {
    if (**(int **)(param_3 + 8) != 0) {
      iVar8 = *(int *)(param_3 + 4);
      puVar5 = *(undefined1 **)(iVar8 + 0x1c);
      if (*(undefined1 **)(iVar8 + 0x20) <= puVar5) {
        iVar3 = FUN_41e0db1c(iVar8,1);
        if (iVar3 == 0) goto LAB_41e0ece4;
        puVar5 = *(undefined1 **)(iVar8 + 0x1c);
      }
      *(undefined1 **)(iVar8 + 0x1c) = puVar5 + 1;
      *puVar5 = 10;
    }
LAB_41e0ece4:
    FUN_41e0dfd8(*(undefined4 *)(param_3 + 4),DAT_41e617f0);
    uVar1 = DAT_41e617f0;
    iVar8 = *(int *)(param_3 + 4);
    puVar5 = *(undefined1 **)(iVar8 + 0x1c);
    if (*(uint *)(iVar8 + 0x10) < (uint)((int)puVar5 - *(int *)(iVar8 + 0x18))) {
      FUN_41e0d720(iVar8);
      uVar9 = DAT_41e617f0;
      iVar3 = *(int *)(param_3 + 4);
      iVar7 = *(int *)(iVar3 + 0x18);
      puVar5 = *(undefined1 **)(iVar3 + 0x1c);
      uVar4 = *(uint *)(iVar3 + 0x10);
      *(undefined4 *)(iVar8 + 4) = uVar1;
      if (uVar4 < (uint)((int)puVar5 - iVar7)) {
        FUN_41e0d720();
        puVar5 = *(undefined1 **)(*(int *)(param_3 + 4) + 0x1c);
        iVar8 = *(int *)(param_3 + 4);
      }
      else {
        iVar8 = iVar3;
      }
    }
    else {
      *(undefined4 *)(iVar8 + 4) = DAT_41e617f0;
      iVar3 = iVar8;
      uVar9 = uVar1;
    }
    *(undefined4 *)(iVar3 + 0xc) = uVar9;
    __n = strlen(__s);
    if (__n != 0) {
      if (*(undefined1 **)(iVar8 + 0x20) < puVar5 + __n) {
        iVar3 = FUN_41e0db1c(iVar8,__n);
        if (iVar3 != 0) {
          puVar5 = *(undefined1 **)(iVar8 + 0x1c);
          goto LAB_41e0ed38;
        }
      }
      else {
LAB_41e0ed38:
        memcpy(puVar5,__s,__n);
        *(size_t *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + __n;
      }
      iVar8 = *(int *)(param_3 + 4);
      puVar5 = *(undefined1 **)(iVar8 + 0x1c);
    }
    iVar3 = iVar8;
    if (*(uint *)(iVar8 + 0x10) < (uint)((int)puVar5 - *(int *)(iVar8 + 0x18))) {
      FUN_41e0d720(iVar8);
      puVar5 = *(undefined1 **)(*(int *)(param_3 + 4) + 0x1c);
      iVar3 = *(int *)(param_3 + 4);
    }
    puVar6 = *(undefined1 **)(iVar3 + 0x20);
    *(undefined4 *)(iVar8 + 4) = 0;
    if (puVar5 < puVar6) {
      *(undefined1 **)(iVar3 + 0x1c) = puVar5 + 1;
      *puVar5 = 10;
    }
    else {
      iVar8 = FUN_41e0db1c(iVar3,1);
      if (iVar8 != 0) {
        puVar5 = *(undefined1 **)(iVar3 + 0x1c);
        *(undefined1 **)(iVar3 + 0x1c) = puVar5 + 1;
        *puVar5 = 10;
      }
    }
  }
  *(undefined4 *)(*(int *)(param_3 + 8) + 4) = 1;
LAB_41e0ecbc:
  if (pcVar2 == __s) {
    return;
  }
  free(__s);
  return;
}
