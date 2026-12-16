// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055120，操作全局量 LAB_00056056、LAB_00056044，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00055fbc
// 地址：0x55fbc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00055fbc(int param_1,uint param_2)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  char *pcVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  char cVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;

  FUN_00055120();
  *(undefined1 *)(param_1 + 1) = 1;
  switch(param_2) {
  case 1:
    cVar11 = *(char *)(param_1 + 3);
    cVar4 = *(char *)(param_1 + 0x1ce);
    cVar3 = *(char *)(param_1 + 0x1cf);
    bVar5 = *(byte *)(param_1 + 5);
    goto LAB_00056056;
  case 2:
    uVar9 = 1;
    uVar13 = (uint)*(byte *)(param_1 + 6);
    uVar14 = (uint)*(byte *)(param_1 + 5);
    uVar15 = (uint)*(byte *)(param_1 + 4);
    *(undefined1 *)(param_1 + 3) = 1;
    *(char *)(param_1 + 0x1ce) = *(char *)(param_1 + 0x1ce) + '\x02';
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(char *)(param_1 + 0x1cf) = *(char *)(param_1 + 0x1cf) + '\x02';
    *(undefined1 *)(param_1 + 0x1cd) = 1;
    break;
  case 3:
    cVar4 = *(char *)(param_1 + 0x1ce);
    cVar3 = *(char *)(param_1 + 0x1cf);
    bVar5 = *(byte *)(param_1 + 5);
    goto LAB_00056044;
  case 4:
  case 5:
    cVar4 = *(char *)(param_1 + 0x1ce);
    cVar11 = *(char *)(param_1 + 0x1cf);
    goto LAB_00056024;
  case 6:
    cVar4 = *(char *)(param_1 + 0x1ce);
    cVar11 = *(char *)(param_1 + 0x1cf);
    goto LAB_0005613e;
  default:
    *(undefined1 *)(param_1 + 0x1cd) = 0;
    return;
  case 0xb:
    cVar11 = *(char *)(param_1 + 0x1ce);
    cVar4 = *(char *)(param_1 + 0x1cf);
    goto LAB_000561d8;
  case 0xc:
    cVar11 = *(char *)(param_1 + 0x1ce) + '\x01';
    *(undefined1 *)(param_1 + 0x71) = 1;
    cVar4 = *(char *)(param_1 + 0x1cf) + '\x01';
LAB_000561d8:
    bVar8 = *(char *)(param_1 + 3) + 2;
    bVar5 = *(char *)(param_1 + 5) + 2;
    *(char *)(param_1 + 0x1cf) = cVar4 + '\x06';
    bVar12 = *(char *)(param_1 + 6) + 1;
    *(undefined1 *)(param_1 + 0x10) = 0;
    bVar2 = *(byte *)(param_1 + 4);
    *(char *)(param_1 + 0x1ce) = cVar11 + '\a';
    *(byte *)(param_1 + 3) = bVar8;
    *(byte *)(param_1 + 5) = bVar5;
    *(byte *)(param_1 + 6) = bVar12;
    *(undefined1 *)(param_1 + 0x11) = 1;
    *(undefined1 *)(param_1 + 0x70) = 1;
    *(undefined1 *)(param_1 + 0x1cd) = 1;
    goto LAB_0005607a;
  case 0xe:
    *(undefined1 *)(param_1 + 0x32) = 1;
  case 7:
    cVar4 = *(char *)(param_1 + 0x1ce) + '\x02';
    cVar11 = *(char *)(param_1 + 0x1cf) + '\x02';
    *(undefined1 *)(param_1 + 0x12) = 1;
    *(char *)(param_1 + 3) = *(char *)(param_1 + 3) + '\x01';
    *(char *)(param_1 + 0x1cf) = cVar11;
LAB_0005613e:
    cVar4 = cVar4 + '\x01';
    *(char *)(param_1 + 6) = *(char *)(param_1 + 6) + '\x01';
    *(char *)(param_1 + 0x1ce) = cVar4;
LAB_00056024:
    bVar5 = *(char *)(param_1 + 5) + 1;
    *(byte *)(param_1 + 5) = bVar5;
    if (param_2 < 5) {
      cVar3 = '\x01';
      *(undefined1 *)(param_1 + 0x70) = 0;
    }
    else {
      cVar3 = '\x02';
      *(undefined1 *)(param_1 + 0x70) = 1;
    }
    cVar4 = cVar3 + cVar4;
    cVar3 = cVar3 + cVar11;
LAB_00056044:
    cVar4 = cVar4 + '\x02';
    cVar3 = cVar3 + '\x02';
    cVar11 = *(char *)(param_1 + 3) + '\x01';
    *(undefined1 *)(param_1 + 0x11) = 1;
LAB_00056056:
    bVar12 = *(byte *)(param_1 + 6);
    bVar8 = cVar11 + 1;
    bVar2 = *(byte *)(param_1 + 4);
    *(char *)(param_1 + 0x1ce) = cVar4 + '\x01';
    *(char *)(param_1 + 0x1cf) = cVar3 + '\x01';
    *(byte *)(param_1 + 3) = bVar8;
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x1cd) = 1;
LAB_0005607a:
    uVar9 = (uint)bVar8;
    uVar14 = (uint)bVar5;
    uVar13 = (uint)bVar12;
    uVar15 = (uint)bVar2;
    if (uVar9 == 0) {
      cVar11 = '\0';
      cVar3 = '\0';
      goto LAB_000560ae;
    }
    break;
  case 0x20:
    uVar15 = 1;
    uVar14 = 1;
    uVar13 = 1;
    uVar9 = 2;
    *(undefined1 *)(param_1 + 0x11) = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined1 *)(param_1 + 0x40) = 1;
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 0x70) = 1;
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined1 *)(param_1 + 0x1cd) = 1;
    *(undefined1 *)(param_1 + 3) = 2;
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x1ce) = 8;
    *(undefined1 *)(param_1 + 0x1cf) = 7;
  }
  pcVar16 = (char *)(param_1 + 0xf) + uVar9;
  pcVar6 = (char *)(param_1 + 0xf);
  cVar4 = '\0';
  cVar11 = '\0';
  do {
    while (pcVar1 = pcVar6 + 1, *pcVar1 == '\0') {
      cVar7 = cVar11 + '\x01';
      pcVar6[0x11] = cVar11;
      pcVar6 = pcVar1;
      cVar3 = cVar4;
      cVar11 = cVar7;
      if (pcVar16 == pcVar1) goto LAB_000560ae;
    }
    cVar3 = cVar4 + '\x01';
    pcVar6[0x11] = cVar4;
    pcVar6 = pcVar1;
    cVar4 = cVar3;
  } while (pcVar16 != pcVar1);
LAB_000560ae:
  if (uVar15 != 0) {
    pcVar16 = (char *)(param_1 + 0x3f) + uVar15;
    pcVar6 = (char *)(param_1 + 0x3f);
    cVar4 = cVar3;
    do {
      while (pcVar1 = pcVar6 + 1, *pcVar1 == '\0') {
        cVar7 = cVar11 + '\x01';
        pcVar6[0x11] = cVar11;
        pcVar6 = pcVar1;
        cVar3 = cVar4;
        cVar11 = cVar7;
        if (pcVar1 == pcVar16) goto LAB_000560dc;
      }
      cVar3 = cVar4 + '\x01';
      pcVar6[0x11] = cVar4;
      pcVar6 = pcVar1;
      cVar4 = cVar3;
    } while (pcVar1 != pcVar16);
  }
LAB_000560dc:
  if (uVar14 != 0) {
    pcVar16 = (char *)(param_1 + 0x6f) + uVar14;
    pcVar6 = (char *)(param_1 + 0x6f);
    do {
      while (pcVar1 = pcVar6 + 1, *pcVar1 == '\0') {
        pcVar6[0x11] = cVar11;
        pcVar6 = pcVar1;
        cVar11 = cVar11 + '\x01';
        if (pcVar16 == pcVar1) goto LAB_00056106;
      }
      pcVar6[0x11] = cVar3;
      pcVar6 = pcVar1;
      cVar3 = cVar3 + '\x01';
    } while (pcVar16 != pcVar1);
  }
LAB_00056106:
  uVar9 = 0;
  puVar10 = (undefined1 *)(param_1 + 0xa0);
  if (uVar13 == 0) {
    return;
  }
  do {
    *puVar10 = (char)uVar9;
    uVar9 = uVar9 + 1;
    puVar10 = puVar10 + 1;
  } while (uVar13 != uVar9);
  return;
}
