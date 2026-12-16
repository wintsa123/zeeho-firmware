// 功能：实现 _IO_wfile_underflow：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_41dbd11c、memmove、free、_IO_doallocbuf，使用字符串 "status == __codecvt_partial"，并访问全局量 LAB_41dbc034，根据条件分支处理。
// 名称：_IO_wfile_underflow
// 地址：0x41dbbe6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_wfile_underflow(uint *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_3c;
  void *local_38 [5];

  uVar9 = *param_1;
  if ((int)(uVar9 << 0x1b) < 0) {
    return 0xffffffff;
  }
  if ((int)(uVar9 << 0x1d) < 0) {
    *param_1 = uVar9 | 0x20;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar4) = 9;
    return 0xffffffff;
  }
  puVar14 = (undefined4 *)param_1[0x17];
  puVar10 = (undefined4 *)*puVar14;
  if (puVar10 < (undefined4 *)puVar14[1]) {
LAB_41dbc034:
    return *puVar10;
  }
  pvVar7 = (void *)param_1[1];
  pvVar11 = (void *)param_1[2];
  uVar9 = param_1[0x16];
  if (pvVar7 < pvVar11) {
    uVar8 = puVar14[6];
    puVar14[0xd] = puVar14[0xb];
    puVar14[0xe] = puVar14[0xc];
    *puVar14 = uVar8;
    puVar14[2] = uVar8;
    local_38[0] = pvVar7;
    iVar4 = FUN_41dbd11c(uVar9,puVar14 + 0xb,pvVar7,pvVar11,local_38,uVar8,puVar14[7],puVar14 + 1);
    puVar10 = *(undefined4 **)param_1[0x17];
    puVar14 = (undefined4 *)((undefined4 *)param_1[0x17])[1];
    param_1[3] = param_1[1];
    param_1[1] = (uint)local_38[0];
    if (puVar10 < puVar14) {
      return *puVar10;
    }
    if (iVar4 == 2) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar9 = *param_1;
      *(undefined4 *)((undefined *)0x8 + iVar4) = 0x54;
      *param_1 = uVar9 | 0x20;
      return 0xffffffff;
    }
    memmove((void *)param_1[7],local_38[0],param_1[2] - (int)local_38[0]);
    uVar12 = param_1[7];
    uVar15 = param_1[1];
    param_1[3] = uVar12;
    param_1[1] = uVar12;
    param_1[2] = (param_1[2] - uVar15) + uVar12;
  }
  else {
    uVar12 = param_1[7];
    param_1[1] = uVar12;
    param_1[2] = uVar12;
    param_1[3] = uVar12;
  }
  if (uVar12 == 0) {
    if ((void *)param_1[9] != (void *)0x0) {
      free((void *)param_1[9]);
      *param_1 = *param_1 & 0xfffffeff;
    }
    _IO_doallocbuf(param_1);
    uVar12 = param_1[7];
    param_1[1] = uVar12;
    param_1[2] = uVar12;
    param_1[3] = uVar12;
  }
  param_1[5] = uVar12;
  param_1[6] = uVar12;
  iVar4 = *(int *)(param_1[0x17] + 0x18);
  param_1[4] = uVar12;
  if (iVar4 == 0) {
    pvVar7 = *(void **)(param_1[0x17] + 0x20);
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
      *param_1 = *param_1 & 0xfffffeff;
    }
    _IO_wdoallocbuf(param_1);
  }
  puVar1 = stdout;
  if ((*param_1 & 0x202) == 0) goto LAB_41dbbf50;
  uVar12 = *stdout;
  puVar5 = stdout;
  if ((int)(uVar12 << 0x10) < 0) {
    if ((uVar12 & 0x288) != 0x280) goto LAB_41dbbf50;
LAB_41dbc10a:
    uVar12 = puVar5[0x26];
    if (0x5e7 < uVar12 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
    (**(code **)(uVar12 + 0xc))(stdout,0xffffffff);
  }
  else {
    piVar2 = (int *)stdout[0x12];
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar2[2] != iVar4 + -0x4c0) {
      do {
        ExclusiveAccess(piVar2);
        bVar16 = *piVar2 == 0;
        if (!bVar16) goto LAB_41dbbf00;
        bVar16 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar16);
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_41dbbf00:
      if (!bVar16) {
        FUN_41dc3328();
      }
      puVar5 = stdout;
      piVar2 = (int *)puVar1[0x12];
      uVar12 = *stdout;
      piVar2[2] = iVar4 + -0x4c0;
    }
    piVar2[1] = piVar2[1] + 1;
    if ((uVar12 & 0x288) == 0x280) goto LAB_41dbc10a;
  }
  if (-1 < (int)(*puVar1 << 0x10)) {
    piVar2 = (int *)puVar1[0x12];
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      piVar2[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar16 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar16);
      *piVar2 = 0;
      if (1 < iVar4) {
        FUN_41d88d10(piVar2,0x81,1);
      }
    }
  }
LAB_41dbbf50:
  _IO_switch_to_get_mode(param_1);
  puVar10 = (undefined4 *)param_1[0x17];
  uVar12 = 0;
  uVar8 = puVar10[6];
  *puVar10 = uVar8;
  puVar10[1] = uVar8;
  puVar10[2] = uVar8;
  puVar10[4] = uVar8;
  puVar10[5] = uVar8;
  puVar10[3] = uVar8;
  do {
    uVar15 = param_1[0x26];
    if (0x5e7 < uVar15 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
    uVar15 = (**(code **)(uVar15 + 0x38))(param_1,param_1[2],param_1[8] - param_1[2]);
    if ((int)uVar15 < 1) {
      if (uVar12 == 0 && uVar15 == 0) {
        *param_1 = *param_1 | 0x10;
        param_1[0x14] = 0xff;
        param_1[0x15] = 0;
        return 0xffffffff;
      }
      *param_1 = *param_1 | 0x20;
      if (uVar12 == 0) {
        return 0xffffffff;
      }
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar4) = 0x54;
      return 0xffffffff;
    }
    uVar3 = param_1[0x14];
    uVar13 = param_1[2];
    param_1[2] = uVar13 + uVar15;
    if (param_1[0x15] != 0xffffffff || uVar3 != 0xffffffff) {
      param_1[0x14] = uVar3 + uVar15;
      param_1[0x15] = param_1[0x15] + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar3,uVar15);
    }
    uVar3 = param_1[0x17];
    pvVar7 = (void *)param_1[1];
    puVar10 = (undefined4 *)(uVar3 + 0x2c);
    *(undefined4 *)(uVar3 + 0x34) = *puVar10;
    *(undefined4 *)(uVar3 + 0x38) = *(undefined4 *)(uVar3 + 0x30);
    param_1[3] = (uint)pvVar7;
    if (uVar12 == 0) {
      iVar4 = FUN_41dbd11c(uVar9,puVar10,pvVar7,uVar13 + uVar15,&local_3c,*(undefined4 *)(uVar3 + 4)
                           ,*(undefined4 *)(uVar3 + 0x1c),uVar3 + 4);
LAB_41dbc000:
      uVar12 = 0;
      pvVar7 = local_3c;
    }
    else {
      pvVar11 = (void *)((int)local_38 + uVar12);
      if (0x10 - uVar12 <= uVar15) {
        uVar15 = 0x10 - uVar12;
      }
      uVar12 = uVar12 + uVar15;
      pvVar7 = mempcpy(pvVar11,pvVar7,uVar15);
      iVar4 = FUN_41dbd11c(uVar9,puVar10,local_38,pvVar7,&local_3c,*(undefined4 *)(uVar3 + 4),
                           *(undefined4 *)(uVar3 + 0x1c),uVar3 + 4);
      if (uVar12 == 0) goto LAB_41dbc000;
      pvVar7 = (void *)param_1[1];
      iVar6 = (int)local_3c - (int)pvVar11;
      if (-1 < iVar6) {
        pvVar7 = (void *)((int)pvVar7 + iVar6);
      }
    }
    puVar10 = (undefined4 *)param_1[0x17];
    param_1[1] = (uint)pvVar7;
    if (puVar10[1] != puVar10[6]) {
      puVar10 = (undefined4 *)*puVar10;
      goto LAB_41dbc034;
    }
    if (iVar4 == 2) {
LAB_41dbc130:
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar9 = *param_1;
      *(undefined4 *)((undefined *)0x8 + iVar4) = 0x54;
      *param_1 = uVar9 | 0x20;
      return 0xffffffff;
    }
    if (iVar4 != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("status == __codecvt_partial","wfileops.c",0x122,"_IO_wfile_underflow");
    }
    if (uVar12 == 0) {
      pvVar11 = (void *)param_1[3];
      if (pvVar7 <= pvVar11) {
        uVar12 = param_1[2] - (int)pvVar7;
        if (uVar12 < 0x10) {
          memcpy(local_38,pvVar7,uVar12);
          goto LAB_41dbbf8c;
        }
        goto LAB_41dbc130;
      }
      uVar15 = param_1[2];
      memmove(pvVar11,pvVar7,uVar15 - (int)pvVar7);
      param_1[2] = param_1[2] - (uVar15 - (int)pvVar7);
      param_1[1] = param_1[3];
    }
    else {
      iVar4 = (int)local_3c - (int)local_38;
      if (iVar4 != 0) {
        uVar12 = uVar12 - iVar4;
        memmove(local_38,local_3c,uVar12);
      }
      if (uVar12 == 0x10) goto LAB_41dbc130;
      pvVar11 = (void *)param_1[3];
LAB_41dbbf8c:
      param_1[1] = (uint)pvVar11;
      param_1[2] = (uint)pvVar11;
    }
  } while( true );
}
