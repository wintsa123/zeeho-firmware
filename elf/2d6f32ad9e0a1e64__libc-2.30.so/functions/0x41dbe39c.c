// 功能：实现 fcloseall：处理相关业务逻辑；调用 FUN_41dc1eb0、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_41e6467c、LAB_41dc11d0_1，根据条件分支处理，包含循环遍历。
// 名称：fcloseall
// 地址：0x41dbe39c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 fcloseall(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *puStack_38;
  int iStack_34;

  uVar3 = FUN_41dc1eb0(0);
  iVar2 = DAT_41e6467c;
  if (DAT_41e6467c == 0) {
    puStack_38 = &LAB_41dc11d0_1;
    iStack_34 = DAT_41e6467c;
  }
  else {
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(&puStack_38,&LAB_41dc11d0_1,0);
  }
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = iVar8 + -0x4c0;
  if (iVar8 != DAT_41e62b34) {
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar9 = DAT_41e62b2c == 0;
      if (!bVar9) goto LAB_41dc2130;
      bVar9 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar9);
    DAT_41e62b2c = 1;
    DataMemoryBarrier(0x1b);
    bVar9 = true;
LAB_41dc2130:
    if (!bVar9) {
      FUN_41dc3328();
    }
    DAT_41e62b34 = iVar8;
  }
  puVar7 = _IO_list_all;
  iVar6 = DAT_41e62b30 + 1;
  if (_IO_list_all != (uint *)0x0) {
    do {
      DAT_41e62b30 = iVar6;
      if (((*puVar7 & 2) == 0) && (puVar7[0x1b] != 0)) {
        piVar4 = (int *)puVar7[0x12];
        iVar6 = 0;
        if (piVar4 != (int *)0x0) {
          if (iVar8 == piVar4[2]) {
LAB_41dc22de:
            piVar4[1] = piVar4[1] + 1;
          }
          else {
            do {
              ExclusiveAccess(piVar4);
              bVar9 = *piVar4 == 0;
              if (!bVar9) goto LAB_41dc219c;
              bVar9 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar9);
            *piVar4 = 1;
            DataMemoryBarrier(0x1b);
            bVar9 = true;
LAB_41dc219c:
            if (bVar9) {
LAB_41dc21a0:
              uVar5 = puVar7[0x12];
              *(undefined4 *)(uVar5 + 4) = 1;
              *(int *)(uVar5 + 8) = iVar8;
            }
            else {
              sched_yield();
              piVar4 = (int *)puVar7[0x12];
              if (piVar4 == (int *)0x0) {
                iVar6 = 1;
              }
              else {
                if (iVar8 == piVar4[2]) {
                  iVar6 = 1;
                  goto LAB_41dc22de;
                }
                do {
                  ExclusiveAccess(piVar4);
                  bVar9 = *piVar4 == 0;
                  if (!bVar9) goto LAB_41dc22c6;
                  bVar9 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar9);
                *piVar4 = 1;
                DataMemoryBarrier(0x1b);
                bVar9 = true;
LAB_41dc22c6:
                if (bVar9) {
                  iVar6 = 1;
                  goto LAB_41dc21a0;
                }
                sched_yield();
                iVar6 = 2;
              }
            }
          }
        }
        puVar1 = DAT_41e62b24;
        if ((DAT_41e62b20 == '\0') && (-1 < (int)(*puVar7 << 0x1f))) {
          uVar5 = puVar7[0x26];
          DAT_41e62b24 = puVar7;
          *puVar7 = *puVar7 | 1;
          puVar7[0x18] = (uint)puVar1;
          puVar7[0x19] = puVar7[7];
        }
        else {
          uVar5 = puVar7[0x26];
        }
        if (0x5e7 < uVar5 + 0xbe1a03f8) {
          FUN_41dbf290();
        }
        (**(code **)(uVar5 + 0x2c))(puVar7,0);
        if (0 < (int)puVar7[0x1b]) {
          _IO_wsetb(puVar7,0,0);
        }
        if (((iVar6 != 2) && (piVar4 = (int *)puVar7[0x12], piVar4 != (int *)0x0)) &&
           (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 + -1 == 0)) {
          piVar4[2] = 0;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar6 = *piVar4;
            bVar9 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar9);
          *piVar4 = 0;
          if (1 < iVar6) {
            FUN_41d88d10(piVar4,0x81,1);
          }
        }
      }
      puVar7[0x1b] = 0xffffffff;
      puVar1 = puVar7 + 0xd;
      puVar7 = (uint *)*puVar1;
      iVar6 = DAT_41e62b30;
    } while ((uint *)*puVar1 != (uint *)0x0);
    DAT_41e62b30 = DAT_41e62b30 + -1;
  }
  if (DAT_41e62b30 == 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar9 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar9);
    bVar9 = 1 < DAT_41e62b2c;
    DAT_41e62b2c = DAT_41e62b30;
    DAT_41e62b34 = DAT_41e62b30;
    if (bVar9) {
      FUN_41d88d10(&DAT_41e62b2c,0x81,1);
    }
  }
  if (iVar2 != 0) {
    (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(&puStack_38,0);
  }
  return uVar3;
}
