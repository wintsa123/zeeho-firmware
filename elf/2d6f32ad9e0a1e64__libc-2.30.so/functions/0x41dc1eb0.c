// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e6467c、LAB_41dc11d0_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc1eb0
// 地址：0x41dc1eb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dc1eb0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_38;
  int iStack_34;

  iVar1 = DAT_41e6467c;
  if (DAT_41e6467c == 0) {
    local_38 = &LAB_41dc11d0_1;
    iStack_34 = DAT_41e6467c;
  }
  else {
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(&local_38,&LAB_41dc11d0_1,0);
  }
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = iVar6 + -0x4c0;
  if (DAT_41e62b34 != iVar6) {
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar7 = DAT_41e62b2c == 0;
      if (!bVar7) goto LAB_41dc1f14;
      bVar7 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar7);
    DAT_41e62b2c = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_41dc1f14:
    if (!bVar7) {
      FUN_41dc3328();
    }
    DAT_41e62b34 = iVar6;
  }
  if (_IO_list_all == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    piVar4 = _IO_list_all;
    DAT_41e62b30 = DAT_41e62b30 + 1;
    do {
      DAT_41e62b28 = piVar4;
      if ((param_1 != 0) && (-1 < *piVar4 << 0x10)) {
        piVar2 = (int *)piVar4[0x12];
        if (piVar2[2] != iVar6) {
          do {
            ExclusiveAccess(piVar2);
            bVar7 = *piVar2 == 0;
            if (!bVar7) goto LAB_41dc1f72;
            bVar7 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar7);
          *piVar2 = 1;
          DataMemoryBarrier(0x1b);
          bVar7 = true;
LAB_41dc1f72:
          if (!bVar7) {
            FUN_41dc3328();
          }
          piVar2 = (int *)piVar4[0x12];
          piVar2[2] = iVar6;
        }
        piVar2[1] = piVar2[1] + 1;
      }
      if (piVar4[0x1b] < 1) {
        if ((uint)piVar4[4] < (uint)piVar4[5]) {
          iVar3 = piVar4[0x26];
          goto joined_r0x41dc2014;
        }
      }
      else if (*(uint *)(piVar4[0x17] + 0xc) < *(uint *)(piVar4[0x17] + 0x10)) {
        iVar3 = piVar4[0x26];
joined_r0x41dc2014:
        if (0x5e7 < iVar3 + 0xbe1a03f8U) {
          FUN_41dbf290();
        }
        iVar3 = (**(code **)(iVar3 + 0xc))(piVar4,0xffffffff);
        if (iVar3 == -1) {
          uVar5 = 0xffffffff;
        }
      }
      if ((param_1 != 0) && (-1 < *piVar4 << 0x10)) {
        piVar2 = (int *)piVar4[0x12];
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          piVar2[2] = 0;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar3 = *piVar2;
            bVar7 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar7);
          *piVar2 = 0;
          if (1 < iVar3) {
            FUN_41d88d10(piVar2,0x81,1);
          }
        }
      }
      piVar4 = (int *)piVar4[0xd];
      DAT_41e62b28 = (int *)0x0;
    } while (piVar4 != (int *)0x0);
    DAT_41e62b30 = DAT_41e62b30 + -1;
  }
  if (DAT_41e62b30 == 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar7 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar7);
    bVar7 = 1 < DAT_41e62b2c;
    DAT_41e62b2c = DAT_41e62b30;
    DAT_41e62b34 = DAT_41e62b30;
    if (bVar7) {
      FUN_41d88d10(&DAT_41e62b2c,0x81,1);
    }
  }
  if (iVar1 != 0) {
    (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(&local_38,0);
  }
  return uVar5;
}
