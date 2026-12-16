// 功能：执行已登记的终止清理函数。
// 名称：__cxa_finalize
// 地址：0x41d98ff4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __cxa_finalize(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  bool bVar9;

  do {
    ExclusiveAccess(&DAT_41e64578);
    bVar9 = DAT_41e64578 == 0;
    if (!bVar9) goto LAB_41d9901e;
    bVar9 = (bool)hasExclusiveAccess(&DAT_41e64578);
  } while (!bVar9);
  DAT_41e64578 = 1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_41d9901e:
  if (!bVar9) {
    FUN_41dc3328(&DAT_41e64578);
  }
LAB_41d9903a:
  piVar6 = (int *)DAT_41e619ac;
  do {
    piVar5 = DAT_41e619b0;
    if (piVar6 == (int *)0x0) {
      for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        for (puVar4 = piVar5 + piVar5[1] * 4 + -2; piVar5 + 2 <= puVar4; puVar4 = puVar4 + -4) {
          if ((param_1 == 0) || (puVar4[3] == param_1)) {
            *puVar4 = 0;
          }
        }
      }
      if (param_1 != 0) {
        FUN_41dc35f0(param_1);
      }
      iVar1 = DAT_41e64578;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(&DAT_41e64578);
        bVar9 = (bool)hasExclusiveAccess(&DAT_41e64578);
      } while (!bVar9);
      DAT_41e64578 = 0;
      if (iVar1 < 2) {
        return;
      }
      FUN_41d88d10(&DAT_41e64578,0x81,1);
      return;
    }
    piVar5 = piVar6 + piVar6[1] * 4 + -2;
    if (piVar6 + 2 <= piVar5) {
      do {
        iVar2 = DAT_41e64574;
        iVar1 = DAT_41e64570;
        if (((param_1 == 0) || (piVar5[3] == param_1)) && (*piVar5 == 4)) {
          iVar8 = piVar5[2];
          *piVar5 = 0;
          iVar3 = DAT_41e64578;
          DataMemoryBarrier(0x1b);
          pcVar7 = (code *)(piVar5[1] ^ __pointer_chk_guard);
          do {
            ExclusiveAccess(&DAT_41e64578);
            bVar9 = (bool)hasExclusiveAccess(&DAT_41e64578);
          } while (!bVar9);
          DAT_41e64578 = 0;
          if (1 < iVar3) {
            FUN_41d88d10(&DAT_41e64578,0x81,1,0);
          }
          (*pcVar7)(iVar8,0);
          do {
            ExclusiveAccess(&DAT_41e64578);
            bVar9 = DAT_41e64578 == 0;
            if (!bVar9) goto LAB_41d99116;
            bVar9 = (bool)hasExclusiveAccess(&DAT_41e64578);
          } while (!bVar9);
          DAT_41e64578 = 1;
          DataMemoryBarrier(0x1b);
          bVar9 = true;
LAB_41d99116:
          if (!bVar9) {
            FUN_41dc3328(&DAT_41e64578);
          }
          if (DAT_41e64574 != iVar2 || DAT_41e64570 != iVar1) goto LAB_41d9903a;
        }
        piVar5 = piVar5 + -4;
      } while (piVar6 + 2 <= piVar5);
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}
