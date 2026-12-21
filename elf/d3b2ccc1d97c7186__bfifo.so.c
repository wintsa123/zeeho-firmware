void _DT_INIT(void)

{
  FUN_000104cc();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}

void rtnl_qdisc_fifo_set_limit(void)

{
  rtnl_qdisc_fifo_set_limit();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

void nl_size2int(void)

{
  nl_size2int();
  return;
}

void processEntry entry(void)

{
  (*(code *)&LAB_00010494)(0x21078);
  return;
}

void _INIT_1(void)

{
  (*(code *)&LAB_0001043c)(0x21078);
  return;
}

void FUN_000104cc(void)

{
  __gmon_start__();
  return;
}

void FUN_000104f0(void)

{
  return;
}

void FUN_0001051c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021090 == '\0') {
    __cxa_finalize(DAT_00021044);
    FUN_000104f0();
    DAT_00021090 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010594(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint extraout_r3;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 auStack_2c [2];

  iVar11 = iRam00010610 + 0x105b0;
  iVar10 = iRam00010614 + 0x105b2;
  iVar12 = iRam00010618 + 0x105ba;
  while( true ) {
    auStack_2c[0] = 0;
    iVar4 = func_0x00010484(param_2,param_3,iVar10,iVar11);
    if (iVar4 == -1) {
      return;
    }
    if (iVar4 == 0x68) break;
    if (iVar4 == 0x101) {
      puVar6 = *(undefined4 **)(iVar12 + iRam0001061c);
      iVar4 = func_0x000104a0(*puVar6);
      if (iVar4 < 0) {
        func_0x00010454(iVar4,iRam00010624 + 0x1060c,*puVar6);
        uVar5 = extraout_r3 >> 10;
        iVar12 = uVar5 * 0x20;
        *(undefined1 *)(param_1 + 0xd) = 0x2e;
        *(uint *)(iVar12 + 0x74) = uVar5;
        uRam0001063b = (undefined1)uVar5;
        *(uint *)(iVar12 + 0x44) = uVar5;
        *(int *)(iVar12 + 100) = param_1 + -0x65;
        uRam00010692 = uVar5;
        *(undefined1 *)(param_1 + -0x65 + uVar5) = 0x6f;
        iVar10 = _LAB_00010780;
        *(short *)(uVar5 + 0x1062e) = (short)auStack_2c;
        *(int *)(uVar5 * 2) = iVar10;
        uVar7 = _DAT_000107b8;
        iVar11 = _DAT_000107a4;
        iVar4 = *(int *)(iVar12 + 0x44);
        *(undefined2 *)(uVar5 * 0x40) = 0x20;
        iVar12 = *(int *)(iVar11 + 4);
        *(char *)(iVar4 + 0xd) = (char)uVar7;
        uVar5 = *(uint *)(iVar12 + 0x44);
        *(int *)(iVar11 + 0x54) = iVar12;
        *(undefined1 *)(iVar10 + 0x11) = 0x70;
        uVar9 = uVar5 >> 8;
        iVar11 = *(int *)(uVar5 + 0x40);
        iVar12 = *(int *)(iVar11 + 0x54);
        uVar2 = (undefined1)iVar12;
        *(undefined1 *)(iVar11 + 0x11) = uVar2;
        iVar11 = _LAB_0001079c;
        *(undefined1 *)(iVar12 * 2) = uVar2;
        uVar7 = *(undefined4 *)(uVar9 + 0x54);
        *(undefined1 *)(iVar11 + 4) = 0x20;
        *(undefined4 *)(uVar9 + 0x54) = uVar7;
        *(undefined4 *)(uVar9 + 0x54) = uVar7;
        *(char *)(iVar11 + 0x11) = (char)iVar10;
        iVar12 = *(int *)(*(int *)(iVar11 + 100) + 100);
        uVar8 = *(uint *)(uVar9 + 0x54);
        *(uint *)(iVar11 + 0x54) = extraout_r3 >> 0x12;
        *(int *)(uVar8 + 100) = iVar10;
        *(undefined4 *)(iVar11 + 0x20) = 0x72;
        uVar2 = (undefined1)iVar12;
        *(undefined1 *)(iVar10 + 0x11) = uVar2;
        *(char *)(iVar11 + 0xd) = (char)uVar8;
        *(uint *)(iVar12 * 2) = uVar8;
        uRam00000034 = uVar2;
        *(int *)((uVar8 >> 8) + 0x14) = iVar11;
        *(undefined4 *)(iVar11 + 0x20) = 0x23;
        uVar5 = *(uint *)(iVar11 + 0x74);
        *(undefined1 *)(iVar11 + 0x1c) = 0x23;
        *(undefined1 *)(uVar8 + 0x11) = uVar2;
        uVar7 = _DAT_000107d4;
        bVar1 = *(byte *)(iVar11 + 5);
        uVar9 = (uint)bVar1;
        *(int *)(uVar5 + 0x54) = iVar11;
        iVar12 = *(int *)(uVar8 + 0x14);
        *(undefined4 *)(*(int *)(uVar5 + 0x74) + 0x50) = 0x74;
        iVar11 = *(int *)(uVar5 + 4);
        uVar5 = uVar5 >> 8;
        iVar4 = *(int *)(iVar12 + 0x44);
        *(undefined1 *)(iVar12 + 4) = uVar3;
        iVar11 = *(int *)(iVar11 + 0x14);
        *(undefined4 *)(iVar4 + 0x34) = uVar7;
        *(int *)(iVar12 + 0x10) = iVar12;
        *(int *)(iVar11 + 0x44) = iVar11;
        *(int *)(iVar12 + 0x40) = iVar12;
        *(undefined1 *)(iVar11 + 0x19) = uVar3;
        *(int *)(iVar10 + 0x50) = iVar12;
        iVar11 = *(int *)(iVar4 + 4);
        *(undefined4 *)(iVar4 + 0x14) = 0x31;
        *(uint *)(iVar4 + 0x54) = uVar9;
        *(char *)(iVar12 + 0x11) = (char)iVar4;
        uVar3 = (undefined1)iVar12;
        *(undefined1 *)(iVar10 + 8) = uVar3;
        *(uint *)(iVar11 + 100) = uVar9;
        *(uint *)(iVar12 + 100) = uVar5;
        iVar10 = *(int *)(iVar12 + 0x14);
        iVar11 = *(int *)(uVar9 + 100);
        *(uint *)(iVar10 + 0x24) = uVar5;
        *(int *)(iVar11 + 0x54) = iVar10;
        *(undefined1 *)(iVar10 + 0x10) = 0xa3;
        *(undefined4 *)(iVar4 + 0x4d) = 0x6f;
        *(byte *)(iVar4 + 0x46) = bVar1;
        *(uint *)(iVar10 + 100) = uVar9;
        *(uint *)(iVar11 + 100) = uVar5;
        uVar7 = *(undefined4 *)(uVar5 + 100);
        *(int *)(iVar4 + 0x4d) = iVar4 + 0x39;
        iVar10 = iRam00000036;
        uRam000000a8 = *(undefined4 *)(*(int *)(iRam00000036 + 0x74) + 0x54);
        *(char *)(iRam00000036 + 0x11) = (char)uVar7;
        uRam00000076 = 100;
        uRam00000023 = (undefined1)iVar10;
        *(undefined4 *)(iRam00000036 + 100) = uVar7;

        halt_baddata();
      }
      func_0x00010460(param_1);
    }
  }
  func_0x0001046c(iRam00010620 + 0x105fa);
  return;
}

void _DT_FINI(void)

{
  return;
}
