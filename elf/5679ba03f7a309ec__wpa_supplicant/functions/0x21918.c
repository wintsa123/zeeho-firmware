// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ebfd8、FUN_000252ba、FUN_000204c8、FUN_00021398、FUN_000c3f24，使用字符串 "Beacon Report: Failed to allocate freqs array"，并访问全局量 LAB_00021982，根据条件分支处理。
// 名称：FUN_00021918
// 地址：0x21918
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00021918(int param_1,undefined4 param_2,int param_3,int param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  int *__ptr;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;

  uVar7 = (uint)param_5;
  if (param_4 == 0) {
    iVar2 = FUN_000ebfd8((uint)*(byte *)(param_1 + 6) - (uint)*(byte *)(param_1 + 5),
                         *(undefined1 *)(param_1 + 7));
    uVar7 = iVar2 + 1U & 0xff;
  }
  uVar5 = *(uint *)(param_1 + 8);
  if (uVar5 != 4) {
    if (uVar5 == 7) {
      uVar5 = 4;
    }
    else if (uVar5 == 6) {
      uVar5 = 8;
    }
    else {
      uVar5 = 1;
    }
  }
  __ptr = (int *)FUN_000252ba(((int)(short)uVar7 * (int)(short)uVar5 + 1) * 4);
  if (__ptr == (int *)0x0) {
    FUN_000204c8(5,"Beacon Report: Failed to allocate freqs array");
  }
  else {
    piVar8 = __ptr;
    for (uVar9 = 0; (uVar9 & 0xff) < uVar7; uVar9 = uVar9 + 1) {
      if (param_4 == 0) {
        bVar1 = *(char *)(param_1 + 7) * (char)uVar9 + *(char *)(param_1 + 5);
      }
      else {
        bVar1 = *(byte *)(param_4 + uVar9);
      }
      uVar6 = (uint)bVar1;
      iVar2 = FUN_00021398(param_2,*(undefined1 *)(param_1 + 4),uVar6,*(undefined1 *)(param_1 + 8));
      if ((iVar2 != 0) && ((iVar2 != 1 || (param_3 == 0)))) {
        bVar1 = *(byte *)(param_1 + 4);
        uVar3 = uVar6 + ((1 - uVar5) * 2 & 0xff);
        uVar4 = 0;
        do {
          iVar2 = FUN_000c3f24(0);
          piVar8[uVar4] = iVar2;
          if (iVar2 < 0) {
            if (2 < (bVar1 ^ 0x80)) {
              FUN_000204c8(2,"Beacon Report: Invalid channel %u",uVar6);
              goto LAB_00021982;
            }
            piVar8[uVar4] = (short)(uVar3 & 0xff) * 5 + 5000;
          }
          uVar4 = uVar4 + 1;
          uVar3 = (uVar3 & 0xff) + 4;
        } while (uVar4 < uVar5);
        piVar8 = piVar8 + uVar5;
      }
    }
    if (*__ptr == 0) {
LAB_00021982:
      free(__ptr);
      __ptr = (int *)0x0;
    }
  }
  return __ptr;
}
