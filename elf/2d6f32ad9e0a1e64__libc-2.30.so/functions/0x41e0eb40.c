// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dcgettext、FUN_41e0eb20、strchrnul、FUN_41e0e398、FUN_41e0db1c，操作全局量 LAB_41e0ec5a、LAB_41e0ebe6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e0eb40
// 地址：0x41e0eb40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e0eb40(int param_1,undefined4 param_2,int *param_3,uint param_4,int param_5)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  char *__s;
  char *pcVar4;
  void *__dest;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  char *pcVar9;
  size_t __n;
  uint uVar10;

  pbVar7 = (byte *)*param_3;
  piVar8 = *(int **)(param_1 + 0x10);
  pcVar3 = (char *)dcgettext(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),5);
  __s = pcVar3;
  if (*(int *)(param_1 + 0x14) != 0) {
    __s = (char *)FUN_41e0eb20(pcVar3,0x2000006,param_1,param_2);
  }
  if (__s == (char *)0x0) {
    if ((piVar8 == (int *)0x0) || (iVar5 = *piVar8, iVar5 == 0)) goto LAB_41e0ec5a;
    pcVar4 = (char *)0x0;
    bVar2 = false;
LAB_41e0ebe6:
    do {
      iVar6 = FUN_41e0eb40(iVar5,param_2,param_3,param_4,param_5);
      piVar8 = piVar8 + 4;
      iVar5 = *piVar8;
      param_4 = (uint)(iVar6 == 0);
    } while (iVar5 != 0);
  }
  else {
    pcVar4 = strchrnul(__s,10);
    pcVar9 = __s;
    if (*pcVar4 == '\0') {
      bVar2 = false;
    }
    else {
      bVar1 = *pbVar7;
      if (bVar1 != 0) {
        uVar10 = 0;
        do {
          pcVar9 = pcVar4 + 1;
          uVar10 = uVar10 + 1;
          pcVar4 = strchrnul(pcVar9,10);
        } while (uVar10 != bVar1);
      }
      bVar2 = true;
      *param_3 = *param_3 + 1;
    }
    __n = (int)pcVar4 - (int)pcVar9;
    FUN_41e0e398(param_5,pcVar4 + (1 - (int)pcVar9));
    __dest = *(void **)(param_5 + 0x1c);
    if (*(uint *)(param_5 + 0x20) < (int)__dest + __n) {
      iVar5 = FUN_41e0db1c(param_5,__n);
      if (iVar5 != 0) {
        __dest = *(void **)(param_5 + 0x1c);
        goto LAB_41e0ebbe;
      }
    }
    else {
LAB_41e0ebbe:
      memcpy(__dest,pcVar9,__n);
      *(size_t *)(param_5 + 0x1c) = *(int *)(param_5 + 0x1c) + __n;
    }
    if (pcVar3 != __s) {
      free(__s);
    }
    if ((piVar8 != (int *)0x0) && (iVar5 = *piVar8, iVar5 != 0)) goto LAB_41e0ebe6;
  }
  if (param_4 == 0) {
    bVar2 = false;
  }
  if (bVar2) {
    if (*pcVar4 == '\0') {
      bVar2 = false;
      if (*pbVar7 != 0) {
        *pbVar7 = 0;
        return false;
      }
    }
    else {
      bVar2 = true;
      *pbVar7 = *pbVar7 + 1;
    }
    return bVar2;
  }
LAB_41e0ec5a:
  return param_4 == 0;
}
