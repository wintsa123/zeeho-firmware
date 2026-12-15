// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new__、QImage::detach、QImage::bytesPerLine、QImage::bits、QImage::isNull，使用字符串 "QT_GIF_MALLOC_KSIZEMAX"，并访问全局量 LAB_000123a8，按多分支选择处理路径。
// 名称：FUN_000122ee
// 地址：0x122ee
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

int FUN_000122ee(undefined1 *param_1,int param_2,byte *param_3,int param_4,int *param_5,
                uint *param_6)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  void *pvVar4;
  char *__nptr;
  size_t sVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 extraout_r1;
  void *__src;
  uint uVar9;
  short *psVar10;
  int iVar11;
  undefined1 *extraout_r1_00;
  undefined1 *puVar12;
  undefined1 *extraout_r1_01;
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  char cVar20;
  void *pvVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  undefined2 *puVar25;
  undefined8 uVar26;
  int local_58;
  int local_54;
  byte *local_48;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(param_1 + 0xbc) == 0) {
    pvVar4 = operator_new__(0x8000);
    *(void **)(param_1 + 0xbc) = pvVar4;
    *(int *)(param_1 + 0xb4) = (int)pvVar4 + 0x4000;
    *(int *)(param_1 + 0xb8) = (int)pvVar4 + 0x6000;
  }
  QImage::detach();
  local_58 = QImage::bytesPerLine();
  uVar26 = QImage::bits();
  param_1[0xd5] = 0;
  local_54 = param_4;
  local_48 = param_3;
  do {
    puVar12 = (undefined1 *)((ulonglong)uVar26 >> 0x20);
    pvVar4 = (void *)uVar26;
    if (local_54 == 0) break;
    local_54 = local_54 + -1;
    iVar24 = *(int *)(param_1 + 0x3c);
    bVar1 = *local_48;
    uVar13 = (uint)bVar1;
    switch(iVar24) {
    case 0:
      iVar18 = *(int *)(param_1 + 0x30);
      iVar24 = iVar18 + 1;
      uVar26 = CONCAT44(iVar24,pvVar4);
      *(int *)(param_1 + 0x30) = iVar24;
      param_1[iVar18 + 0x1c] = bVar1;
      if (iVar24 != 6) break;
      if (param_1[0x1f] == '8') {
        uVar14 = 0;
        if (param_1[0x20] != '7') {
          uVar14 = 1;
        }
      }
      else {
        uVar14 = 1;
      }
      param_1[0x2c] = uVar14;
      *(undefined4 *)(param_1 + 0x3c) = 1;
      puVar12 = (undefined1 *)0x6;
      goto LAB_000123a8;
    case 1:
      iVar18 = *(int *)(param_1 + 0x30);
      iVar24 = iVar18 + 1;
      uVar26 = CONCAT44(iVar24,pvVar4);
      *(int *)(param_1 + 0x30) = iVar24;
      param_1[iVar18 + 0x1c] = bVar1;
      if (iVar24 == 7) {
        cVar20 = param_1[0x20];
        *(uint *)(param_1 + 0x54) = (uint)*(ushort *)(param_1 + 0x1c);
        puVar12 = (undefined1 *)0x7;
        if (cVar20 < '\0') {
          puVar12 = (undefined1 *)(uint)(byte)param_1[0x21];
        }
        *(uint *)(param_1 + 0x58) = (uint)*(ushort *)(param_1 + 0x1e);
        param_1[0x80] = (byte)param_1[0x20] >> 7;
        iVar24 = 2 << ((byte)param_1[0x20] & 7);
        if (cVar20 >= '\0') {
          puVar12 = (undefined1 *)0xffffffff;
        }
        *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
        *(int *)(param_1 + 0x40) = iVar24;
        *(undefined1 **)(param_1 + 0x84) = puVar12;
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(int *)(param_1 + 0x48) = iVar24;
        if (-1 < cVar20) goto LAB_00012c80;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 2;
        pvVar21 = operator_new__((iVar24 + 1) * 4);
        uVar26 = CONCAT44(extraout_r1,pvVar4);
        *(void **)(param_1 + 4) = pvVar21;
        *(undefined4 *)((int)pvVar21 + *(int *)(param_1 + 0x40) * 4) = 0xffffff;
      }
      break;
    case 2:
    case 3:
      iVar11 = *(int *)(param_1 + 0x30);
      iVar18 = iVar11 + 1;
      uVar26 = CONCAT44(param_1 + iVar11,pvVar4);
      *(int *)(param_1 + 0x30) = iVar18;
      (param_1 + iVar11)[0x1c] = bVar1;
      if (iVar18 == 3) {
        if (iVar24 == 3) {
          if (*(int *)(param_1 + 0x34) < *(int *)(param_1 + 0x44)) {
            iVar18 = *(int *)(param_1 + 8);
            goto LAB_0001246a;
          }
        }
        else {
          iVar18 = *(int *)(param_1 + 4);
LAB_0001246a:
          *(uint *)(iVar18 + *(int *)(param_1 + 0x34) * 4) =
               (uint)(byte)param_1[0x1d] << 8 | (uint)(byte)param_1[0x1c] << 0x10 |
               (uint)(byte)param_1[0x1e] | 0xff000000;
        }
        iVar18 = *(int *)(param_1 + 0x34);
        puVar12 = *(undefined1 **)(param_1 + 0x48);
        *(int *)(param_1 + 0x34) = iVar18 + 1;
        if (iVar18 + 1 < (int)puVar12) goto LAB_000123a8;
        if (iVar24 == 3) {
          uVar19 = 6;
        }
        else {
          uVar19 = 4;
        }
        goto LAB_00012484;
      }
      break;
    case 4:
      iVar24 = *(int *)(param_1 + 0x30);
      puVar12 = (undefined1 *)(iVar24 + 1);
      *(undefined1 **)(param_1 + 0x30) = puVar12;
      param_1[iVar24 + 0x1c] = bVar1;
      if (uVar13 == 0x2c) {
        uVar19 = 5;
      }
      else if (uVar13 == 0x3b) {
        uVar19 = 0x10;
      }
      else if (uVar13 == 0x21) {
        uVar19 = 9;
      }
      else {
        uVar19 = 0x11;
        param_1[0xd5] = 1;
      }
      goto LAB_000124aa;
    case 5:
      iVar11 = *(int *)(param_1 + 0x30);
      iVar18 = iVar11 + 1;
      uVar26 = CONCAT44(param_1 + iVar11,pvVar4);
      *(int *)(param_1 + 0x30) = iVar18;
      (param_1 + iVar11)[0x1c] = bVar1;
      if (iVar18 == 10) {
        uVar17 = (uint)*(ushort *)(param_1 + 0x21);
        uVar9 = (uint)*(ushort *)(param_1 + 0x23);
        uVar13 = uVar17;
        if (uVar17 < 200) {
          uVar13 = 200;
        }
        uVar15 = (uint)*(ushort *)(param_1 + 0x1d);
        uVar23 = (uint)*(ushort *)(param_1 + 0x1f);
        if ((int)uVar13 < *(int *)(param_1 + 0x54) / 10) {
          *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
        }
        uVar13 = uVar9;
        if (uVar9 < 200) {
          uVar13 = 200;
        }
        if ((int)uVar13 < *(int *)(param_1 + 0x58) / 10) {
          *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
        }
        if (*(int *)(param_1 + 0x54) < 1) {
          *(uint *)(param_1 + 0x54) = uVar17 + uVar15;
        }
        if (*(int *)(param_1 + 0x58) < 1) {
          *(uint *)(param_1 + 0x58) = uVar9 + uVar23;
        }
        if (*(int *)(param_1 + 0x7c) < 0) {
          iVar24 = 4;
        }
        iVar18 = QImage::isNull();
        if (iVar18 == 0) {
LAB_0001262c:
          iVar24 = QImage::isNull();
          if (iVar24 == 0) {
            FUN_00011bde(param_1,param_2);
            *(uint *)(param_1 + 100) = uVar15;
            *(uint *)(param_1 + 0x68) = uVar23;
            *(uint *)(param_1 + 0x5c) = uVar17;
            *(uint *)(param_1 + 0x60) = uVar9;
            iVar24 = uVar15 + uVar17;
            if (*(int *)(param_1 + 0x54) <= (int)(uVar15 + uVar17)) {
              iVar24 = *(int *)(param_1 + 0x54);
            }
            *(uint *)(param_1 + 0x6c) = iVar24 - 1U & ~((int)(iVar24 - 1U) >> 0x1f);
            param_1[0x78] = 0;
            iVar24 = uVar9 + uVar23;
            if (*(int *)(param_1 + 0x58) <= (int)(uVar9 + uVar23)) {
              iVar24 = *(int *)(param_1 + 0x58);
            }
            *(uint *)(param_1 + 0x70) = iVar24 - 1U & ~((int)(iVar24 - 1U) >> 0x1f);
            bVar1 = param_1[0x25];
            param_1[0x50] = bVar1 >> 7;
            *(uint *)(param_1 + 0x88) = (bVar1 & 0x7f) >> 6;
            if ((char)param_1[0x25] < '\0') {
              *(int *)(param_1 + 0x44) = 2 << (bVar1 & 7);
              if (*(void **)(param_1 + 8) != (void *)0x0) {
                operator_delete__(*(void **)(param_1 + 8));
              }
              if (*(int *)(param_1 + 0x44) + 1U < 0x1fffffff) {
                uVar13 = (*(int *)(param_1 + 0x44) + 1U) * 4;
              }
              else {
                uVar13 = 0xffffffff;
              }
              pvVar21 = operator_new__(uVar13);
              iVar24 = *(int *)(param_1 + 0x44);
              *(void **)(param_1 + 8) = pvVar21;
              *(undefined4 *)((int)pvVar21 + iVar24 * 4) = 0xffffff;
            }
            else {
              iVar24 = *(int *)(param_1 + 0x40);
              *(undefined4 *)(param_1 + 0x44) = 0;
            }
            *(int *)(param_1 + 0x48) = iVar24;
            iVar24 = *(int *)(param_1 + 0xd0);
            *(int *)(param_1 + 0xd0) = iVar24 + 1;
            if (((iVar24 + 1 == 0) &&
                ((((iVar24 = *(int *)(param_1 + 0x54), *(int *)(param_1 + 100) != 0 ||
                   (*(int *)(param_1 + 0x68) != 0)) || (*(int *)(param_1 + 0x5c) < iVar24)) ||
                 (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x58))))) &&
               ((uVar13 = *(uint *)(param_1 + 0x7c), -1 < (int)uVar13 ||
                (uVar13 = *(uint *)(param_1 + 0x84), -1 < (int)uVar13)))) {
              uVar19 = FUN_00012ec2(param_1,uVar13 & 0xff);
              FUN_00011a16(param_1,param_2,0,0,iVar24,*(undefined4 *)(param_1 + 0x58),uVar19);
            }
            if (*(int *)(param_1 + 0x74) == 3) {
              iVar18 = *(int *)(param_1 + 0x54) + -1;
              iVar24 = *(int *)(param_1 + 100);
              if (iVar18 <= *(int *)(param_1 + 100)) {
                iVar24 = iVar18;
              }
              iVar22 = *(int *)(param_1 + 0x58) + -1;
              iVar11 = *(int *)(param_1 + 0x68);
              if (iVar22 <= *(int *)(param_1 + 0x68)) {
                iVar11 = iVar22;
              }
              if (*(int *)(param_1 + 0x6c) < iVar18) {
                iVar18 = *(int *)(param_1 + 0x6c) - iVar24;
              }
              else {
                iVar18 = iVar18 - iVar24;
              }
              iVar18 = iVar18 + 1;
              if (*(int *)(param_1 + 0x70) < iVar22) {
                iVar22 = *(int *)(param_1 + 0x70) - iVar11;
              }
              else {
                iVar22 = iVar22 - iVar11;
              }
              iVar22 = iVar22 + 1;
              iVar6 = QImage::width();
              if ((iVar6 < iVar18) || (iVar6 = QImage::height(), iVar6 < iVar22)) {
                iVar6 = QImage::width();
                if (iVar6 < iVar18) {
                  iVar6 = iVar18;
                }
                iVar7 = QImage::height();
                if (iVar7 < iVar22) {
                  iVar7 = iVar22;
                }
                QImage::QImage((QImage *)&local_3c,iVar6,iVar7,4);
                uVar19 = *(undefined4 *)(param_1 + 0x18);
                *(char **)(param_1 + 0x18) = local_30;
                local_30 = (char *)uVar19;
                QImage::~QImage((QImage *)&local_3c);
                sVar5 = QImage::byteCount();
                memset(pvVar4,0,sVar5);
              }
              iVar6 = QImage::bytesPerLine();
              pvVar21 = (void *)QImage::bits();
              __src = (void *)(local_58 * iVar11 + iVar24 + (int)pvVar4);
              for (iVar24 = 0; iVar24 < iVar22; iVar24 = iVar24 + 1) {
                pvVar21 = memcpy(pvVar21,__src,iVar18 * 4);
                __src = (void *)((int)__src + local_58);
                pvVar21 = (void *)((int)pvVar21 + iVar6);
              }
            }
            *(undefined4 *)(param_1 + 0x30) = 0;
            if (param_1[0x50] == '\0') {
              uVar19 = 6;
            }
            else {
              *(undefined4 *)(param_1 + 0x34) = 0;
              uVar19 = 3;
            }
            iVar24 = *(int *)(param_1 + 100);
            uVar26 = CONCAT44(iVar24,pvVar4);
            *(undefined4 *)(param_1 + 0x8c) = 0;
            *(undefined4 *)(param_1 + 0x90) = 0;
            *(undefined4 *)(param_1 + 0xa8) = 0;
            *(undefined4 *)(param_1 + 0xac) = 0;
            *(undefined4 *)(param_1 + 0x3c) = uVar19;
            *(int *)(param_1 + 200) = iVar24;
            *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xbc);
            *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0x68);
            param_1[0xc4] = 1;
            if (iVar24 < *(int *)(param_1 + 0x54)) {
              if (*(int *)(param_1 + 0x68) < *(int *)(param_1 + 0x58)) {
                uVar14 = 0;
              }
              else {
                uVar14 = 1;
              }
            }
            else {
              uVar14 = 1;
            }
            param_1[0xd4] = uVar14;
            break;
          }
        }
        else {
          __nptr = getenv("QT_GIF_MALLOC_KSIZEMAX");
          if (__nptr == (char *)0x0) {
LAB_000125f0:
            QImage::QImage((QImage *)&local_3c,*(undefined4 *)(param_1 + 0x54),
                           *(undefined4 *)(param_1 + 0x58),iVar24);
            uVar19 = *(undefined4 *)(param_2 + 0xc);
            *(char **)(param_2 + 0xc) = local_30;
            local_30 = (char *)uVar19;
            QImage::~QImage((QImage *)&local_3c);
            local_58 = QImage::bytesPerLine();
            pvVar4 = (void *)QImage::bits();
            sVar5 = QImage::byteCount();
            memset(pvVar4,0,sVar5);
            goto LAB_0001262c;
          }
          iVar18 = atoi(__nptr);
          iVar11 = ((*(int *)(param_1 + 0x54) << 5) >> 5) * 4;
          if (iVar11 * *(int *)(param_1 + 0x58) <= iVar18 * 0x400) goto LAB_000125f0;
          local_3c = 1;
          uStack_38 = 0x169;
          local_34 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qgifhandler.cpp";
          local_30 = "int QGIFFormat::decode(QImage*, const uchar*, int, int*, int*)";
          local_2c = "default";
          QMessageLogger::debug();
          uVar19 = FUN_00012e80(auStack_40,"gif is out of memory (");
          uVar19 = FUN_00012e66(uVar19,*(undefined4 *)(param_1 + 0x54));
          uVar19 = FUN_00012e66(uVar19,*(undefined4 *)(param_1 + 0x58));
          uVar19 = FUN_00012e80(uVar19,")!! need ");
          uVar19 = FUN_00012e66(uVar19,iVar11 * *(int *)(param_1 + 0x58));
          uVar19 = FUN_00012e80(uVar19," more than ");
          FUN_00012e66(uVar19,iVar18 << 10);
          FUN_00013000(auStack_40);
        }
LAB_000125e6:
        *(undefined4 *)(param_1 + 0x3c) = 0x11;
LAB_00012430:
        return -1;
      }
      break;
    case 6:
      *(uint *)(param_1 + 0x4c) = uVar13;
      if (uVar13 < 0xd) {
        puVar12 = (undefined1 *)(1 << uVar13);
        *(uint *)(param_1 + 0x94) = uVar13 + 1;
        *(undefined1 **)(param_1 + 0x9c) = puVar12 + 1;
        *(int *)(param_1 + 0xa0) = 2 << uVar13;
        iVar24 = *(int *)(param_1 + 0xb4);
        iVar18 = *(int *)(param_1 + 0xb8);
        *(undefined1 **)(param_1 + 0xa4) = puVar12 + 2;
        puVar16 = (undefined1 *)0x0;
        *(undefined1 **)(param_1 + 0x98) = puVar12;
        do {
          *(undefined2 *)(iVar24 + (int)puVar16 * 2) = 0;
          *(short *)(iVar18 + (int)puVar16 * 2) = (short)puVar16;
          puVar16 = puVar16 + 1;
        } while (puVar12 != puVar16);
        uVar19 = 7;
      }
      else {
        uVar19 = 0x11;
      }
      goto LAB_00012484;
    case 7:
      *(uint *)(param_1 + 0x38) = uVar13;
      if (uVar13 != 0) {
        uVar19 = 8;
        goto LAB_000124aa;
      }
      param_1[0xd5] = 1;
      *(undefined4 *)(param_1 + 0x3c) = 4;
      *param_1 = 1;
      break;
    case 8:
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      iVar24 = *(uint *)(param_1 + 0x90) + 8;
      *(uint *)(param_1 + 0x8c) =
           *(uint *)(param_1 + 0x8c) | uVar13 << (*(uint *)(param_1 + 0x90) & 0xff);
      do {
        *(int *)(param_1 + 0x90) = iVar24;
LAB_000128e2:
        puVar12 = *(undefined1 **)(param_1 + 0x90);
        uVar26 = CONCAT44(puVar12,pvVar4);
        uVar13 = *(uint *)(param_1 + 0x94);
        if (((int)puVar12 < (int)uVar13) || (*(int *)(param_1 + 0x3c) != 8)) {
          param_1[1] = 1;
          if (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x38)) break;
          *(undefined4 *)(param_1 + 0x30) = 0;
          uVar19 = 7;
          goto LAB_000124aa;
        }
        *(uint *)(param_1 + 0x90) = (int)puVar12 - uVar13;
        uVar17 = (1 << (uVar13 & 0xff)) - 1U & *(uint *)(param_1 + 0x8c);
        uVar9 = *(uint *)(param_1 + 0x98);
        *(int *)(param_1 + 0x8c) = (int)*(uint *)(param_1 + 0x8c) >> (uVar13 & 0xff);
        if (uVar9 == uVar17) {
          if (param_1[0xc4] == '\0') {
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x4c) + 1;
            *(uint *)(param_1 + 0xa0) = uVar9 << 1;
            *(uint *)(param_1 + 0xa4) = uVar9 + 2;
          }
          param_1[0xc4] = 1;
          goto LAB_000128e2;
        }
        if (*(uint *)(param_1 + 0x9c) != uVar17) {
          cVar20 = param_1[0xc4];
          if (cVar20 == '\0') {
            iVar24 = *(int *)(param_1 + 0xa4);
            *(uint *)(param_1 + 0xb0) = uVar17;
            if ((int)uVar17 < iVar24) {
              uVar15 = uVar17;
            }
            else {
              puVar8 = *(undefined2 **)(param_1 + 0xc0);
              *(undefined2 **)(param_1 + 0xc0) = puVar8 + 1;
              *puVar8 = (short)*(undefined4 *)(param_1 + 0xa8);
              uVar15 = *(uint *)(param_1 + 0xac);
            }
            while ((int)(uVar9 + 1) < (int)uVar15) {
              if (iVar24 <= (int)uVar15) goto LAB_000125e6;
              puVar8 = *(undefined2 **)(param_1 + 0xc0);
              uVar2 = *(undefined2 *)(*(int *)(param_1 + 0xb8) + uVar15 * 2);
              puVar25 = puVar8 + 1;
              iVar18 = *(int *)(param_1 + 0xb4);
              *(undefined2 **)(param_1 + 0xc0) = puVar25;
              *puVar8 = uVar2;
              uVar23 = (uint)*(short *)(iVar18 + uVar15 * 2);
              if ((uVar23 == uVar15) || (0x3ffe < (int)puVar25 - *(int *)(param_1 + 0xbc)))
              goto LAB_000125e6;
              uVar15 = uVar23;
            }
            if (-1 < (int)uVar15) {
              iVar18 = *(int *)(param_1 + 0xb8);
              psVar10 = *(short **)(param_1 + 0xc0);
              sVar3 = *(short *)(iVar18 + uVar15 * 2);
              *(short **)(param_1 + 0xc0) = psVar10 + 1;
              *(int *)(param_1 + 0xa8) = (int)sVar3;
              *psVar10 = sVar3;
              if (iVar24 < 0x1000) {
                *(short *)(*(int *)(param_1 + 0xb4) + iVar24 * 2) =
                     (short)*(undefined4 *)(param_1 + 0xac);
                iVar11 = *(int *)(param_1 + 0xa0);
                *(short *)(iVar18 + iVar24 * 2) = sVar3;
                *(int *)(param_1 + 0xa4) = iVar24 + 1;
                if ((iVar11 <= iVar24 + 1) && (iVar11 != 0x1000)) {
                  *(int *)(param_1 + 0xa0) = iVar11 << 1;
                  *(uint *)(param_1 + 0x94) = uVar13 + 1;
                }
              }
              *(uint *)(param_1 + 0xac) = uVar17;
              iVar24 = QImage::height();
              if (param_1[0xd4] != '\0') {
                pvVar21 = (void *)0x0;
                goto LAB_00012acc;
              }
              if (iVar24 <= *(int *)(param_1 + 0xcc)) {
                pvVar21 = (void *)0x0;
                goto LAB_00012acc;
              }
              iVar18 = *(int *)(param_1 + 0xcc);
              iVar11 = local_58;
              do {
                pvVar21 = (void *)(iVar18 * iVar11 + (int)pvVar4);
LAB_00012acc:
                do {
                  uVar13 = *(uint *)(param_1 + 0xbc);
                  do {
                    uVar9 = *(uint *)(param_1 + 0xc0);
                    if (uVar9 <= uVar13) goto LAB_000128e2;
                    *(uint *)(param_1 + 0xc0) = uVar9 - 2;
                    if (((param_1[0xd4] == '\0') && (*(int *)(param_1 + 0xcc) < iVar24)) &&
                       ((*(int *)(param_1 + 0xd0) == 0 ||
                        ((uint)*(byte *)(uVar9 - 2) != *(uint *)(param_1 + 0x7c))))) {
                      iVar18 = *(int *)(param_1 + 200);
                      uVar19 = FUN_00012ec2(param_1);
                      *(undefined4 *)((int)pvVar21 + iVar18 * 4) = uVar19;
                    }
                    iVar18 = *(int *)(param_1 + 100);
                    iVar11 = *(int *)(param_1 + 200) + 1;
                    *(int *)(param_1 + 200) = iVar11;
                    if (*(int *)(param_1 + 0x54) <= iVar11) {
                      param_1[0xd4] = 1;
                    }
                  } while (iVar11 < *(int *)(param_1 + 0x5c) + iVar18);
                  *(int *)(param_1 + 200) = iVar18;
                  if (iVar18 < *(int *)(param_1 + 0x54)) {
                    if (*(int *)(param_1 + 0xcc) < *(int *)(param_1 + 0x58)) {
                      uVar14 = 0;
                    }
                    else {
                      uVar14 = 1;
                    }
                  }
                  else {
                    uVar14 = 1;
                  }
                  param_1[0xd4] = uVar14;
                  FUN_00011a58(param_1,pvVar4,local_58);
                } while ((param_1[0xd4] != '\0') ||
                        (iVar11 = *(int *)(param_1 + 0xcc), iVar24 <= iVar11));
                iVar18 = local_58;
              } while( true );
            }
            goto LAB_000125e6;
          }
          *(uint *)(param_1 + 0xa8) = uVar17;
          *(uint *)(param_1 + 0xac) = uVar17;
          if (param_1[0xd4] == '\0') {
            iVar24 = QImage::height();
            iVar18 = *(int *)(param_1 + 0xcc);
            if ((iVar18 < iVar24) &&
               ((*(int *)(param_1 + 0xd0) == 0 ||
                (*(uint *)(param_1 + 0x7c) != *(uint *)(param_1 + 0xa8))))) {
              iVar24 = *(int *)(param_1 + 200);
              uVar19 = FUN_00012ec2(param_1,*(uint *)(param_1 + 0xa8) & 0xff);
              *(undefined4 *)((int)pvVar4 + local_58 * iVar18 + iVar24 * 4) = uVar19;
            }
          }
          param_1[0xc4] = 0;
          iVar18 = *(int *)(param_1 + 200) + 1;
          iVar24 = *(int *)(param_1 + 100);
          *(int *)(param_1 + 200) = iVar18;
          if (*(int *)(param_1 + 0x54) <= iVar18) {
            param_1[0xd4] = 1;
          }
          if (*(int *)(param_1 + 0x5c) + iVar24 <= iVar18) {
            *(int *)(param_1 + 200) = iVar24;
            if (iVar24 < *(int *)(param_1 + 0x54)) {
              if (*(int *)(param_1 + 0xcc) < *(int *)(param_1 + 0x58)) {
                cVar20 = '\0';
              }
              else {
                cVar20 = '\x01';
              }
            }
            param_1[0xd4] = cVar20;
            FUN_00011a58(param_1,pvVar4,local_58);
          }
          goto LAB_000128e2;
        }
        iVar24 = -0x8000;
      } while( true );
    case 9:
      if (uVar13 == 0xf9) {
        uVar19 = 10;
      }
      else if (uVar13 == 0xff) {
        uVar19 = 0xb;
      }
      else {
        uVar19 = 0xe;
      }
LAB_00012484:
      *(undefined4 *)(param_1 + 0x3c) = uVar19;
LAB_000123a8:
      uVar26 = CONCAT44(puVar12,pvVar4);
      *(undefined4 *)(param_1 + 0x30) = 0;
      break;
    case 10:
      uVar13 = *(uint *)(param_1 + 0x30);
      if ((int)uVar13 < 5) {
        puVar12 = param_1 + uVar13;
      }
      uVar26 = CONCAT44(puVar12,pvVar4);
      if ((int)uVar13 < 5) {
        puVar12[0x1c] = bVar1;
      }
      *(uint *)(param_1 + 0x30) = uVar13 + 1;
      if (uVar13 == (byte)param_1[0x1c]) {
        FUN_00011bde(param_1,param_2);
        *(uint *)(param_1 + 0x74) = ((byte)param_1[0x1d] & 0x1f) >> 2;
        if ((*(int *)(param_1 + 0x30) < 4) || (*(ushort *)(param_1 + 0x1e) < 2)) {
          iVar24 = 100;
        }
        else {
          iVar24 = (uint)*(ushort *)(param_1 + 0x1e) * 10;
        }
        *param_5 = iVar24;
        if ((int)((uint)(byte)param_1[0x1d] << 0x1f) < 0) {
          uVar13 = (uint)(byte)param_1[0x20];
        }
        else {
          uVar13 = 0xffffffff;
        }
        *(uint *)(param_1 + 0x7c) = uVar13;
        *(undefined4 *)(param_1 + 0x30) = 0;
        puVar12 = extraout_r1_01;
LAB_00012bf4:
        uVar19 = 0xe;
        goto LAB_000124aa;
      }
      break;
    case 0xb:
      uVar13 = *(uint *)(param_1 + 0x30);
      if ((int)uVar13 < 0xb) {
        puVar12 = param_1 + uVar13;
      }
      uVar26 = CONCAT44(puVar12,pvVar4);
      if ((int)uVar13 < 0xb) {
        puVar12[0x1c] = bVar1;
      }
      *(uint *)(param_1 + 0x30) = uVar13 + 1;
      if (uVar13 == (byte)param_1[0x1c]) {
        iVar24 = strncmp(param_1 + 0x1d,"NETSCAPE",8);
        puVar12 = extraout_r1_00;
        if (iVar24 == 0) {
          uVar19 = 0xc;
        }
        else {
          uVar19 = 0xe;
        }
        goto LAB_00012484;
      }
      break;
    case 0xc:
      *(uint *)(param_1 + 0x38) = uVar13;
      *(undefined4 *)(param_1 + 0x30) = 0;
      if (uVar13 == 0) {
LAB_00012c80:
        uVar19 = 4;
      }
      else {
        uVar19 = 0xd;
      }
      goto LAB_000124aa;
    case 0xd:
      iVar24 = *(int *)(param_1 + 0x30);
      if (iVar24 < 3) {
        puVar12 = param_1 + iVar24;
      }
      uVar26 = CONCAT44(puVar12,pvVar4);
      if (iVar24 < 3) {
        puVar12[0x1c] = bVar1;
      }
      *(int *)(param_1 + 0x30) = iVar24 + 1;
      if (iVar24 + 1 == *(int *)(param_1 + 0x38)) {
        *param_6 = (uint)*(ushort *)(param_1 + 0x1d);
        goto LAB_00012bf4;
      }
      break;
    case 0xe:
      *(uint *)(param_1 + 0x38) = uVar13;
      *(undefined4 *)(param_1 + 0x30) = 0;
      if (uVar13 == 0) goto LAB_00012c80;
      uVar19 = 0xf;
LAB_000124aa:
      uVar26 = CONCAT44(puVar12,pvVar4);
      *(undefined4 *)(param_1 + 0x3c) = uVar19;
      break;
    case 0xf:
      iVar24 = *(int *)(param_1 + 0x30);
      *(int *)(param_1 + 0x30) = iVar24 + 1;
      if (iVar24 + 1 == *(int *)(param_1 + 0x38)) goto LAB_00012bf4;
      break;
    case 0x10:
      param_1[0xd5] = 1;
      break;
    case 0x11:
      goto LAB_00012430;
    }
    local_48 = local_48 + 1;
  } while (param_1[0xd5] == '\0');
  return param_4 - local_54;
}
