// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 read、QEvdevMouseHandler::readMouseData、QMessageLogger::warning、__errno_location、strerror，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0001344c，根据条件分支处理。
// 名称：FUN_0001343c
// 地址：0x1343c
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001343c(int param_1)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  ssize_t sVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  char cVar15;
  char local_23c [8];
  char *local_234;
  char *local_230;
  char *local_22c;
  char acStack_228 [8];
  undefined4 local_220;
  int local_21c [126];

  pcVar7 = local_23c + 0x14;
  uVar12 = 0;
LAB_0001344c:
  do {
    iVar13 = *(int *)(param_1 + 0xc);
    do {
      sVar5 = read(iVar13,pcVar7 + uVar12,0x200 - uVar12);
      if (sVar5 != -1) {
        if (sVar5 == 0) {
          local_23c[0] = '\x01';
          local_23c[1] = '\0';
          local_23c[2] = '\0';
          local_23c[3] = '\0';
          local_23c[4] = -0x72;
          local_23c[5] = '\0';
          local_23c[6] = '\0';
          local_23c[7] = '\0';
          local_234 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevmouse/qevdevmousehandler.cpp"
          ;
          local_230 = "void QEvdevMouseHandler::readMouseData()";
          local_22c = "default";
          QMessageLogger::warning(local_23c,"Got EOF from the input device.");
          return;
        }
        break;
      }
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    if (sVar5 < 0) {
      piVar6 = __errno_location();
      iVar13 = *piVar6;
      if ((iVar13 != 4) && (iVar13 != 0xb)) {
        local_23c[0] = '\x01';
        local_23c[1] = '\0';
        local_23c[2] = '\0';
        local_23c[3] = '\0';
        local_23c[4] = -0x6e;
        local_23c[5] = '\0';
        local_23c[6] = '\0';
        local_23c[7] = '\0';
        local_234 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevmouse/qevdevmousehandler.cpp"
        ;
        local_230 = "void QEvdevMouseHandler::readMouseData()";
        local_22c = "default";
        pcVar7 = strerror(iVar13);
        QMessageLogger::warning(local_23c,"Could not read from input device: %s",pcVar7);
        return;
      }
      goto LAB_0001344c;
    }
    uVar12 = uVar12 + sVar5;
  } while ((uVar12 & 0xf) != 0);
  iVar13 = 0;
  bVar2 = false;
  bVar3 = bVar2;
  cVar14 = '\0';
  do {
    if ((int)(uVar12 >> 4) <= iVar13) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        return;
      }
      if (cVar14 == '\0') {
        return;
      }
      iVar10 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c);
      iVar13 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x2c) < iVar10 * iVar10 + iVar13 * iVar13) {
        FUN_0001340a(param_1);
        return;
      }
      return;
    }
    sVar1 = *(short *)(pcVar7 + 8);
    bVar4 = bVar2;
    cVar15 = cVar14;
    if (sVar1 == 3) {
      if (*(short *)(pcVar7 + 10) == 0) {
        iVar10 = *(int *)(pcVar7 + 0xc);
        if (*(int *)(param_1 + 0x14) != iVar10) {
LAB_0001350c:
          *(int *)(param_1 + 0x14) = iVar10;
LAB_0001351e:
          bVar3 = true;
        }
      }
      else if ((*(short *)(pcVar7 + 10) == 1) &&
              (*(int *)(param_1 + 0x18) != *(int *)(pcVar7 + 0xc))) {
        *(int *)(param_1 + 0x18) = *(int *)(pcVar7 + 0xc);
        goto LAB_0001351e;
      }
    }
    else if (sVar1 == 2) {
      sVar1 = *(short *)(pcVar7 + 10);
      if (sVar1 == 0) {
        iVar10 = *(int *)(param_1 + 0x14) + *(int *)(pcVar7 + 0xc);
        goto LAB_0001350c;
      }
      if (sVar1 == 1) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + *(int *)(pcVar7 + 0xc);
        goto LAB_0001351e;
      }
      if (sVar1 == 8) {
        iVar8 = *(int *)(pcVar7 + 0xc);
        iVar10 = 0x78;
        uVar9 = 2;
      }
      else {
        if (sVar1 != 6) goto LAB_00013520;
        iVar8 = *(int *)(pcVar7 + 0xc);
        uVar9 = 1;
        iVar10 = -0x78;
      }
      FUN_000138ac(param_1,iVar10 * iVar8,uVar9);
    }
    else if (*(int *)(local_23c + iVar13 * 0x10 + 0x1c) == 0x14a0001) {
      *(undefined1 *)(param_1 + 0x30) = 1;
    }
    else {
      if (sVar1 == 1) {
        uVar11 = (uint)(ushort)(*(short *)(pcVar7 + 10) - 0x110);
        if (uVar11 < 0x11) {
          if (uVar11 == 0x10) {
            uVar11 = 0;
          }
          else {
            uVar11 = (uint)*(ushort *)(&DAT_00014342 + uVar11 * 2);
          }
          if (*(int *)(pcVar7 + 0xc) == 0) {
            uVar11 = *(uint *)(param_1 + 0x28) & ~uVar11;
          }
          else {
            uVar11 = *(uint *)(param_1 + 0x28) | uVar11;
          }
          *(uint *)(param_1 + 0x28) = uVar11;
          bVar4 = true;
          goto LAB_00013520;
        }
      }
      if (*(int *)(local_23c + iVar13 * 0x10 + 0x1c) == 0) {
        if (bVar2) {
          FUN_0001340a(param_1);
          bVar3 = false;
          bVar4 = false;
          cVar15 = '\0';
        }
        else {
          bVar4 = bVar3;
          if ((bVar3) &&
             (bVar3 = bVar2, bVar4 = bVar2, cVar15 = *(char *)(param_1 + 0x24),
             *(char *)(param_1 + 0x24) == '\0')) {
            FUN_0001340a(param_1);
            bVar3 = false;
            bVar4 = bVar3;
            cVar15 = cVar14;
          }
        }
      }
    }
LAB_00013520:
    bVar2 = bVar4;
    iVar13 = iVar13 + 1;
    pcVar7 = pcVar7 + 0x10;
    cVar14 = cVar15;
  } while( true );
}
