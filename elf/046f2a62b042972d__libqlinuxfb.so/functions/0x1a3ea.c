// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLinuxFbScreen::initialize、QMessageLogger::warning、FUN_0001ad14、QFile::exists、QString::toLatin1_helper，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0001a4ac，按多分支选择处理路径。
// 名称：FUN_0001a3ea
// 地址：0x1a3ea
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a3ea(int param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  ssize_t sVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  bool bVar12;
  QImage *pQVar13;
  uint in_fpscr;
  double dVar14;
  int local_1c0;
  int local_1bc;
  undefined4 *local_1b4;
  undefined4 *local_1b0;
  int local_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 local_194;
  int iStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int local_17c [12];
  int local_14c [2];
  char *local_144;
  char *pcStack_140;
  char *local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 *local_11c [5];
  size_t local_108;
  undefined4 local_f0;
  int local_d8;
  char *local_d4;
  char *local_d0;
  char *local_cc;
  char *local_c8;
  int iStack_c4;
  int local_c0;
  int local_b8;
  int local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int local_80;
  int local_7c;

  local_1b0 = &QArrayData::shared_null;
  local_1b4 = &QArrayData::shared_null;
  local_d8 = 1;
  local_d4 = (char *)0x15f;
  local_d0 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/platforms/linuxfb/qlinuxfbscreen.cpp"
  ;
  local_cc = "bool QLinuxFbScreen::initialize()";
  local_c8 = "default";
  QMessageLogger::warning
            ((char *)&local_d8,
             "Unable to parsing linuxfb param because of defining QT_NO_REGULAREXPRESSION");
  if (local_1b4[1] == 0) {
    local_d8 = 8;
    local_d4 = "/dev/fb0";
    FUN_0001ad14((QString *)&local_1b4,8,"/dev/fb0");
    iVar1 = QFile::exists((QString *)&local_1b4);
    if (iVar1 == 0) {
      local_d8 = 0x11;
      local_d4 = "/dev/graphics/fb0";
      FUN_0001ad14((QString *)&local_1b4,0x11,"/dev/graphics/fb0");
    }
    iVar1 = QFile::exists((QString *)&local_1b4);
    if (iVar1 == 0) {
      local_d8 = 1;
      local_d4 = (char *)0x166;
      local_d0 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/platforms/linuxfb/qlinuxfbscreen.cpp"
      ;
      local_cc = "bool QLinuxFbScreen::initialize()";
      local_c8 = "default";
      QMessageLogger::warning
                ((char *)&local_d8,"Unable to figure out framebuffer device. Specify it manually.");
      uVar10 = 0;
      goto LAB_0001a4ac;
    }
  }
  QString::toLatin1_helper((QString *)&local_d8);
  iVar1 = access((char *)(*(int *)(local_d8 + 0xc) + local_d8),6);
  FUN_0001ace0((QString *)&local_d8);
  if (iVar1 == 0) {
    QString::toLatin1_helper((QString *)&local_d8);
    iVar1 = FUN_0001a280(*(int *)(local_d8 + 0xc) + local_d8,2);
    FUN_0001ace0((QString *)&local_d8);
    if (iVar1 == -1) goto LAB_0001a4e6;
LAB_0001a544:
    *(int *)(param_1 + 0x6c) = iVar1;
    if (iVar1 == -1) goto LAB_0001a586;
    memset((QString *)&local_d8,0,0xa0);
    memset(local_11c,0,0x44);
    iVar1 = ioctl(iVar1,0x4602,local_11c);
    if (iVar1 == 0) {
      iVar1 = ioctl(*(int *)(param_1 + 0x6c),0x4600,(QString *)&local_d8);
      pcVar5 = local_c8;
      if (iVar1 == 0) {
        if (((local_c0 == 0x18) || (local_c0 == 0x10)) &&
           (iVar1 = local_b4 + local_a8 + local_9c, 0 < iVar1)) {
          local_c0 = iVar1;
        }
        *(int *)(param_1 + 0x44) = local_c0;
        *(undefined4 *)(param_1 + 0x84) = local_f0;
        if ((local_d8 == 0) || (iVar1 = local_d8, pcVar6 = local_d4, local_d4 == (char *)0x0)) {
          local_14c[0] = 1;
          local_14c[1] = 0x85;
          local_144 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/platforms/linuxfb/qlinuxfbscreen.cpp"
          ;
          pcStack_140 = "QRect determineGeometry(const fb_var_screeninfo&, const QRect&)";
          local_13c = "default";
          QMessageLogger::warning((char *)local_14c,"Unable to find screen geometry, using 320x240")
          ;
          pcVar6 = (char *)0xf0;
          iVar1 = 0x140;
        }
        *(int *)(param_1 + 0x3c) = iVar1 + -1;
        *(char **)(param_1 + 0x40) = pcVar6 + -1;
        uVar7 = 0;
        iVar11 = *(int *)(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        local_1ac = local_b8;
        iStack_1a8 = local_b4;
        uStack_1a4 = uStack_b0;
        local_1a0 = local_ac;
        iStack_19c = local_a8;
        uStack_198 = uStack_a4;
        local_194 = local_a0;
        iStack_190 = local_9c;
        uStack_18c = uStack_98;
        local_188 = local_94;
        uStack_184 = uStack_90;
        uStack_180 = uStack_8c;
        if (iVar11 < 0x19) {
          if (iVar11 < 0xc) {
            uVar7 = (uint)(iVar11 == 1);
          }
          else {
            switch(iVar11) {
            case 0xc:
              uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_144 = (char *)0x0;
              local_134 = 0;
              local_12c = 0;
              local_124 = 0;
              local_14c[0] = 8;
              local_14c[1] = 4;
              pcStack_140 = (char *)0x4;
              local_13c = (char *)0x4;
              uStack_130 = 4;
              uStack_120 = uStack_128;
              iVar11 = memcmp(&local_1ac,local_14c,0x24);
              if (iVar11 == 0) {
                uVar7 = 0xe;
              }
              else {
                uVar7 = 0;
              }
              break;
            default:
              uVar7 = 0;
              break;
            case 0xf:
              local_17c[0] = 10;
              local_17c[1] = 5;
              local_17c[2] = 0;
              local_17c[3] = 5;
              local_17c[4] = 5;
              local_17c[5] = 0;
              local_17c[6] = 0;
              local_17c[7] = 5;
              local_17c[8] = 0;
              local_17c[9] = 0xf;
              local_17c[10] = 1;
              local_17c[0xb] = 0;
              local_14c[0] = 0;
              local_14c[1] = 5;
              local_144 = (char *)0x0;
              pcStack_140 = (char *)0x5;
              local_13c = (char *)0x5;
              uStack_138 = 0;
              local_134 = 10;
              uStack_130 = 5;
              local_12c = 0;
              uStack_128 = 0xf;
              local_124 = 1;
              uStack_120 = 0;
              iVar11 = memcmp(&local_1ac,local_17c,0x24);
              if (iVar11 == 0) {
                uVar7 = 0xb;
              }
              else {
                iVar11 = memcmp(&local_1ac,local_14c,0x24);
                bVar12 = iVar11 == 0;
                uVar7 = extraout_r3_02;
                if (bVar12) {
                  uVar7 = 0xb;
                }
LAB_0001a7a0:
                if (!bVar12) {
                  uVar7 = 0;
                }
              }
              break;
            case 0x10:
              local_17c[9] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_144 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_17c[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_17c[2] = 0;
              local_17c[6] = 0;
              local_17c[8] = 0;
              local_17c[10] = 0;
              local_17c[0] = 0xb;
              local_14c[0] = 0;
              local_17c[4] = 6;
              local_134 = 0xb;
              uStack_130 = 5;
              pcStack_140 = (char *)0x5;
              local_13c = (char *)0x6;
              local_17c[1] = 5;
              local_17c[3] = 5;
              local_17c[7] = 5;
              local_12c = 0;
              local_14c[1] = 5;
              local_124 = 0;
              local_17c[0xb] = local_17c[9];
              uStack_138 = local_17c[9];
              uStack_128 = local_17c[9];
              uStack_120 = local_17c[9];
              iVar11 = memcmp(&local_1ac,local_17c,0x24);
              if (iVar11 != 0) {
                iVar11 = memcmp(&local_1ac,local_14c,0x24);
                bVar12 = iVar11 == 0;
                uVar7 = extraout_r3_01;
                if (bVar12) {
                  uVar7 = 7;
                }
                goto LAB_0001a7a0;
              }
              uVar7 = 7;
              break;
            case 0x12:
              uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_144 = (char *)0x0;
              local_134 = 0;
              local_12c = 0;
              local_124 = 0;
              local_14c[0] = 0xc;
              local_14c[1] = 6;
              pcStack_140 = (char *)0x6;
              local_13c = (char *)0x6;
              uStack_130 = 6;
              uStack_120 = uStack_128;
              iVar11 = memcmp(&local_1ac,local_14c,0x24);
              if (iVar11 == 0) {
                uVar7 = 9;
              }
              else {
                uVar7 = 0;
              }
              break;
            case 0x18:
              local_17c[9] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_144 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_17c[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_17c[2] = 0;
              local_17c[6] = 0;
              local_17c[8] = 0;
              local_17c[10] = 0;
              local_17c[0] = 0x10;
              local_14c[0] = 0;
              local_17c[1] = 8;
              local_134 = 0x10;
              uStack_130 = 8;
              local_17c[3] = 8;
              local_17c[4] = 8;
              local_17c[7] = 8;
              local_14c[1] = 8;
              local_12c = 0;
              pcStack_140 = (char *)0x8;
              local_13c = (char *)0x8;
              local_124 = 0;
              local_17c[0xb] = local_17c[9];
              uStack_138 = local_17c[9];
              uStack_128 = local_17c[9];
              uStack_120 = local_17c[9];
              iVar11 = memcmp(&local_1ac,local_17c,0x24);
              if (iVar11 != 0) {
                iVar11 = memcmp(&local_1ac,local_14c,0x24);
                bVar12 = iVar11 == 0;
                uVar7 = extraout_r3_00;
                if (bVar12) {
                  uVar7 = 0xd;
                }
                goto LAB_0001a7a0;
              }
              uVar7 = 0xd;
            }
          }
        }
        else if (iVar11 == 0x20) {
          local_17c[0] = 0x10;
          local_17c[1] = 8;
          local_17c[2] = 0;
          local_17c[3] = 8;
          local_17c[4] = 8;
          local_17c[5] = 0;
          local_17c[6] = 0;
          local_17c[7] = 8;
          local_17c[8] = 0;
          local_17c[9] = 0x18;
          local_17c[10] = 8;
          local_17c[0xb] = 0;
          local_14c[0] = 0;
          local_14c[1] = 8;
          local_144 = (char *)0x0;
          pcStack_140 = (char *)0x8;
          local_13c = (char *)0x8;
          uStack_138 = 0;
          local_134 = 0x10;
          uStack_130 = 8;
          local_12c = 0;
          uStack_128 = 0x18;
          local_124 = 8;
          uStack_120 = 0;
          iVar11 = memcmp(&local_1ac,local_17c,0x30);
          if (iVar11 == 0) {
            uVar7 = 5;
          }
          else {
            iVar11 = memcmp(&local_1ac,local_17c,0x24);
            if (iVar11 != 0) {
              iVar11 = memcmp(&local_1ac,local_14c,0x24);
              bVar12 = iVar11 == 0;
              uVar7 = extraout_r3;
              if (bVar12) {
                uVar7 = 4;
              }
              goto LAB_0001a7a0;
            }
            uVar7 = 4;
          }
        }
        *(uint *)(param_1 + 0x48) = uVar7;
        if (((local_7c == 0) || (0xfffffffc < local_80 - 1U && local_80 != -2)) || (local_7c == -1))
        {
          dVar14 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
          local_1c0 = FUN_0001ac50(SUB84((dVar14 * 25.4) / 100.0,0));
          dVar14 = (double)VectorSignedToFloat(pcVar6,(byte)(in_fpscr >> 0x16) & 3);
          local_1bc = FUN_0001ac50(SUB84((dVar14 * 25.4) / 100.0,0));
        }
        else {
          local_1c0 = local_7c;
          local_1bc = local_80;
        }
        uVar10 = VectorSignedToFloat(local_1c0,(byte)(in_fpscr >> 0x16) & 3);
        *(size_t *)(param_1 + 0x94) = local_108;
        *(undefined4 *)(param_1 + 0x4c) = uVar10;
        uVar10 = VectorSignedToFloat(local_1bc,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(param_1 + 0x50) = uVar10;
        pvVar3 = mmap((void *)0x0,local_108,3,1,*(int *)(param_1 + 0x6c),0);
        if (pvVar3 != (void *)0xffffffff) {
          iVar11 = *(int *)(param_1 + 0x44) * (int)pcVar5;
          if (iVar11 < 0) {
            iVar11 = iVar11 + 7;
          }
          iVar11 = *(int *)(param_1 + 0x84) * iStack_c4 + (iVar11 >> 3);
          *(int *)(param_1 + 0x90) = iVar11;
          *(int *)(param_1 + 0x8c) = (int)pvVar3 + iVar11;
          FUN_0001b1a4(param_1);
          QImage::QImage((QImage *)local_14c,*(undefined4 *)(param_1 + 0x8c),iVar1,pcVar6,
                         *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x48),0,0);
          uVar10 = *(undefined4 *)(param_1 + 0x80);
          *(char **)(param_1 + 0x80) = pcStack_140;
          pcStack_140 = (char *)uVar10;
          QImage::~QImage((QImage *)local_14c);
          qgetenv((char *)&local_1ac);
          if (*(int *)(local_1ac + 4) == 0) {
            piVar2 = (int *)FUN_0002143c(1);
            FUN_000215dc((QImage *)local_14c,piVar2);
            bVar12 = *(int *)(local_14c[0] + 0xc) == *(int *)(local_14c[0] + 8);
            FUN_0001ad8c((QImage *)local_14c);
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0x10))(piVar2);
            }
          }
          else {
            iVar1 = QByteArray::toInt((bool *)&local_1ac,0);
            bVar12 = iVar1 != 0;
          }
          if (!bVar12) {
            pvVar3 = operator_new(0x34);
            FUN_0001c436(pvVar3,param_1);
            *(void **)(param_1 + 0x30) = pvVar3;
          }
          local_14c[0] = DAT_00034554;
          local_14c[1] = DAT_00034558;
          local_144 = DAT_0003455c;
          pcStack_140 = DAT_00034560;
          if (local_1b0[1] == 0) {
            pQVar13 = (QImage *)local_14c;
            do {
              if (*(int *)pQVar13 == 0) {
                iVar1 = -1;
                break;
              }
              iVar1 = FUN_0001a280(*(int *)pQVar13,2);
              pQVar13 = pQVar13 + 4;
            } while (iVar1 == -1);
          }
          else {
            QString::toLocal8Bit_helper((QChar *)local_17c,(int)local_1b0 + local_1b0[3]);
            iVar1 = FUN_0001a280(*(int *)(local_17c[0] + 0xc) + local_17c[0],2);
            FUN_0001ace0((QChar *)local_17c);
          }
          *(int *)(param_1 + 0x70) = iVar1;
          if (iVar1 == -1) {
            piVar2 = __errno_location();
            qErrnoWarning(*piVar2,"Failed to open tty");
          }
          iVar1 = *(int *)(param_1 + 0x70);
          ioctl(iVar1,0x4b3b,param_1 + 0x88);
          if ((*(int *)(param_1 + 0x88) == 1) || (iVar11 = ioctl(iVar1,0x4b3a,1), iVar11 == 0)) {
            puVar8 = &DAT_000225d3;
            pQVar13 = (QImage *)local_14c;
            do {
              puVar9 = puVar8 + 2;
              uVar10 = puVar8[1];
              *(undefined4 *)pQVar13 = *puVar8;
              *(undefined4 *)(pQVar13 + 4) = uVar10;
              pQVar13 = pQVar13 + 8;
              puVar8 = puVar9;
            } while (puVar9 != (undefined4 *)&UNK_000225eb);
            do {
              sVar4 = write(iVar1,(QImage *)local_14c,0x18);
              if (sVar4 != -1) break;
              piVar2 = __errno_location();
            } while (*piVar2 == 4);
          }
          uVar10 = 1;
          ioctl(*(int *)(param_1 + 0x6c),0x4611,0);
          FUN_0001ace0(&local_1ac);
          goto LAB_0001a4ac;
        }
        piVar2 = __errno_location();
        pcVar5 = "Failed to mmap framebuffer";
      }
      else {
        piVar2 = __errno_location();
        pcVar5 = "Error reading variable information";
      }
      uVar10 = 0;
      qErrnoWarning(*piVar2,pcVar5);
      goto LAB_0001a4ac;
    }
    piVar2 = __errno_location();
    qErrnoWarning(*piVar2,"Error reading fixed information");
  }
  else {
LAB_0001a4e6:
    QString::toLatin1_helper((QString *)&local_d8);
    iVar1 = access((char *)(*(int *)(local_d8 + 0xc) + local_d8),4);
    FUN_0001ace0((QString *)&local_d8);
    if (iVar1 == 0) {
      QString::toLatin1_helper((QString *)&local_d8);
      iVar1 = FUN_0001a280(*(int *)(local_d8 + 0xc) + local_d8,0);
      FUN_0001ace0((QString *)&local_d8);
      goto LAB_0001a544;
    }
    *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
LAB_0001a586:
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    local_11c[0] = local_1b4;
    FUN_0001ac94();
    QString::toLocal8Bit_helper((QChar *)&local_d8,(int)local_11c[0] + local_11c[0][3]);
    qErrnoWarning(iVar1,"Failed to open framebuffer %s",*(int *)(local_d8 + 0xc) + local_d8);
    FUN_0001ace0((QString *)&local_d8);
    FUN_0001acfa(local_11c);
  }
  uVar10 = 0;
LAB_0001a4ac:
  FUN_0001acfa(&local_1b0);
  FUN_0001acfa(&local_1b4);
  return uVar10;
}
