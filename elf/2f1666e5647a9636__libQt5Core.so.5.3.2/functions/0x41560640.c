// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415710b8、FUN_41573670、FUN_41560a9c、QString::append、FUN_41573598，使用字符串 ".XXXXXX"，并访问全局量 LAB_415606d8，根据条件分支处理。
// 名称：FUN_41560640
// 地址：0x41560640
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41560640(QAbstractFileEngine *param_1,uint param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int extraout_r1;
  char extraout_r2;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  undefined8 uVar15;
  int local_50;
  uint *local_4c;
  int local_48 [4];
  int *local_38;
  char *local_34;

  uVar10 = (uint)(byte)param_1[8];
  if (uVar10 == 0) {
    uVar10 = FUN_415710b8(param_1,param_2 | 3);
    return uVar10;
  }
  iVar9 = *(int *)(param_1 + 4);
  uVar11 = 0;
  FUN_41573670(&local_50,iVar9 + 0x10);
  pcVar13 = *(char **)(local_50 + 4);
  while (pcVar13 != (char *)0x0) {
    pcVar13 = pcVar13 + -1;
    local_38 = &local_50;
    local_34 = pcVar13;
    sVar1 = FUN_41560a9c(&local_38);
    if (sVar1 == 0x58) {
      uVar11 = uVar11 + 1;
    }
    else {
      if (5 < uVar11) goto LAB_415606d8;
      local_38 = &local_50;
      local_34 = pcVar13;
      sVar1 = FUN_41560a9c(&local_38);
      if (sVar1 == 0x2f) break;
      uVar11 = 0;
    }
  }
  if (uVar11 < 6) {
    local_38 = (int *)0x7;
    local_34 = ".XXXXXX";
    QString::append(&local_50,7,".XXXXXX");
  }
LAB_415606d8:
  FUN_41573598(local_48,&local_50,0);
  FUN_41577730(&local_38,local_48);
  FUN_415736dc(&local_4c,&local_38);
  FUN_4154ead6(&local_38);
  FUN_4154ead6(local_48);
  uVar12 = 0;
  uVar11 = local_4c[1];
  while (uVar11 != 0) {
    if (*(char *)((int)local_4c + local_4c[3] + (uVar11 - 1)) == 'X') {
      uVar12 = uVar12 + 1;
    }
    else {
      if (5 < uVar12) break;
      uVar12 = 0;
    }
    uVar11 = uVar11 - 1;
  }
  local_48[0] = 0;
  local_48[1] = 0;
  if ((1 < *local_4c) || (local_4c[3] != 0x10)) {
    if (*local_4c == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    if (*(char *)((int)local_4c + 0xb) < '\0') {
      uVar5 = uVar5 | 1;
    }
    QByteArray::reallocData(&local_4c,local_4c[1] + 1,uVar5);
  }
  pbVar14 = (byte *)((int)local_4c + local_4c[3] + uVar11);
  uVar15 = QCoreApplication::applicationPid();
  pbVar6 = pbVar14 + uVar12;
  do {
    iVar3 = (int)((ulonglong)uVar15 >> 0x20);
    uVar11 = (uint)uVar15;
    __aeabi_uldivmod(uVar11,iVar3,10,0);
    pbVar6 = pbVar6 + -1;
    *pbVar6 = extraout_r2 + 0x30;
    uVar15 = __aeabi_uldivmod(uVar11,iVar3,10,0);
    if (pbVar14 == pbVar6) goto LAB_4156079a;
  } while (iVar3 != 0 || 9 < uVar11);
  do {
    uVar2 = qrand();
    __aeabi_idivmod(uVar2,0x34);
    if (extraout_r1 < 0x1a) {
      bVar8 = (char)extraout_r1 + 0x41;
    }
    else {
      bVar8 = (char)extraout_r1 + 0x47;
    }
    pbVar6 = pbVar6 + -1;
    *pbVar6 = bVar8;
  } while (pbVar14 != pbVar6);
LAB_4156079a:
  do {
    pcVar13 = (char *)((int)local_4c + local_4c[3]);
    do {
      iVar3 = open64(pcVar13,0xa00c2,0x180);
      if (iVar3 != -1) {
        fcntl(iVar3,2,1);
        break;
      }
      piVar4 = __errno_location();
    } while (*piVar4 == 4);
    *(int *)(iVar9 + 0x58) = iVar3;
    if (iVar3 != -1) {
      FUN_415735c4(&local_38,&local_4c,0);
      FUN_41560ab4(iVar9 + 0x10,&local_38);
      FUN_4154ead6(&local_38);
      *(undefined1 *)(iVar9 + 0x61) = 1;
      param_1[8] = (QAbstractFileEngine)0x0;
      *(uint *)(iVar9 + 0x20) = param_2 | 3;
      *(undefined1 *)(iVar9 + 0x60) = 0;
      *(byte *)(iVar9 + 0x62) = *(byte *)(iVar9 + 0x62) & 0xf7;
      goto LAB_4156088e;
    }
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    if (iVar3 != 0x11) break;
    pbVar6 = pbVar14;
    while( true ) {
      pbVar7 = pbVar6 + 1;
      uVar11 = (uint)*pbVar6;
      if (uVar11 != 0x5a) break;
      *pbVar6 = 0x61;
      pbVar6 = pbVar7;
      if (pbVar14 + uVar12 == pbVar7) {
        iVar3 = 0x11;
        goto LAB_41560824;
      }
    }
    if (uVar11 < 0x5b) {
      if (9 < uVar11 - 0x30) {
LAB_4156084c:
        bVar8 = *pbVar6 + 1;
        goto LAB_41560856;
      }
      *pbVar6 = 0x61;
    }
    else {
      if (uVar11 != 0x7a) goto LAB_4156084c;
      bVar8 = 0x41;
LAB_41560856:
      *pbVar6 = bVar8;
    }
  } while( true );
LAB_41560824:
  local_48[1] = 2;
  local_48[0] = iVar3;
  QSystemError::toString();
  QAbstractFileEngine::setError(param_1,5,&local_38);
  uVar10 = 0;
  FUN_414d7bdc(&local_38);
LAB_4156088e:
  FUN_414d7bbc(&local_4c);
  FUN_414d7bdc(&local_50);
  return uVar10;
}
