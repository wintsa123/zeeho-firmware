// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、FUN_0006b790、FUN_0006bbc0、FUN_00012a48、FUN_000100e0，使用字符串 "stratum"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00012b80
// 地址：0x12b80
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00012b80(int param_1)

{
  double *pdVar1;
  double *pdVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  undefined4 local_a8;
  undefined *local_a4;
  int local_a0 [3];
  uint local_94;
  int local_90;

  pdVar2 = DAT_000d9a80;
  dVar8 = *(double *)(param_1 + 0x30);
  if (DAT_000d9a80[0xc] < dVar8) {
    dVar7 = *(double *)(param_1 + 0x50);
    dVar9 = ABS(dVar7);
    uVar3 = SUB84(dVar7,0);
    if (dVar9 <= 1.0) {
      dVar11 = DAT_000d9a80[0xd];
      pdVar1 = DAT_000d9a80 + 0xb;
      *(uint *)(DAT_000d9a80 + 0xe) = (uint)(0.0 < dVar9 / dVar11) * (int)(longlong)(dVar9 / dVar11)
      ;
      iVar4 = FUN_0006b790(SUB84(((dVar7 - *pdVar1) * (dVar7 - *pdVar1) + -dVar11 * dVar11) * 0.25 +
                                 dVar11 * dVar11,0));
      dVar11 = (double)CONCAT44(extraout_s1,extraout_s0);
      if ((double)CONCAT44(extraout_s1,extraout_s0) < 0.002) {
        dVar11 = 0.002;
      }
      pdVar2[0xd] = dVar11;
      if (*(char *)((int)pdVar2 + 0x46) == '\0') {
        if ((DAT_000d9a98 & 2) == 0) {
          *(undefined1 *)((int)pdVar2 + 0x46) = 4;
          pdVar2[0xb] = dVar7;
          pdVar2[0xc] = dVar8;
          return 0;
        }
        goto LAB_00012bda;
      }
      *(undefined1 *)((int)pdVar2 + 0x46) = 4;
      pdVar2[0xb] = dVar7;
      pdVar2[0xc] = dVar8;
      uVar6 = *(byte *)(iVar4 + 0x15) + 1;
      if (*(byte *)((int)pdVar2 + 0x45) != uVar6) {
        *(char *)((int)pdVar2 + 0x45) = (char)uVar6;
        FUN_0006bbc0(uVar3,"stratum");
      }
    }
    else {
      FUN_00012a48(uVar3);
      if ((int)(DAT_000d9a98 << 0x1e) < 0) {
LAB_00012bda:
                    /* WARNING: Subroutine does not return */
        FUN_000100e0(0);
      }
      FUN_0006b764();
      FUN_0006bbc0(uVar3,&DAT_000b59f1);
      *(undefined1 *)((int)pdVar2 + 0x46) = 4;
      dVar9 = 0.0;
      pdVar2[0xb] = 0.0;
      pdVar2[0xc] = dVar7 + dVar8;
      dVar7 = 0.0;
    }
    pdVar2[2] = *pdVar2;
    *(undefined1 *)((int)pdVar2 + 0x44) = *(undefined1 *)(param_1 + 0x14);
    dVar11 = *(double *)(param_1 + 0x38);
    dVar8 = *(double *)(param_1 + 0x40);
    *(undefined4 *)(pdVar2 + 8) = *(undefined4 *)(param_1 + 0x10);
    pdVar2[1] = dVar8 + dVar11;
    dVar9 = *(double *)(param_1 + 0x58) + (*pdVar2 - *(double *)(param_1 + 0x30)) * 1.5e-05 + dVar9;
    if (dVar9 <= 0.01) {
      dVar9 = 0.01;
    }
    pdVar2[3] = *(double *)(param_1 + 0x48) + dVar9 + *(double *)(param_1 + 0x60);
    FUN_0008b6e8(local_a0,0,0x78);
    local_a8 = 0x31;
    local_a4 = (undefined *)(longlong)(dVar7 * 1000000.0);
    if ((int)local_a4 < (int)(undefined *)0x1e849) {
      if ((int)local_a4 < -0x1e848) {
        local_a4 = (undefined *)0xfffe17b8;
      }
    }
    else {
      local_a4 = (undefined *)0x1e848;
    }
    local_94 = 1;
    if (*(int *)((int)pdVar2 + 0x4c) != 0) {
      if (*(int *)((int)pdVar2 + 0x4c) < 0) {
        puVar5 = local_a4;
        if ((int)local_a4 < 0) {
          puVar5 = (undefined *)-(int)local_a4;
        }
        *(uint *)((int)pdVar2 + 0x4c) = ((uint)puVar5 >> 0x10) + 8;
      }
      *(int *)((int)pdVar2 + 0x4c) = *(int *)((int)pdVar2 + 0x4c) + -1;
      local_94 = 0x81;
    }
    if ((int)((uint)*(byte *)((int)pdVar2 + 0x44) << 0x19) < 0) {
      local_94 = local_94 | 0x10;
    }
    if ((int)((uint)*(byte *)((int)pdVar2 + 0x44) << 0x18) < 0) {
      local_94 = local_94 | 0x20;
    }
    local_90 = *(byte *)((int)pdVar2 + 0x47) - 4;
    if (1 < *(uint *)(pdVar2 + 0xe)) {
      local_90 = *(byte *)((int)pdVar2 + 0x47) - 5;
    }
    if (local_90 < 0) {
      local_90 = 0;
    }
    iVar4 = FUN_000988b6(&local_a8);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("adjtimex");
    }
    iVar4 = local_a0[0];
    if (local_a0[0] < 0) {
      iVar4 = local_a0[0] + 0xffff;
    }
    *(int *)(pdVar2 + 10) = iVar4 >> 0x10;
    if (1 < *(uint *)(pdVar2 + 7)) {
      uVar10 = VectorSignedFixedToFloat(CONCAT44(local_a0[0],local_a0[0]),0x20,0x10);
      FUN_000974ac("update from:%s offset:%+f delay:%f jitter:%f clock drift:%+.3fppm tc:%d",
                   *(undefined4 *)(param_1 + 4),SUB84(dVar7,0),(int)((ulonglong)dVar7 >> 0x20),
                   *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                   *(undefined4 *)(pdVar2 + 0xd),*(undefined4 *)((int)pdVar2 + 0x6c),uVar10,local_90
                  );
    }
    uVar3 = 1;
  }
  else {
    if (2 < *(uint *)(DAT_000d9a80 + 7)) {
      FUN_000974ac("update from %s: same or older datapoint, not using it",
                   *(undefined4 *)(param_1 + 4));
    }
    uVar3 = 0;
  }
  return uVar3;
}
