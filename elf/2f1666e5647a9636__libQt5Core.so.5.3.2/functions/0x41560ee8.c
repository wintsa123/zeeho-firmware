// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QString::endsWith、FUN_414e76c0、QString::startsWith、QString::mid，操作全局量 LAB_41560f82、LAB_41560ff8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41560ee8
// 地址：0x41560ee8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41560ee8(int *param_1,undefined4 *param_2,QLocale *param_3)

{
  byte bVar1;
  QString *pQVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_6c;
  int local_64;
  QString *local_50;
  QString aQStack_4c [4];
  QString *local_48;
  int iStack_44;
  int local_40;
  QString *local_3c;
  QString *local_38;
  short local_34;
  int local_30;
  int local_2c;

  local_50 = (QString *)*param_2;
  FUN_414d5462();
  (**(code **)(*param_1 + 8))((QString *)&local_3c,param_1);
  if (*(int *)((int)local_3c + 4) != 0) {
    iVar3 = operator==((QString *)&local_3c,(QString *)&local_50);
    if (iVar3 == 0) {
      iVar3 = QString::endsWith((QString *)&local_3c,0x2f,1);
      if (iVar3 == 0) {
        FUN_414e76c0((QString *)&local_3c,0x2f);
      }
      if ((*(int *)((int)local_3c + 4) <= *(int *)(local_50 + 4)) &&
         (iVar3 = QString::startsWith((QString *)&local_50,(QString *)&local_3c,1), iVar3 != 0)) {
        QString::mid((int)&local_48,(int)&local_50);
        pQVar2 = local_48;
        local_48 = local_50;
        local_50 = pQVar2;
        FUN_414d7bdc(&local_48);
      }
      if (*(int *)(local_50 + 4) != 0) goto LAB_41560f82;
    }
    QString::operator=((QString *)&local_50,0x2f);
  }
LAB_41560f82:
  FUN_414d7bdc((QString *)&local_3c);
  local_3c = (QString *)0x1;
  local_38 = (QString *)0x41684efb;
  iVar3 = QString::operator==((QString *)&local_50,1,"/");
  if (iVar3 == 0) {
    iVar7 = param_1[1];
    iVar3 = -1;
    iVar8 = (uint)*(byte *)(iVar7 + 7) * 0x10000 + (uint)*(byte *)(iVar7 + 6) * 0x1000000 +
            (uint)*(byte *)(iVar7 + 8) * 0x100 + (uint)*(byte *)(iVar7 + 9);
    local_3c = local_50;
    local_6c = (uint)*(byte *)(iVar7 + 0xb) * 0x10000 + (uint)*(byte *)(iVar7 + 10) * 0x1000000 +
               (uint)*(byte *)(iVar7 + 0xc) * 0x100 + (uint)*(byte *)(iVar7 + 0xd);
    FUN_414d5462();
    local_38 = local_3c + *(int *)(local_3c + 0xc);
    local_30 = *(int *)(local_50 + 4);
    local_34 = 0x2f;
    local_2c = 0;
LAB_41560ff8:
    if (iVar8 != 0) {
      iVar4 = FUN_41562738((QString *)&local_3c);
      iVar7 = local_2c;
      if (iVar4 != 0) {
        iVar9 = 0;
        local_40 = local_2c;
        while ((local_40 < local_30 && (*(short *)(local_38 + (local_40 + 1) * 2 + -2) != local_34))
              ) {
          iVar9 = iVar4;
          local_40 = local_40 + 1;
        }
        if (iVar9 != 0) {
          local_2c = local_40;
        }
        local_40 = local_40 - iVar7;
        iStack_44 = iVar7;
        iVar9 = iVar8 - (iVar8 >> 0x1f);
        local_48 = (QString *)&local_3c;
        uVar5 = qt_hash((QStringRef *)&local_48);
        iVar7 = iVar8 + -1;
        iVar4 = 0;
        while( true ) {
          iVar10 = iVar9 >> 1;
          iVar9 = local_6c + iVar10;
          uVar6 = FUN_4156275e(param_1,iVar9);
          if (iVar4 == iVar7) break;
          if (uVar5 == uVar6) goto LAB_4156108a;
          if (uVar5 < uVar6) {
            iVar7 = iVar10 + -1;
            iVar10 = iVar4;
          }
          iVar9 = iVar10 + iVar7 + 1;
          iVar9 = iVar9 - (iVar9 >> 0x1f);
          iVar4 = iVar10;
        }
        if (uVar5 == uVar6) {
LAB_4156108a:
          do {
            if (iVar9 <= local_6c) goto LAB_415610a0;
            uVar5 = FUN_4156275e(param_1,iVar9 + -1);
            if (uVar5 != uVar6) goto LAB_415610a0;
            iVar9 = iVar9 + -1;
          } while( true );
        }
      }
    }
    goto LAB_4156119c;
  }
  iVar3 = 0;
LAB_415611a2:
  FUN_414d7bdc(&local_50);
  return iVar3;
LAB_415610a0:
  local_64 = 0;
  while ((iVar9 < iVar8 + local_6c && (uVar5 = FUN_4156275e(param_1,iVar9), uVar5 == uVar6))) {
    FUN_415628f8(aQStack_4c,param_1,iVar9);
    iVar7 = operator==(aQStack_4c,(QStringRef *)&local_48);
    FUN_414d7bdc(aQStack_4c);
    if (iVar7 != 0) {
      iVar10 = iVar9 * 0xe;
      bVar1 = *(byte *)(param_1[1] + iVar10 + 5);
      iVar4 = FUN_41562738((QString *)&local_3c);
      if (iVar4 == 0) {
        if ((bVar1 & 2) == 0) {
          iVar4 = param_1[1] + iVar10;
          iVar11 = (int)CONCAT11(*(undefined1 *)(param_1[1] + iVar10 + 6),*(undefined1 *)(iVar4 + 7)
                                );
          iVar10 = (int)CONCAT11(*(undefined1 *)(iVar4 + 8),*(undefined1 *)(iVar4 + 9));
          iVar4 = QLocale::country(param_3);
          if ((iVar11 != iVar4) || (iVar4 = QLocale::language(param_3), iVar10 != iVar4)) {
            local_64 = iVar7;
            if (iVar11 == 0) {
              iVar7 = QLocale::language(param_3);
              if (iVar10 == iVar7) {
                iVar3 = iVar9;
              }
              else if ((iVar10 == 1) && (iVar3 == -1)) {
                iVar3 = iVar9;
              }
            }
            goto LAB_415611e4;
          }
        }
      }
      else {
        if ((bVar1 & 2) != 0) {
          iVar7 = param_1[1] + iVar10;
          iVar8 = (uint)*(byte *)(param_1[1] + iVar10 + 6) * 0x1000000 +
                  (uint)*(byte *)(iVar7 + 7) * 0x10000 + (uint)*(byte *)(iVar7 + 8) * 0x100 +
                  (uint)*(byte *)(iVar7 + 9);
          local_6c = (uint)*(byte *)(iVar7 + 0xb) * 0x10000 +
                     (uint)*(byte *)(iVar7 + 10) * 0x1000000 + (uint)*(byte *)(iVar7 + 0xc) * 0x100
                     + (uint)*(byte *)(iVar7 + 0xd);
          goto LAB_41560ff8;
        }
        iVar9 = -1;
      }
      iVar3 = iVar9;
      goto LAB_4156119c;
    }
LAB_415611e4:
    iVar9 = iVar9 + 1;
  }
  if (local_64 == 0) goto LAB_4156119c;
  goto LAB_41560ff8;
LAB_4156119c:
  FUN_414d7bdc((QString *)&local_3c);
  goto LAB_415611a2;
}
