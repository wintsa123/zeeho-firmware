// 功能：实现 _IO_link_in：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e6467c、LAB_41dc11d0_1，根据条件分支处理，包含循环遍历。
// 名称：_IO_link_in
// 地址：0x41dc143c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_link_in(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_28;
  int iStack_24;

  if ((*param_1 & 0x80) != 0) {
    return;
  }
  *param_1 = *param_1 | 0x80;
  iVar2 = DAT_41e6467c;
  if (DAT_41e6467c == 0) {
    local_28 = &LAB_41dc11d0_1;
    iStack_24 = DAT_41e6467c;
  }
  else {
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(&local_28,&LAB_41dc11d0_1);
  }
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = iVar6 + -0x4c0;
  if (DAT_41e62b34 != iVar6) {
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar7 = DAT_41e62b2c == 0;
      if (!bVar7) goto LAB_41dc1494;
      bVar7 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar7);
    DAT_41e62b2c = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_41dc1494:
    if (!bVar7) {
      FUN_41dc3328();
    }
    DAT_41e62b34 = iVar6;
  }
  DAT_41e62b30 = DAT_41e62b30 + 1;
  if ((int)(*param_1 << 0x10) < 0) {
    puVar3 = param_1;
    param_1[0xd] = (uint)_IO_list_all;
    _IO_list_all = puVar3;
  }
  else {
    piVar4 = (int *)param_1[0x12];
    DAT_41e62b28 = param_1;
    if (piVar4[2] == iVar6) {
      piVar4[1] = piVar4[1] + 1;
      puVar3 = param_1;
      param_1[0xd] = (uint)_IO_list_all;
      _IO_list_all = puVar3;
    }
    else {
      do {
        ExclusiveAccess(piVar4);
        bVar7 = *piVar4 == 0;
        if (!bVar7) goto LAB_41dc14d0;
        bVar7 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar7);
      *piVar4 = 1;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_41dc14d0:
      if (!bVar7) {
        FUN_41dc3328();
      }
      uVar1 = (uint)_IO_list_all;
      piVar4 = (int *)param_1[0x12];
      uVar5 = *param_1;
      _IO_list_all = param_1;
      piVar4[2] = iVar6;
      piVar4[1] = piVar4[1] + 1;
      param_1[0xd] = uVar1;
      if ((int)(uVar5 << 0x10) < 0) goto LAB_41dc1528;
    }
    iVar6 = piVar4[1];
    piVar4[1] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      piVar4[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar6 = *piVar4;
        bVar7 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar7);
      *piVar4 = 0;
      if (1 < iVar6) {
        FUN_41d88d10(piVar4,0x81,1);
      }
    }
  }
LAB_41dc1528:
  DAT_41e62b28 = (uint *)0x0;
  DAT_41e62b30 = DAT_41e62b30 + -1;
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
  if (iVar2 != 0) {
    (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(&local_28,0);
  }
  return;
}
