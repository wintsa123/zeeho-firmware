// 功能：实现 read：查询、读取或获取所需数据；调用 QIODevice::read、memcpy、FUN_41559b90、SBORROW4、FUN_41559b00，使用字符串 "QIODevice::read: device not open"，并访问全局量 LAB_41558b5a，根据条件分支处理。
// 名称：read
// 地址：0x41558ace
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::read(char*, long long) */

longlong QIODevice::read(char *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  char *in_r1;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  size_t sVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  longlong lVar16;
  undefined8 local_50;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar11 = *(int *)(param_1 + 4);
  if (param_2 == 1) {
    do {
      if (*(int *)(iVar11 + 0x48) == 0) goto LAB_41558b5a;
      cVar1 = **(char **)(iVar11 + 0x4c);
      puVar3 = *(uint **)(iVar11 + 0x70);
      *(int *)(iVar11 + 0x48) = *(int *)(iVar11 + 0x48) + -1;
      *(char **)(iVar11 + 0x4c) = *(char **)(iVar11 + 0x4c) + 1;
      uVar7 = *puVar3;
      *puVar3 = uVar7 + 1;
      puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar7);
    } while ((cVar1 == '\r') && (*(int *)(iVar11 + 0x40) << 0x1b < 0));
    *in_r1 = cVar1;
    lVar2 = 1;
LAB_41558b14:
    if (*(int *)(iVar11 + 0x48) == 0) {
LAB_41558c4e:
      (**(code **)(*(int *)param_1 + 100))(param_1,in_r1,0,0);
    }
  }
  else {
    if (-1 < param_2) {
LAB_41558b5a:
      lVar2 = 0;
      iVar9 = iVar11 + 0x48;
      local_50 = param_2;
      do {
        uVar7 = *(uint *)(iVar11 + 0x48);
        if ((int)(uint)local_50 <= (int)*(uint *)(iVar11 + 0x48)) {
          uVar7 = (uint)local_50;
        }
        memcpy(in_r1,*(void **)(iVar11 + 0x4c),uVar7);
        iVar15 = *(int *)(iVar11 + 0x48) - uVar7;
        *(int *)(iVar11 + 0x48) = iVar15;
        *(uint *)(iVar11 + 0x4c) = *(int *)(iVar11 + 0x4c) + uVar7;
        if ((int)uVar7 < 1) {
          if (*(char *)(iVar11 + 0x79) != '\0') {
            if (-1 < *(int *)(iVar11 + 0x40) << 0x1f) {
              local_3c[4] = '4';
              local_3c[5] = '\x03';
              local_3c[6] = '\0';
              local_3c[7] = '\0';
              if (*(int *)(iVar11 + 0x40) == 0) {
                pcVar6 = "QIODevice::read: device not open";
              }
              else {
                pcVar6 = "QIODevice::read: WriteOnly device";
              }
              goto LAB_41558b44;
            }
            *(undefined1 *)(iVar11 + 0x79) = 0;
            iVar15 = FUN_41559b90(iVar11);
            if (iVar15 != 0) {
              *(int *)(iVar11 + 0x70) = iVar11 + 0x68;
              *(int *)(iVar11 + 0x74) = iVar11 + 0x68;
            }
          }
          if (local_50._4_4_ == 0 && (uint)local_50 == 0) {
            return lVar2;
          }
          if ((*(int *)(iVar11 + 0x40) << 0x1a < 0) ||
             ((int)(-(uint)(0x3fff < (uint)local_50) - local_50._4_4_) < 0 !=
              (SBORROW4(0,local_50._4_4_) !=
              SBORROW4(-local_50._4_4_,(uint)(0x3fff < (uint)local_50))))) goto LAB_41558bd6;
          FUN_41559b00(iVar9,*(int *)(iVar11 + 0x48) + 0x4000,1);
          iVar5 = *(int *)(iVar11 + 0x48);
          iVar15 = *(int *)(iVar11 + 0x4c);
          *(int *)(iVar11 + 0x48) = iVar5 + 0x4000;
          if ((*(int *)(iVar11 + 0x5c) == *(int *)(iVar11 + 100) &&
               *(int *)(iVar11 + 0x58) == *(int *)(iVar11 + 0x60)) ||
             ((iVar4 = FUN_41559b90(iVar11), iVar4 != 0 ||
              (iVar4 = (**(code **)(*(int *)param_1 + 0x44))
                                 (param_1,*(code **)(*(int *)param_1 + 0x44),
                                  *(undefined4 *)(iVar11 + 0x58),*(undefined4 *)(iVar11 + 0x5c)),
              iVar4 != 0)))) {
            lVar16 = (**(code **)(*(int *)param_1 + 100))(param_1,iVar15 + iVar5,0x4000,0);
            iVar15 = (int)lVar16;
            if (lVar16 < 0) {
              iVar15 = 0;
            }
            if (0x4000 - iVar15 < *(int *)(iVar11 + 0x48)) {
              *(int *)(iVar11 + 0x48) = *(int *)(iVar11 + 0x48) - (0x4000 - iVar15);
            }
            else {
              FUN_41559ae8(iVar9);
            }
            if ((int)(uint)((int)lVar16 == 0) <= (int)((ulonglong)lVar16 >> 0x20)) {
              **(longlong **)(iVar11 + 0x74) = lVar16 + **(longlong **)(iVar11 + 0x74);
              sVar10 = *(size_t *)(iVar11 + 0x48);
              if (sVar10 != 0) {
                uVar7 = (uint)local_50;
                if ((int)sVar10 <= (int)(uint)local_50) {
                  uVar7 = sVar10;
                }
                memcpy(in_r1,*(void **)(iVar11 + 0x4c),uVar7);
                puVar3 = *(uint **)(iVar11 + 0x70);
                lVar2 = lVar2 + (int)uVar7;
                *(uint *)(iVar11 + 0x48) = *(int *)(iVar11 + 0x48) - uVar7;
                in_r1 = in_r1 + uVar7;
                *(uint *)(iVar11 + 0x4c) = *(int *)(iVar11 + 0x4c) + uVar7;
                local_50 = CONCAT44((local_50._4_4_ - ((int)uVar7 >> 0x1f)) -
                                    (uint)((uint)local_50 < uVar7),(uint)local_50 - uVar7);
                uVar8 = *puVar3;
                *puVar3 = uVar8 + uVar7;
                puVar3[1] = puVar3[1] + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar8,uVar7);
              }
            }
            goto LAB_41558bd6;
          }
LAB_41558dc6:
          if (lVar2 != 0) {
            return lVar2;
          }
          goto LAB_41558b48;
        }
        puVar3 = *(uint **)(iVar11 + 0x70);
        iVar5 = (int)uVar7 >> 0x1f;
        uVar8 = *puVar3;
        *puVar3 = uVar8 + uVar7;
        puVar3[1] = puVar3[1] + iVar5 + (uint)CARRY4(uVar8,uVar7);
        lVar2 = lVar2 + (int)uVar7;
        if ((iVar5 == local_50._4_4_ && uVar7 == (uint)local_50) &&
           (-1 < *(int *)(iVar11 + 0x40) << 0x1b)) {
          if (iVar15 != 0) {
            return lVar2;
          }
          FUN_41559ae8(iVar9);
          goto LAB_41558c4e;
        }
        in_r1 = in_r1 + uVar7;
        local_50 = CONCAT44((local_50._4_4_ - iVar5) - (uint)((uint)local_50 < uVar7),
                            (uint)local_50 - uVar7);
LAB_41558bd6:
        if (local_50._4_4_ < (int)(uint)((uint)local_50 == 0)) {
LAB_41558e3e:
          pcVar6 = in_r1;
          if (lVar2 == 0) goto LAB_41558b14;
        }
        else {
          if (((*(int *)(iVar11 + 0x5c) != *(int *)(iVar11 + 100) ||
                *(int *)(iVar11 + 0x58) != *(int *)(iVar11 + 0x60)) &&
              (iVar15 = FUN_41559b90(iVar11), iVar15 == 0)) &&
             (iVar15 = (**(code **)(*(int *)param_1 + 0x44))
                                 (param_1,*(code **)(*(int *)param_1 + 0x44),
                                  *(undefined4 *)(iVar11 + 0x58),*(undefined4 *)(iVar11 + 0x5c)),
             iVar15 == 0)) goto LAB_41558dc6;
          lVar16 = (**(code **)(*(int *)param_1 + 100))(param_1,in_r1,(uint)local_50,local_50._4_4_)
          ;
          iVar15 = (int)((ulonglong)lVar16 >> 0x20);
          uVar8 = (uint)lVar16;
          if (lVar16 != -1) {
            if ((int)(uint)(uVar8 == 0) <= iVar15) {
              lVar2 = lVar16 + lVar2;
              local_50 = CONCAT44((local_50._4_4_ - iVar15) - (uint)((uint)local_50 < uVar8),
                                  (uint)local_50 - uVar8);
              uVar7 = uVar7 + uVar8;
              in_r1 = in_r1 + uVar8;
              **(longlong **)(iVar11 + 0x70) = lVar16 + **(longlong **)(iVar11 + 0x70);
              **(longlong **)(iVar11 + 0x74) = lVar16 + **(longlong **)(iVar11 + 0x74);
            }
            goto LAB_41558e3e;
          }
          pcVar6 = in_r1;
          if (lVar2 == 0) goto LAB_41558b48;
        }
        in_r1 = pcVar6;
        if ((-1 < *(int *)(iVar11 + 0x40) << 0x1b) ||
           (pcVar12 = pcVar6 + -uVar7, pcVar6 <= pcVar6 + -uVar7)) goto LAB_41558b14;
        while (pcVar13 = pcVar12 + 1, *pcVar12 != '\r') {
          pcVar12 = pcVar13;
          if (pcVar13 == pcVar6) {
            return lVar2;
          }
        }
        pcVar13 = pcVar12;
        pcVar14 = pcVar12;
        while (pcVar14 < pcVar6) {
          if (*pcVar14 == '\r') {
            lVar2 = lVar2 + -1;
            in_r1 = in_r1 + -1;
            local_50 = CONCAT44(local_50._4_4_ + (uint)(0xfffffffe < (uint)local_50),
                                (uint)local_50 + 1);
            pcVar14 = pcVar14 + 1;
          }
          else {
            *pcVar13 = *pcVar14;
            pcVar13 = pcVar13 + 1;
            pcVar14 = pcVar14 + 1;
          }
        }
        iVar15 = (int)pcVar6 - (int)pcVar12;
        if (pcVar6 < pcVar12) {
          iVar15 = 0;
        }
        if (pcVar13 == pcVar12 + iVar15) goto LAB_41558b14;
      } while( true );
    }
    local_3c[4] = '\x18';
    local_3c[5] = '\x03';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    pcVar6 = "QIODevice::read: Called with maxSize < 0";
LAB_41558b44:
    local_2c = "default";
    local_30 = "qint64 QIODevice::read(char*, qint64)";
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    QMessageLogger::warning(local_3c,pcVar6);
LAB_41558b48:
    lVar2 = -1;
  }
  return lVar2;
}
