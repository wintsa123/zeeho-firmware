// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __call_tls_dtors、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41d88d10，操作全局量 DAT_41e64578、LAB_41d98bc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d98b94
// 地址：0x41d98b94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d98b94(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int *piVar7;
  int *__ptr;
  bool bVar8;

  if (param_4 != 0) {
    __call_tls_dtors();
  }
  piVar7 = &DAT_41e64578;
LAB_41d98bc0:
  ExclusiveAccess(piVar7);
  bVar8 = false;
  if (*piVar7 == 0) goto code_r0x41d98bc8;
  goto LAB_41d98bd4;
code_r0x41d98bc8:
  bVar8 = (bool)hasExclusiveAccess(piVar7);
  if (bVar8) {
    *piVar7 = 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_41d98bd4:
    if (!bVar8) goto LAB_41d98d14;
LAB_41d98bd8:
    while (__ptr = (int *)*param_2, __ptr == (int *)0x0) {
      DAT_41e62538 = 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar8 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar8);
      *piVar7 = 0;
      if (1 < iVar4) {
        FUN_41d88d10(piVar7,0x81);
      }
      if (param_3 != 0) {
        piVar7 = &DAT_41e5fc08;
        puVar5 = &DAT_41e5fc04;
        do {
          puVar6 = puVar5 + 1;
          (*(code *)*puVar5)();
          puVar5 = puVar6;
        } while (puVar6 != &DAT_41e5fc08);
      }
      _Exit(param_1);
LAB_41d98d14:
      FUN_41dc3328(piVar7);
    }
    iVar4 = __ptr[1];
    if (iVar4 != 0) {
      do {
        iVar2 = DAT_41e64574;
        iVar1 = DAT_41e64570;
        iVar4 = iVar4 + -1;
        __ptr[1] = iVar4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar8 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar8);
        *piVar7 = 0;
        if (1 < iVar3) {
          FUN_41d88d10(piVar7,0x81,1,0);
        }
        iVar3 = __ptr[iVar4 * 4 + 2];
        if (iVar3 == 3) {
          (*(code *)(__ptr[iVar4 * 4 + 3] ^ __pointer_chk_guard))();
        }
        else if (iVar3 == 4) {
          __ptr[iVar4 * 4 + 2] = 0;
          (*(code *)(__ptr[iVar4 * 4 + 3] ^ __pointer_chk_guard))(__ptr[iVar4 * 4 + 4],param_1);
        }
        else if (iVar3 == 2) {
          (*(code *)(__ptr[iVar4 * 4 + 3] ^ __pointer_chk_guard))(param_1,__ptr[iVar4 * 4 + 4]);
        }
        do {
          ExclusiveAccess(piVar7);
          bVar8 = *piVar7 == 0;
          if (!bVar8) goto LAB_41d98c2c;
          bVar8 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar8);
        *piVar7 = 1;
        DataMemoryBarrier(0x1b);
        bVar8 = true;
LAB_41d98c2c:
        if (!bVar8) {
          FUN_41dc3328(piVar7);
        }
        if (DAT_41e64574 != iVar2 || DAT_41e64570 != iVar1) goto LAB_41d98bd8;
        iVar4 = __ptr[1];
        if (iVar4 == 0) break;
      } while( true );
    }
    iVar4 = *__ptr;
    *param_2 = iVar4;
    if (iVar4 != 0) {
      free(__ptr);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar4 = *piVar7;
      bVar8 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar8);
    *piVar7 = 0;
    if (1 < iVar4) {
      FUN_41d88d10(piVar7,0x81,1);
    }
  }
  goto LAB_41d98bc0;
}
