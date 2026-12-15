// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、strlen、memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00029c4c
// 地址：0x29c4c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

size_t FUN_00029c4c(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int param_5)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t unaff_r6;
  bool bVar5;
  bool bVar6;

  switch(param_2) {
  case 0:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x1b1);
    }
    break;
  case 1:
    if (param_3 < 4) {
      bVar6 = param_4 == (undefined4 *)0x0;
      iVar2 = 0;
      if (!bVar6) {
        iVar2 = param_5 + -3;
      }
      bVar5 = !bVar6 && SBORROW4(param_5,3);
      if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
        unaff_r6 = 4;
      }
      if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
        if (param_3 == 2) {
          uVar3 = *(undefined4 *)(param_1 + 0x1bc);
        }
        else if (param_3 == 3) {
          uVar3 = *(undefined4 *)(param_1 + 0x1c0);
        }
        else if (param_3 == 1) {
          uVar3 = *(undefined4 *)(param_1 + 0x1b8);
        }
        else {
          uVar3 = *(undefined4 *)(param_1 + 0x1b4);
        }
        unaff_r6 = 4;
        *param_4 = uVar3;
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 2:
    if (param_3 < 4) {
      bVar6 = param_4 == (undefined4 *)0x0;
      iVar2 = 0;
      if (!bVar6) {
        iVar2 = param_5 + -3;
      }
      bVar5 = !bVar6 && SBORROW4(param_5,3);
      if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
        unaff_r6 = 4;
      }
      if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
        if (param_3 == 2) {
          uVar3 = *(undefined4 *)(param_1 + 0x1d4);
        }
        else if (param_3 == 3) {
          uVar3 = *(undefined4 *)(param_1 + 0x1d8);
        }
        else if (param_3 == 1) {
          uVar3 = *(undefined4 *)(param_1 + 0x1d0);
        }
        else {
          uVar3 = *(undefined4 *)(param_1 + 0x1cc);
        }
        unaff_r6 = 4;
        *param_4 = uVar3;
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 3:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x1b0);
    }
    break;
  case 4:
    pcVar4 = *(char **)(param_1 + 0x16c);
    sVar1 = strlen(pcVar4);
    unaff_r6 = sVar1 + 1;
    if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
      memcpy(param_4,pcVar4,unaff_r6);
    }
    break;
  case 5:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0xa8);
    }
    break;
  case 6:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0x1a0);
    }
    break;
  case 7:
    if (param_3 < *(uint *)(param_1 + 0x1a0)) {
      pcVar4 = *(char **)(*(int *)(param_1 + 0x1a4) + param_3 * 4);
      sVar1 = strlen(pcVar4);
      unaff_r6 = sVar1 + 1;
      if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
        memcpy(param_4,pcVar4,unaff_r6);
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 8:
    if (param_3 < *(uint *)(param_1 + 0x1a0)) {
      sVar1 = *(size_t *)(*(int *)(param_1 + 0x1ac) + param_3 * 4);
      unaff_r6 = sVar1 + 1;
      if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
        memcpy(param_4,*(void **)(*(int *)(param_1 + 0x1a8) + param_3 * 4),sVar1);
        *(undefined1 *)((int)param_4 + sVar1) = 0;
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 9:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0x170);
    }
    break;
  case 10:
    if (*(int *)(param_1 + 0x170) == 1) {
      if (param_3 < *(uint *)(param_1 + 0x174)) {
        pcVar4 = *(char **)(*(int *)(param_1 + 0x184) + param_3 * 4);
        sVar1 = strlen(pcVar4);
        unaff_r6 = sVar1 + 1;
        if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
          memcpy(param_4,pcVar4,sVar1);
          *(undefined1 *)((int)param_4 + sVar1) = 0;
        }
      }
      else {
        unaff_r6 = 0xffffffff;
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 0xb:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0x194);
    }
    break;
  case 0xc:
    if (param_3 < *(uint *)(param_1 + 0x194)) {
      sVar1 = *(size_t *)(*(int *)(param_1 + 0x19c) + param_3 * 4);
      unaff_r6 = sVar1 + 1;
      if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
        memcpy(param_4,*(void **)(*(int *)(param_1 + 0x198) + param_3 * 4),sVar1);
        *(undefined1 *)((int)param_4 + sVar1) = 0;
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 0xd:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -1;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,1);
    if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
      unaff_r6 = 2;
    }
    if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
      unaff_r6 = 2;
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x120);
    }
    break;
  case 0xe:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -1;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,1);
    if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
      unaff_r6 = 2;
    }
    if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
      unaff_r6 = 2;
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x122);
    }
    break;
  case 0xf:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0xb0);
    }
    break;
  case 0x10:
    if (param_3 < *(byte *)(param_1 + 0xb0)) {
      bVar6 = param_4 == (undefined4 *)0x0;
      iVar2 = 0;
      if (!bVar6) {
        iVar2 = param_5 + -1;
      }
      bVar5 = !bVar6 && SBORROW4(param_5,1);
      if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
        unaff_r6 = 2;
      }
      if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
        unaff_r6 = 2;
        *(undefined2 *)param_4 = *(undefined2 *)(param_1 + param_3 * 2 + 0xb4);
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 0x11:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0x11c);
    }
    break;
  case 0x12:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0xb1);
    }
    break;
  case 0x13:
    if (param_3 < *(byte *)(param_1 + 0xb1)) {
      bVar6 = param_4 == (undefined4 *)0x0;
      iVar2 = 0;
      if (!bVar6) {
        iVar2 = param_5 + -1;
      }
      bVar5 = !bVar6 && SBORROW4(param_5,1);
      if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
        unaff_r6 = 2;
      }
      if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
        unaff_r6 = 2;
        *(undefined2 *)param_4 = *(undefined2 *)(param_1 + param_3 * 2 + 0xd0);
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 0x14:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0xb2);
    }
    break;
  case 0x15:
    if (param_3 < *(byte *)(param_1 + 0xb2)) {
      bVar6 = param_4 == (undefined4 *)0x0;
      iVar2 = 0;
      if (!bVar6) {
        iVar2 = param_5 + -1;
      }
      bVar5 = !bVar6 && SBORROW4(param_5,1);
      if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
        unaff_r6 = 2;
      }
      if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
        unaff_r6 = 2;
        *(undefined2 *)param_4 = *(undefined2 *)(param_1 + param_3 * 2 + 0xe4);
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 0x16:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0xb3);
    }
    break;
  case 0x17:
    if (param_3 < *(byte *)(param_1 + 0xb3)) {
      bVar6 = param_4 == (undefined4 *)0x0;
      iVar2 = 0;
      if (!bVar6) {
        iVar2 = param_5 + -1;
      }
      bVar5 = !bVar6 && SBORROW4(param_5,1);
      if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
        unaff_r6 = 2;
      }
      if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
        unaff_r6 = 2;
        *(undefined2 *)param_4 = *(undefined2 *)(param_1 + param_3 * 2 + 0x100);
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 0x18:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0x114);
    }
    break;
  case 0x19:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0x118);
    }
    break;
  case 0x1a:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x124);
    }
    break;
  case 0x1b:
    if (param_3 < *(byte *)(param_1 + 0x124)) {
      bVar6 = param_4 == (undefined4 *)0x0;
      iVar2 = 0;
      if (!bVar6) {
        iVar2 = param_5 + -1;
      }
      bVar5 = !bVar6 && SBORROW4(param_5,1);
      if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
        unaff_r6 = 2;
      }
      if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
        unaff_r6 = 2;
        *(undefined2 *)param_4 = *(undefined2 *)(param_1 + param_3 * 2 + 0x128);
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 0x1c:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x125);
    }
    break;
  case 0x1d:
    if (param_3 < *(byte *)(param_1 + 0x125)) {
      bVar6 = param_4 == (undefined4 *)0x0;
      iVar2 = 0;
      if (!bVar6) {
        iVar2 = param_5 + -1;
      }
      bVar5 = !bVar6 && SBORROW4(param_5,1);
      if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
        unaff_r6 = 2;
      }
      if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
        unaff_r6 = 2;
        *(undefined2 *)param_4 = *(undefined2 *)(param_1 + param_3 * 2 + 0x142);
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 0x1e:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x126);
    }
    break;
  case 0x1f:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x127);
    }
    break;
  case 0x20:
    if (param_3 < 2) {
      bVar6 = param_4 == (undefined4 *)0x0;
      iVar2 = 0;
      if (!bVar6) {
        iVar2 = param_5 + -1;
      }
      bVar5 = !bVar6 && SBORROW4(param_5,1);
      if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
        unaff_r6 = 2;
      }
      if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
        unaff_r6 = 2;
        *(undefined2 *)param_4 = *(undefined2 *)(param_1 + param_3 * 2 + 0x168);
      }
    }
    else {
      unaff_r6 = 0xffffffff;
    }
    break;
  case 0x21:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0xac);
    }
    break;
  case 0x22:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0x164);
    }
    break;
  case 0x23:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0x160);
    }
    break;
  case 0x24:
    pcVar4 = *(char **)(param_1 + 0x84);
    sVar1 = strlen(pcVar4);
    unaff_r6 = sVar1 + 1;
    if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
      memcpy(param_4,pcVar4,unaff_r6);
    }
    break;
  case 0x25:
    pcVar4 = *(char **)(param_1 + 0x88);
    sVar1 = strlen(pcVar4);
    unaff_r6 = sVar1 + 1;
    if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
      memcpy(param_4,pcVar4,unaff_r6);
    }
    break;
  case 0x26:
    pcVar4 = *(char **)(param_1 + 0x8c);
    sVar1 = strlen(pcVar4);
    unaff_r6 = sVar1 + 1;
    if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
      memcpy(param_4,pcVar4,unaff_r6);
    }
    break;
  case 0x27:
    pcVar4 = *(char **)(param_1 + 0x90);
    sVar1 = strlen(pcVar4);
    unaff_r6 = sVar1 + 1;
    if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
      memcpy(param_4,pcVar4,unaff_r6);
    }
    break;
  case 0x28:
    pcVar4 = *(char **)(param_1 + 0x94);
    sVar1 = strlen(pcVar4);
    unaff_r6 = sVar1 + 1;
    if (param_4 != (undefined4 *)0x0 && (int)unaff_r6 <= param_5) {
      memcpy(param_4,pcVar4,unaff_r6);
    }
    break;
  case 0x29:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5;
    }
    if ((bVar6 || param_5 == 0) || iVar2 < 0) {
      unaff_r6 = 1;
    }
    if ((!bVar6 && param_5 != 0) && iVar2 >= 0) {
      unaff_r6 = 1;
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x9c);
    }
    break;
  case 0x2a:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -1;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,1);
    if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
      unaff_r6 = 2;
    }
    if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
      unaff_r6 = 2;
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x9e);
    }
    break;
  case 0x2b:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -1;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,1);
    if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
      unaff_r6 = 2;
    }
    if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
      unaff_r6 = 2;
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0xa0);
    }
    break;
  case 0x2c:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -1;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,1);
    if ((bVar6 || param_5 == 1) || iVar2 < 0 != bVar5) {
      unaff_r6 = 2;
    }
    if ((!bVar6 && param_5 != 1) && iVar2 < 0 == bVar5) {
      unaff_r6 = 2;
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0xa4);
    }
    break;
  case 0x2d:
    bVar6 = param_4 == (undefined4 *)0x0;
    iVar2 = 0;
    if (!bVar6) {
      iVar2 = param_5 + -3;
    }
    bVar5 = !bVar6 && SBORROW4(param_5,3);
    if ((bVar6 || param_5 == 3) || iVar2 < 0 != bVar5) {
      unaff_r6 = 4;
    }
    if ((!bVar6 && param_5 != 3) && iVar2 < 0 == bVar5) {
      unaff_r6 = 4;
      *param_4 = *(undefined4 *)(param_1 + 0x98);
    }
    break;
  default:
    unaff_r6 = 0xffffffff;
  }
  return unaff_r6;
}
