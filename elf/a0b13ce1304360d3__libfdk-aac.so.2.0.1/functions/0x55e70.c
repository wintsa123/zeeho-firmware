// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_00055fa4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055e70
// 地址：0x55e70
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00055e70(void *param_1,void *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;

  iVar2 = memcmp(param_1,param_2,0x1d1);
  uVar3 = 0;
  if (iVar2 != 0) {
    if (*(char *)((int)param_1 + 0x1ce) != *(char *)((int)param_2 + 0x1ce)) {
      return 0xffffffff;
    }
    uVar4 = (uint)*(byte *)((int)param_2 + 3);
    if (uVar4 == *(byte *)((int)param_1 + 3)) {
      if (uVar4 == 0) {
        uVar3 = 1;
      }
      else {
        iVar2 = 0;
        iVar7 = 0;
        pcVar5 = (char *)((int)param_2 + 0x2f);
        pcVar6 = (char *)((int)param_1 + 0x2f);
        do {
          pcVar1 = pcVar6 + 1;
          if (*pcVar1 != pcVar5[1]) {
            uVar3 = 2;
            goto LAB_00055fa4;
          }
          if (pcVar6[-0x1f] == '\0') {
            iVar8 = 1;
          }
          else {
            iVar8 = 2;
          }
          iVar7 = iVar7 + iVar8;
          if (pcVar5[-0x1f] == '\0') {
            iVar8 = 1;
          }
          else {
            iVar8 = 2;
          }
          iVar2 = iVar2 + iVar8;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar1;
        } while (pcVar1 != (char *)((int)param_1 + 0x2f) + uVar4);
        uVar3 = 1;
LAB_00055fa4:
        if (iVar7 != iVar2) {
          uVar3 = 2;
        }
      }
    }
    else {
      uVar3 = 2;
    }
    uVar4 = (uint)*(byte *)((int)param_2 + 4);
    if (uVar4 == *(byte *)((int)param_1 + 4)) {
      if (uVar4 != 0) {
        iVar2 = 0;
        iVar7 = 0;
        pcVar5 = (char *)((int)param_2 + 0x5f);
        pcVar6 = (char *)((int)param_1 + 0x5f);
        do {
          pcVar1 = pcVar6 + 1;
          if (*pcVar1 != pcVar5[1]) {
            uVar3 = 2;
            break;
          }
          if (pcVar6[-0x1f] == '\0') {
            iVar8 = 1;
          }
          else {
            iVar8 = 2;
          }
          iVar7 = iVar7 + iVar8;
          if (pcVar5[-0x1f] == '\0') {
            iVar8 = 1;
          }
          else {
            iVar8 = 2;
          }
          iVar2 = iVar2 + iVar8;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar1;
        } while (pcVar1 != (char *)((int)param_1 + 0x5f) + uVar4);
        if (iVar7 != iVar2) {
          uVar3 = 2;
        }
      }
    }
    else {
      uVar3 = 2;
    }
    uVar4 = (uint)*(byte *)((int)param_2 + 5);
    if (uVar4 == *(byte *)((int)param_1 + 5)) {
      if (uVar4 != 0) {
        iVar2 = 0;
        iVar7 = 0;
        pcVar5 = (char *)((int)param_2 + 0x8f);
        pcVar6 = (char *)((int)param_1 + 0x8f);
        do {
          pcVar1 = pcVar6 + 1;
          if (*pcVar1 != pcVar5[1]) {
            uVar3 = 2;
            break;
          }
          if (pcVar6[-0x1f] == '\0') {
            iVar8 = 1;
          }
          else {
            iVar8 = 2;
          }
          iVar7 = iVar7 + iVar8;
          if (pcVar5[-0x1f] == '\0') {
            iVar8 = 1;
          }
          else {
            iVar8 = 2;
          }
          iVar2 = iVar2 + iVar8;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar1;
        } while (pcVar1 != (char *)((int)param_1 + 0x8f) + uVar4);
        if (iVar7 != iVar2) {
          uVar3 = 2;
        }
      }
    }
    else {
      uVar3 = 2;
    }
    if (*(char *)((int)param_1 + 6) != *(char *)((int)param_2 + 6)) {
      uVar3 = 2;
    }
  }
  return uVar3;
}
