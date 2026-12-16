// 功能：实现 _flushlbf：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e6467c、LAB_41dc11d0_1，根据条件分支处理，包含循环遍历。
// 名称：_flushlbf
// 地址：0x41dc2334
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _flushlbf(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_30;
  int iStack_2c;

  iVar2 = DAT_41e6467c;
  if (DAT_41e6467c == 0) {
    local_30 = &LAB_41dc11d0_1;
    iStack_2c = DAT_41e6467c;
  }
  else {
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(&local_30,&LAB_41dc11d0_1,0);
  }
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar7 = iVar7 + -0x4c0;
  if (DAT_41e62b34 != iVar7) {
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar8 = DAT_41e62b2c == 0;
      if (!bVar8) goto LAB_41dc2396;
      bVar8 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar8);
    DAT_41e62b2c = 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_41dc2396:
    if (!bVar8) {
      FUN_41dc3328();
    }
    DAT_41e62b34 = iVar7;
  }
  puVar6 = _IO_list_all;
  iVar5 = DAT_41e62b30 + 1;
  if (_IO_list_all != (uint *)0x0) {
    do {
      DAT_41e62b30 = iVar5;
      DAT_41e62b28 = puVar6;
      if ((int)(*puVar6 << 0x10) < 0) {
        if ((*puVar6 & 0x208) == 0x200) goto LAB_41dc245e;
      }
      else {
        piVar3 = (int *)puVar6[0x12];
        if (piVar3[2] != iVar7) {
          do {
            ExclusiveAccess(piVar3);
            bVar8 = *piVar3 == 0;
            if (!bVar8) goto LAB_41dc23e8;
            bVar8 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar8);
          *piVar3 = 1;
          DataMemoryBarrier(0x1b);
          bVar8 = true;
LAB_41dc23e8:
          if (!bVar8) {
            FUN_41dc3328();
          }
          piVar3 = (int *)puVar6[0x12];
          piVar3[2] = iVar7;
        }
        uVar4 = *puVar6;
        piVar3[1] = piVar3[1] + 1;
        if ((uVar4 & 0x208) == 0x200) {
LAB_41dc245e:
          uVar4 = puVar6[0x26];
          if (0x5e7 < uVar4 + 0xbe1a03f8) {
            FUN_41dbf290();
          }
          (**(code **)(uVar4 + 0xc))(puVar6,0xffffffff);
        }
        if (-1 < (int)(*puVar6 << 0x10)) {
          piVar3 = (int *)puVar6[0x12];
          iVar5 = piVar3[1];
          piVar3[1] = iVar5 + -1;
          if (iVar5 + -1 == 0) {
            piVar3[2] = 0;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar3);
              iVar5 = *piVar3;
              bVar8 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar8);
            *piVar3 = 0;
            if (1 < iVar5) {
              FUN_41d88d10(piVar3,0x81,1);
            }
          }
        }
      }
      puVar1 = puVar6 + 0xd;
      DAT_41e62b28 = (uint *)0x0;
      puVar6 = (uint *)*puVar1;
      iVar5 = DAT_41e62b30;
    } while ((uint *)*puVar1 != (uint *)0x0);
    DAT_41e62b30 = DAT_41e62b30 + -1;
  }
  if (DAT_41e62b30 == 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar8 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar8);
    bVar8 = 1 < DAT_41e62b2c;
    DAT_41e62b2c = DAT_41e62b30;
    DAT_41e62b34 = DAT_41e62b30;
    if (bVar8) {
      FUN_41d88d10(&DAT_41e62b2c,0x81,1);
    }
  }
  if (iVar2 != 0) {
    (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(&local_30,0);
  }
  return;
}
