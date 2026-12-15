// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 LAB_001a3b6a、LAB_001a3b82，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a3b4c
// 地址：0x1a3b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a3b4c(int *param_1,int *param_2)

{
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;

  iVar6 = *param_1;
  iVar7 = *param_2;
  if (*(char **)(iVar6 + 0xc) == (char *)0x0) {
    if (*(char **)(iVar7 + 0xc) != (char *)0x0) {
      sVar1 = strlen(*(char **)(iVar7 + 0xc));
      bVar9 = true;
      bVar8 = sVar1 == 0;
      if (!bVar8) goto LAB_001a3b6a;
    }
  }
  else {
    sVar1 = strlen(*(char **)(iVar6 + 0xc));
    if (*(char **)(iVar7 + 0xc) == (char *)0x0) {
      if (sVar1 != 0) {
        return 0xffffffff;
      }
    }
    else {
      sVar2 = strlen(*(char **)(iVar7 + 0xc));
      bVar9 = sVar1 <= sVar2;
      bVar8 = false;
      if (sVar2 != sVar1) goto LAB_001a3b6a;
    }
  }
  if (*(char **)(iVar6 + 0x14) == (char *)0x0) {
    pcVar5 = *(char **)(iVar7 + 0x14);
    uVar3 = 0;
    if (pcVar5 != (char *)0x0) goto LAB_001a3b82;
  }
  else {
    uVar3 = strlen(*(char **)(iVar6 + 0x14));
    pcVar5 = *(char **)(iVar7 + 0x14);
    if (pcVar5 == (char *)0x0) {
      if (uVar3 != 0) {
        return 0xffffffff;
      }
    }
    else {
LAB_001a3b82:
      sVar1 = strlen(pcVar5);
      bVar9 = uVar3 <= sVar1;
      bVar8 = sVar1 == uVar3;
      if (!bVar8) goto LAB_001a3b6a;
    }
  }
  if (*(char **)(iVar6 + 4) == (char *)0x0) {
    pcVar5 = *(char **)(iVar7 + 4);
    uVar3 = 0;
    if (pcVar5 == (char *)0x0) goto LAB_001a3bbc;
  }
  else {
    uVar3 = strlen(*(char **)(iVar6 + 4));
    pcVar5 = *(char **)(iVar7 + 4);
    if (pcVar5 == (char *)0x0) {
      if (uVar3 != 0) {
        return 0xffffffff;
      }
      goto LAB_001a3bbc;
    }
  }
  sVar1 = strlen(pcVar5);
  bVar9 = uVar3 <= sVar1;
  bVar8 = false;
  if (sVar1 != uVar3) {
LAB_001a3b6a:
    if (!bVar9 || bVar8) {
      return 0xffffffff;
    }
    return 1;
  }
LAB_001a3bbc:
  if (*(int *)(iVar6 + 0x34) < *(int *)(iVar7 + 0x34)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
