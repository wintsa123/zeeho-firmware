// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000833c8、xmlStrndup、FUN_000832d4、FUN_00084984，使用字符串 "Unknown char property"，并访问全局量 LAB_00084bc2，根据条件分支处理。
// 名称：FUN_00084a9c
// 地址：0x84a9c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00084a9c(int param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;

  pcVar9 = *(char **)(param_1 + 4);
  cVar1 = *pcVar9;
  if (cVar1 == 'L') {
    *(char **)(param_1 + 4) = pcVar9 + 1;
    cVar1 = pcVar9[1];
    if (cVar1 == 'u') {
      uVar4 = 0;
      uVar7 = 0x65;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'l') {
      uVar4 = 0;
      uVar7 = 0x66;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 't') {
      uVar4 = 0;
      uVar7 = 0x67;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'm') {
      uVar4 = 0;
      uVar7 = 0x68;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'o') {
      uVar4 = 0;
      uVar7 = 0x69;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else {
      uVar4 = 0;
      uVar7 = 100;
    }
    goto LAB_00084bc2;
  }
  if (cVar1 == 'M') {
    *(char **)(param_1 + 4) = pcVar9 + 1;
    cVar1 = pcVar9[1];
    if (cVar1 == 'n') {
      uVar4 = 0;
      uVar7 = 0x6b;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'c') {
      uVar4 = 0;
      uVar7 = 0x6c;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'e') {
      uVar4 = 0;
      uVar7 = 0x6d;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else {
      uVar4 = 0;
      uVar7 = 0x6a;
    }
    goto LAB_00084bc2;
  }
  if (cVar1 == 'N') {
    *(char **)(param_1 + 4) = pcVar9 + 1;
    cVar1 = pcVar9[1];
    if (cVar1 == 'd') {
      uVar4 = 0;
      uVar7 = 0x6f;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'l') {
      uVar4 = 0;
      uVar7 = 0x70;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'o') {
      uVar4 = 0;
      uVar7 = 0x71;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else {
      uVar4 = 0;
      uVar7 = 0x6e;
    }
    goto LAB_00084bc2;
  }
  if (cVar1 == 'P') {
    *(char **)(param_1 + 4) = pcVar9 + 1;
    cVar1 = pcVar9[1];
    if (cVar1 == 'c') {
      uVar4 = 0;
      uVar7 = 0x73;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'd') {
      uVar4 = 0;
      uVar7 = 0x74;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 's') {
      uVar4 = 0;
      uVar7 = 0x75;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'e') {
      uVar4 = 0;
      uVar7 = 0x76;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'i') {
      uVar4 = 0;
      uVar7 = 0x77;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'f') {
      uVar4 = 0;
      uVar7 = 0x78;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'o') {
      uVar4 = 0;
      uVar7 = 0x79;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else {
      uVar4 = 0;
      uVar7 = 0x72;
    }
    goto LAB_00084bc2;
  }
  if (cVar1 == 'Z') {
    *(char **)(param_1 + 4) = pcVar9 + 1;
    cVar1 = pcVar9[1];
    if (cVar1 == 's') {
      uVar4 = 0;
      uVar7 = 0x7b;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'l') {
      uVar4 = 0;
      uVar7 = 0x7c;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'p') {
      uVar4 = 0;
      uVar7 = 0x7d;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else {
      uVar4 = 0;
      uVar7 = 0x7a;
    }
    goto LAB_00084bc2;
  }
  if (cVar1 == 'S') {
    *(char **)(param_1 + 4) = pcVar9 + 1;
    cVar1 = pcVar9[1];
    if (cVar1 == 'm') {
      uVar4 = 0;
      uVar7 = 0x7f;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'c') {
      uVar4 = 0;
      uVar7 = 0x80;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'k') {
      uVar4 = 0;
      uVar7 = 0x81;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'o') {
      uVar4 = 0;
      uVar7 = 0x82;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else {
      uVar4 = 0;
      uVar7 = 0x7e;
    }
    goto LAB_00084bc2;
  }
  if (cVar1 == 'C') {
    *(char **)(param_1 + 4) = pcVar9 + 1;
    cVar1 = pcVar9[1];
    if (cVar1 == 'c') {
      uVar4 = 0;
      uVar7 = 0x84;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'f') {
      uVar4 = 0;
      uVar7 = 0x85;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'o') {
      uVar4 = 0;
      uVar7 = 0x86;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else if (cVar1 == 'n') {
      uVar4 = 0;
      uVar7 = 0x87;
      *(char **)(param_1 + 4) = pcVar9 + 2;
    }
    else {
      uVar4 = 0;
      uVar7 = 0x83;
    }
    goto LAB_00084bc2;
  }
  if (cVar1 != 'I') {
    pcVar9 = "Unknown char property";
LAB_00084c8c:
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_000833c8(param_1,pcVar9);
    return;
  }
  *(char **)(param_1 + 4) = pcVar9 + 1;
  if (pcVar9[1] != 's') {
    pcVar9 = "IsXXXX expected";
    goto LAB_00084c8c;
  }
  pcVar3 = pcVar9 + 2;
  *(char **)(param_1 + 4) = pcVar3;
  uVar5 = (uint)(byte)pcVar9[2];
  if ((uVar5 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_00084afe:
    pbVar6 = (byte *)(pcVar9 + 3);
    *(byte **)(param_1 + 4) = pbVar6;
    bVar2 = pcVar9[3];
    do {
      uVar5 = (uint)bVar2;
      if (0x19 < (uVar5 & 0xffffffdf) - 0x41) {
        bVar12 = 0x2c < uVar5;
        if (uVar5 != 0x2d) {
          bVar12 = 8 < uVar5 - 0x30;
        }
        if (bVar12 && (uVar5 != 0x2d && uVar5 - 0x30 != 9)) goto code_r0x00084b22;
      }
      pbVar6 = pbVar6 + 1;
      *(byte **)(param_1 + 4) = pbVar6;
      bVar2 = *pbVar6;
    } while( true );
  }
  bVar12 = 0x2c < uVar5;
  bVar10 = uVar5 == 0x2d;
  if (!bVar10) {
    bVar12 = 8 < uVar5 - 0x30;
  }
  bVar11 = uVar5 - 0x30 != 9;
  if (!bVar12 || (bVar10 || !bVar11)) {
    uVar5 = 1;
  }
  if (bVar12 && (!bVar10 && bVar11)) {
    uVar5 = 0;
  }
  if (!bVar12 || (bVar10 || !bVar11)) goto LAB_00084afe;
  goto LAB_00084b24;
code_r0x00084b22:
  uVar5 = (int)pbVar6 - (int)pcVar3;
LAB_00084b24:
  uVar4 = xmlStrndup(pcVar3,uVar5);
  uVar7 = 0x88;
LAB_00084bc2:
  iVar8 = *(int *)(param_1 + 0x1c);
  if (iVar8 == 0) {
    iVar8 = FUN_000832d4(param_1);
    *(int *)(param_1 + 0x1c) = iVar8;
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x14) = uVar4;
      return;
    }
  }
  else if (*(int *)(iVar8 + 4) == 3) {
    FUN_00084984(param_1,iVar8,*(undefined4 *)(param_1 + 0xc),uVar7,0,0,uVar4);
    return;
  }
  return;
}
