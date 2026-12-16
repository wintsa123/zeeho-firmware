// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005fe5c、FUN_000976be、FUN_000974ee、FUN_00098612、FUN_00097610，使用字符串 "interface=%s"，并访问全局量 DAT_000d9454，根据条件分支处理。
// 名称：FUN_00060d44
// 地址：0x60d44
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00060d44(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined *local_48 [9];

  local_48[1] = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48[2] = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_48[3] = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48[0] = (undefined *)0x0;
  local_48[4] = (undefined *)0x0;
  local_48[6] = (undefined *)0x0;
  local_48[5] = local_48[1];
  local_48[7] = local_48[1];
  if (param_1 == 0) {
    iVar11 = 6;
    uVar12 = 0;
  }
  else {
    uVar8 = 1;
    iVar11 = 6;
    uVar12 = 0;
    do {
      pbVar2 = (byte *)FUN_0005fe5c(param_1,uVar8);
      if (pbVar2 != (byte *)0x0) {
        if (uVar8 == 0x34) {
          uVar12 = uVar12 | *pbVar2;
        }
        else if (uVar8 == 1) {
          iVar11 = iVar11 + 1;
        }
        iVar11 = iVar11 + 1;
        local_48[uVar8 >> 5] = (undefined *)(1 << (uVar8 & 0x1f) | (uint)local_48[uVar8 >> 5]);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != 0xff);
  }
  puVar3 = (undefined4 *)FUN_000976be(iVar11 << 2);
  uVar4 = FUN_000974ee("interface=%s",DAT_000d9454);
  *puVar3 = uVar4;
  FUN_00098612();
  if (param_1 != 0) {
    uVar4 = FUN_00097610(0x13);
    puVar3[1] = uVar4;
    FUN_0005ed94(uVar4,&DAT_000abcf8,param_1 + 0x10);
    FUN_00098612(uVar4);
    if (*(int *)(param_1 + 0x14) == 0) {
      piVar10 = puVar3 + 2;
    }
    else {
      piVar10 = puVar3 + 3;
      uVar4 = FUN_00097610(0x17);
      puVar3[2] = uVar4;
      FUN_0005ed94(uVar4,"siaddr=",param_1 + 0x14);
      FUN_00098612(uVar4);
    }
    piVar9 = piVar10;
    if ((-1 < (int)(uVar12 << 0x1f)) && (*(char *)(param_1 + 0x6c) != '\0')) {
      iVar11 = FUN_000974ee("boot_file=%.128s",param_1 + 0x6c);
      piVar9 = piVar10 + 1;
      *piVar10 = iVar11;
      FUN_00098612();
    }
    piVar10 = piVar9;
    if ((-1 < (int)(uVar12 << 0x1e)) && (*(char *)(param_1 + 0x2c) != '\0')) {
      iVar11 = FUN_000974ee("sname=%.64s",param_1 + 0x2c);
      piVar10 = piVar9 + 1;
      *piVar9 = iVar11;
      FUN_00098612();
    }
    puVar14 = &DAT_000a6653;
    pcVar13 = "subnet";
    do {
      uVar8 = (uint)(byte)puVar14[1];
      bVar1 = (byte)puVar14[1] >> 5;
      uVar12 = 1 << (uVar8 & 0x1f);
      piVar9 = piVar10;
      if ((uVar12 & (uint)local_48[bVar1]) != 0) {
        local_48[bVar1] = (undefined *)((uint)local_48[bVar1] & ~uVar12);
        puVar5 = (undefined4 *)FUN_0005fe5c(param_1,uVar8);
        iVar11 = FUN_00060980(puVar5,*puVar14,pcVar13);
        *piVar10 = iVar11;
        FUN_00098612();
        if (uVar8 == 1) {
          iVar11 = FUN_0009950c(*puVar5);
          iVar6 = 0;
          for (; iVar11 != 0; iVar11 = iVar11 << 1) {
            iVar6 = iVar6 + 1;
          }
          piVar9 = piVar10 + 2;
          iVar11 = FUN_000974ee("mask=%u",iVar6);
          piVar10[1] = iVar11;
          FUN_00098612();
        }
        else {
          piVar9 = piVar10 + 1;
        }
      }
      puVar14 = puVar14 + 2;
      iVar11 = FUN_0008b934(pcVar13);
      pcVar13 = pcVar13 + iVar11 + 1;
      piVar10 = piVar9;
    } while (*pcVar13 != '\0');
    uVar12 = 0;
    do {
      piVar10 = piVar9;
      if (local_48[uVar12 >> 5] == (undefined *)0x0) {
        uVar12 = uVar12 + 0x20;
      }
      else {
        if ((1 << (uVar12 & 0x1f) & (uint)local_48[uVar12 >> 5]) != 0) {
          iVar11 = FUN_0005fe5c(param_1,uVar12);
          bVar1 = *(byte *)(iVar11 + -1);
          iVar6 = FUN_00097610((uint)bVar1 * 2 + 9);
          piVar10 = piVar9 + 1;
          *piVar9 = iVar6;
          iVar7 = FUN_0009d060(iVar6,"opt%u=",uVar12);
          puVar14 = (undefined1 *)FUN_000806a8(iVar7 + iVar6,iVar11,(uint)bVar1);
          *puVar14 = 0;
          FUN_00098612(iVar6);
        }
        uVar12 = uVar12 + 1;
      }
      piVar9 = piVar10;
    } while ((int)uVar12 < 0x100);
  }
  if (DAT_000d9bc8 != 0) {
    FUN_000974ac("executing %s %s",DAT_000d945c,param_2);
  }
  local_48[0] = &DAT_000a6bce;
  local_48[1] = (undefined *)DAT_000d945c;
  local_48[3] = (undefined *)0x0;
  local_48[2] = (undefined *)param_2;
  iVar11 = FUN_00090396(local_48 + 1);
  if (iVar11 != 0) {
    FUN_00090396(local_48);
  }
  piVar10 = puVar3 + -1;
  while( true ) {
    piVar10 = piVar10 + 1;
    iVar11 = *piVar10;
    if (iVar11 == 0) break;
    if (1 < DAT_000d9bc8) {
      FUN_000974ac(&DAT_000b448f,iVar11);
    }
    FUN_000976ac(iVar11);
  }
  FUN_0008603c(puVar3);
  return;
}
