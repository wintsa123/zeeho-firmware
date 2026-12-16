// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41592e60、FUN_41592f30、FUN_41592e88、FUN_41592ec0、memcpy，操作全局量 LAB_41592c8a、LAB_41592d7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41592c16
// 地址：0x41592c16
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41592c16(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  size_t __n;
  undefined1 *__ptr;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 local_13c;
  int local_138 [4];
  undefined1 auStack_128 [260];

  iVar5 = *(int *)(param_1 + 0x18) + 1;
  *(int *)(param_1 + 0x18) = iVar5;
  if (iVar5 < 0x401) {
    piVar8 = local_138;
    iVar5 = FUN_41592e60(param_1,0xc);
    FUN_41592f30(piVar8,0);
    iVar10 = FUN_41592e88(param_1);
    if (iVar10 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 3;
    }
    else if (**(char **)(param_1 + 4) == ']') {
      FUN_41592ec0(param_1);
LAB_41592c8a:
      if (piVar8[1] == 0) {
        iVar1 = iVar5;
      }
      else {
        __n = piVar8[1] << 2;
        iVar1 = FUN_41592e60(param_1,__n);
        memcpy((void *)(*(int *)(param_1 + 0xc) + iVar1),(void *)piVar8[2],__n);
      }
      iVar9 = *(int *)(param_1 + 0xc);
      iVar6 = *(int *)(param_1 + 0x14);
      iVar4 = iVar9 + iVar5;
      *(int *)(iVar4 + 8) = iVar1 - iVar5;
      *(int *)(iVar9 + iVar5) = iVar6 - iVar5;
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
      *(int *)(iVar4 + 4) = piVar8[1] << 1;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    }
    else {
      puVar12 = &local_13c;
      puVar11 = auStack_128;
      do {
        iVar1 = FUN_41592ac2(param_1,puVar12,iVar5);
        if (iVar1 == 0) goto LAB_41592d7c;
        iVar9 = piVar8[1];
        if (iVar9 == *piVar8) {
          __ptr = (undefined1 *)piVar8[2];
          if (iVar9 != iVar9 * 2) {
            if (iVar9 * 2 < 0x41) {
              iVar6 = 0x40;
              piVar8[2] = (int)puVar11;
            }
            else {
              pvVar2 = malloc(iVar9 << 3);
              if (pvVar2 == (void *)0x0) {
                qBadAlloc();
              }
              piVar8[2] = (int)pvVar2;
              iVar6 = iVar9 << 1;
            }
            *piVar8 = iVar6;
            iVar6 = 0;
            while( true ) {
              piVar8[1] = iVar6;
              iVar6 = piVar8[1];
              if (iVar9 <= iVar6) break;
              *(undefined4 *)(piVar8[2] + iVar6 * 4) = *(undefined4 *)(__ptr + iVar6 * 4);
              iVar6 = iVar6 + 1;
            }
          }
          piVar8[1] = iVar9;
          if ((__ptr != puVar11) && (__ptr != (undefined1 *)piVar8[2])) {
            free(__ptr);
          }
          iVar7 = piVar8[1];
          iVar6 = 0;
          for (iVar4 = iVar7; iVar4 < iVar9; iVar4 = iVar4 + 1) {
            iVar6 = iVar1;
          }
          if (iVar9 < iVar7) {
            iVar9 = iVar7;
          }
          if (iVar6 != 0) {
            piVar8[1] = iVar9;
          }
        }
        iVar1 = piVar8[1];
        uVar3 = *puVar12;
        piVar8[1] = iVar1 + 1;
        *(undefined4 *)(piVar8[2] + iVar1 * 4) = uVar3;
        iVar1 = FUN_41592ec0(param_1);
        if (iVar1 == 0x5d) goto LAB_41592c8a;
      } while (iVar1 == 0x2c);
      iVar5 = FUN_41592e88(param_1);
      if (iVar5 == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = 4;
      }
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
LAB_41592d7c:
      iVar10 = 0;
    }
    if ((undefined1 *)piVar8[2] != auStack_128) {
      free((undefined1 *)piVar8[2]);
    }
  }
  else {
    iVar10 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xc;
  }
  return iVar10;
}
