// 功能：实现 _IO_file_underflow：处理相关业务逻辑；调用 coprocessor_movefromRt、free、_IO_doallocbuf、FUN_41dbf290、ExclusiveAccess，操作全局量 LAB_41dc0f2a、LAB_41dc0fa6，根据条件分支处理，包含循环遍历。
// 名称：_IO_file_underflow
// 地址：0x41dc0e60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_file_underflow(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint extraout_r2;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar4 = *param_1;
  if ((int)(uVar4 << 0x1b) < 0) {
    return 0xffffffff;
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    *param_1 = uVar4 | 0x20;
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar6) = 9;
    return 0xffffffff;
  }
  if ((byte *)param_1[1] < (byte *)param_1[2]) {
    return (uint)*(byte *)param_1[1];
  }
  puVar1 = stdout;
  if (param_1[7] == 0) {
    if ((void *)param_1[9] != (void *)0x0) {
      free((void *)param_1[9]);
      *param_1 = *param_1 & 0xfffffeff;
    }
    _IO_doallocbuf(param_1);
    uVar4 = *param_1;
    puVar1 = stdout;
  }
  stdout = puVar1;
  if ((uVar4 & 0x202) == 0) goto LAB_41dc0f2a;
  uVar4 = *puVar1;
  puVar3 = puVar1;
  if ((int)(uVar4 << 0x10) < 0) {
    if ((uVar4 & 0x288) != 0x280) goto LAB_41dc0f2a;
LAB_41dc0fa6:
    uVar7 = puVar3[0x26];
    uVar4 = uVar7 + 0xbe1a03f8;
    if (0x5e7 < uVar4) {
      FUN_41dbf290();
      uVar4 = extraout_r2;
    }
    pcVar5 = *(code **)(uVar7 + 0xc);
    (*pcVar5)(stdout,0xffffffff,uVar4,pcVar5,param_4);
  }
  else {
    piVar2 = (int *)puVar1[0x12];
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar2[2] != iVar6 + -0x4c0) {
      do {
        ExclusiveAccess(piVar2);
        bVar8 = *piVar2 == 0;
        if (!bVar8) goto LAB_41dc0ecc;
        bVar8 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar8);
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      bVar8 = true;
LAB_41dc0ecc:
      if (!bVar8) {
        FUN_41dc3328();
      }
      puVar3 = stdout;
      piVar2 = (int *)puVar1[0x12];
      uVar4 = *stdout;
      piVar2[2] = iVar6 + -0x4c0;
    }
    piVar2[1] = piVar2[1] + 1;
    if ((uVar4 & 0x288) == 0x280) goto LAB_41dc0fa6;
  }
  if (-1 < (int)(*puVar1 << 0x10)) {
    piVar2 = (int *)puVar1[0x12];
    iVar6 = piVar2[1];
    piVar2[1] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      piVar2[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar6 = *piVar2;
        bVar8 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar8);
      *piVar2 = 0;
      if (1 < iVar6) {
        FUN_41d88d10(piVar2,0x81,1);
      }
    }
  }
LAB_41dc0f2a:
  _IO_switch_to_get_mode(param_1);
  uVar7 = param_1[0x26];
  uVar4 = param_1[7];
  param_1[1] = uVar4;
  param_1[2] = uVar4;
  param_1[3] = uVar4;
  param_1[5] = uVar4;
  param_1[6] = uVar4;
  param_1[4] = uVar4;
  if (0x5e7 < uVar7 + 0xbe1a03f8) {
    FUN_41dbf290();
    uVar4 = param_1[7];
  }
  uVar4 = (**(code **)(uVar7 + 0x38))(param_1,uVar4,param_1[8] - uVar4);
  if (0 < (int)uVar4) {
    uVar7 = param_1[0x14];
    param_1[2] = param_1[2] + uVar4;
    if (param_1[0x15] != 0xffffffff || uVar7 != 0xffffffff) {
      param_1[0x14] = uVar7 + uVar4;
      param_1[0x15] = param_1[0x15] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar7,uVar4);
    }
    return (uint)*(byte *)param_1[1];
  }
  if (uVar4 == 0) {
    uVar4 = *param_1 | 0x10;
  }
  else {
    uVar4 = *param_1 | 0x20;
  }
  param_1[0x14] = 0xff;
  param_1[0x15] = 0;
  *param_1 = uVar4;
  return 0xffffffff;
}
