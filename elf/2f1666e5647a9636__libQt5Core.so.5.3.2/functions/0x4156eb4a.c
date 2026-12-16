// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::QFileInfo、QFileInfo::size、QFileInfo::lastModified、QDateTime::~QDateTime、QFileInfo::~QFileInfo，操作全局量 LAB_4156ecc6、LAB_4156ed1e，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156eb4a
// 地址：0x4156eb4a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156eb4a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  QMapDataBase *pQVar5;
  uint *puVar6;
  uint uVar7;
  QVariant *pQVar8;
  QString *pQVar9;
  QMapDataBase *pQVar10;
  QMapNodeBase *this;
  QString *pQVar11;
  ushort uVar12;
  QMapDataBase *pQVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  int local_60;
  int local_5c;
  QMapDataBase *local_54;
  QFileInfo aQStack_4c [4];
  int local_48;
  QMapDataBase *local_44;
  QFileInfo aQStack_40 [8];
  uint local_38;
  int local_34;
  int iStack_30;

  pQVar9 = *(QString **)(param_1 + (param_2 + 0x1a) * 4);
  if ((*(int *)(*(int *)(pQVar9 + 0x18) + 4) == 0) && (*(int *)(*(int *)(pQVar9 + 0x1c) + 4) == 0))
  {
    if ((int)(uint)(*(int *)(pQVar9 + 8) == 0) <= *(int *)(pQVar9 + 0xc)) {
      QFileInfo::QFileInfo(aQStack_40,pQVar9);
      lVar15 = *(longlong *)(pQVar9 + 8);
      lVar14 = QFileInfo::size(aQStack_40);
      if (lVar14 == lVar15) {
        QFileInfo::lastModified();
        iVar1 = QDateTime::operator==((QDateTime *)(pQVar9 + 4),(QDateTime *)&local_38);
        QDateTime::~QDateTime((QDateTime *)&local_38);
        if (iVar1 != 0) {
          QFileInfo::~QFileInfo(aQStack_40);
          return;
        }
      }
      QFileInfo::~QFileInfo(aQStack_40);
    }
    uVar12 = 1;
  }
  else {
    uVar12 = 0;
  }
  QFile::QFile((QFile *)aQStack_40,pQVar9);
  iVar1 = QFile::exists();
  if ((uVar12 == 0) && (iVar2 = FUN_4156ea5e(pQVar9), iVar2 != 0)) {
    QFile::open((QFile *)aQStack_40,3);
  }
  iVar2 = QIODevice::isOpen((QIODevice *)aQStack_40);
  if (iVar2 == 0) {
    QFile::open((QFile *)aQStack_40,1);
  }
  if (((iVar1 != 0) && (iVar2 = QIODevice::isOpen((QIODevice *)aQStack_40), iVar2 == 0)) &&
     (*(int *)(param_1 + 100) == 0)) {
    *(undefined4 *)(param_1 + 100) = 1;
  }
  iVar2 = QIODevice::isOpen((QIODevice *)aQStack_40);
  if (iVar2 != 0) {
    iVar2 = QFileDevice::handle((QFileDevice *)aQStack_40);
    iVar3 = FUN_4156af78();
    if (iVar3 == 0) {
      local_38 = (uint)(uVar12 ^ 1);
      local_34 = iVar3;
      iStack_30 = iVar3;
      fcntl(iVar2,7,&local_38);
    }
  }
  iVar2 = QIODevice::isOpen((QIODevice *)aQStack_40);
  if ((iVar2 != 0) && (iVar1 == 0)) {
    uVar4 = QFile::permissions();
    uVar7 = uVar4 | 0x6000;
    if (pQVar9[0x28] == (QString)0x0) {
      uVar7 = uVar4 | 0x6044;
    }
    QFile::setPermissions(aQStack_40,uVar7);
  }
  QFileInfo::QFileInfo(aQStack_4c,pQVar9);
  if ((uVar12 == 0) &&
     (lVar15 = *(longlong *)(pQVar9 + 8), lVar14 = QFileInfo::size(aQStack_4c), lVar14 == lVar15)) {
    if (*(int *)(pQVar9 + 0xc) != 0 || *(int *)(pQVar9 + 8) != 0) {
      QFileInfo::lastModified();
      iVar1 = QDateTime::operator==((QDateTime *)(pQVar9 + 4),(QDateTime *)&local_38);
      QDateTime::~QDateTime((QDateTime *)&local_38);
      if (iVar1 == 0) goto LAB_4156ecc6;
    }
  }
  else {
LAB_4156ecc6:
    local_38 = *(uint *)(pQVar9 + 0x10);
    *(undefined1 **)(pQVar9 + 0x10) = QMapDataBase::shared_null;
    FUN_4156fd56((QDateTime *)&local_38);
    FUN_4156fe1c(pQVar9 + 0x14);
    iVar1 = QIODevice::isReadable((QIODevice *)aQStack_40);
    if ((iVar1 != 0) && (lVar15 = QFileInfo::size(aQStack_4c), lVar15 != 0)) {
      if (*(int *)(param_1 + 0x40) < 2) {
        QIODevice::readAll();
        local_60 = FUN_4156dd18((QDateTime *)&local_38,pQVar9 + 0x10);
        FUN_414d7bbc((QDateTime *)&local_38);
LAB_4156ed1e:
        if (local_60 != 0) goto LAB_4156ed2c;
      }
      else if (*(code **)(param_1 + 0x78) != (code *)0x0) {
        local_44 = (QMapDataBase *)QMapDataBase::shared_null;
        local_60 = (**(code **)(param_1 + 0x78))(aQStack_40,&local_44);
        if ((local_60 != 0) && (*(int *)(local_44 + 0xc) != 0)) {
          for (this = *(QMapNodeBase **)(local_44 + 0x14); this != (QMapNodeBase *)(local_44 + 8);
              this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
            local_38 = *(uint *)(this + 0xc);
            FUN_414d5462();
            FUN_4156fec8(pQVar9 + 0x14,(QDateTime *)&local_38,this + 0x10);
            FUN_414d7bdc((QDateTime *)&local_38);
          }
        }
        FUN_4156fcfc(&local_44);
        goto LAB_4156ed1e;
      }
      if (*(int *)(param_1 + 100) == 0) {
        *(undefined4 *)(param_1 + 100) = 2;
      }
    }
LAB_4156ed2c:
    uVar16 = QFileInfo::size(aQStack_4c);
    *(undefined8 *)(pQVar9 + 8) = uVar16;
    QFileInfo::lastModified();
    QDateTime::operator=((QDateTime *)(pQVar9 + 4),(QDateTime *)&local_38);
    QDateTime::~QDateTime((QDateTime *)&local_38);
    if (uVar12 != 0) goto LAB_4156ef9a;
  }
  FUN_4156d024(param_1,pQVar9);
  FUN_4156cdb8(&local_48,pQVar9);
  uVar16 = QIODevice::isWritable((QIODevice *)aQStack_40);
  iVar1 = (int)uVar16;
  if (iVar1 == 0) {
LAB_4156ef0e:
    if (*(int *)(param_1 + 100) == 0) {
      *(undefined4 *)(param_1 + 100) = 1;
    }
  }
  else {
    QFileDevice::seek(CONCAT44((int)((ulonglong)uVar16 >> 0x20),aQStack_40));
    if (1 < *(int *)(param_1 + 0x40)) {
      if (*(int *)(param_1 + 0x7c) != 0) {
        local_44 = (QMapDataBase *)QMapDataBase::shared_null;
        if (*(int *)(local_48 + 0xc) == 0) {
          local_38 = local_48 + 8;
        }
        else {
          local_38 = *(uint *)(local_48 + 0x14);
        }
        while (local_38 != local_48 + 8U) {
          pQVar11 = (QString *)(local_38 + 0xc);
          pQVar8 = (QVariant *)(local_38 + 0x10);
          if (1 < *(uint *)local_44) {
            pQVar5 = (QMapDataBase *)QMapDataBase::createData();
            if (*(int *)(local_44 + 0xc) != 0) {
              puVar6 = (uint *)FUN_41570650(*(int *)(local_44 + 0xc),pQVar5);
              uVar4 = *puVar6;
              *(uint **)(pQVar5 + 0xc) = puVar6;
              *puVar6 = uVar4 & 3 | (uint)(pQVar5 + 8);
            }
            iVar2 = FUN_414d5546(local_44);
            if (iVar2 == 0) {
              FUN_4156fcdc(local_44);
            }
            local_44 = pQVar5;
            QMapDataBase::recalcMostLeftNode(pQVar5);
          }
          pQVar13 = (QMapDataBase *)0x0;
          pQVar5 = *(QMapDataBase **)(local_44 + 0xc);
          local_5c = iVar1;
          local_54 = local_44 + 8;
          while (pQVar10 = pQVar5, pQVar10 != (QMapDataBase *)0x0) {
            iVar2 = operator<((QString *)(pQVar10 + 0xc),pQVar11);
            if (iVar2 == 0) {
              pQVar5 = *(QMapDataBase **)(pQVar10 + 4);
              pQVar13 = pQVar10;
              local_5c = iVar1;
            }
            else {
              pQVar5 = *(QMapDataBase **)(pQVar10 + 8);
              local_5c = 0;
            }
            local_54 = pQVar10;
          }
          if ((pQVar13 == (QMapDataBase *)0x0) ||
             (iVar2 = operator<(pQVar11,(QString *)(pQVar13 + 0xc)), iVar2 != 0)) {
            FUN_4156f206(local_44,pQVar11,pQVar8,local_54,local_5c);
          }
          else {
            QVariant::operator=((QVariant *)(pQVar13 + 0x10),pQVar8);
          }
          FUN_4156f0ca(&local_38);
        }
        iVar1 = (**(code **)(param_1 + 0x7c))(aQStack_40,&local_44);
        FUN_4156fcfc(&local_44);
        if (iVar1 != 0) goto LAB_4156edf0;
      }
      goto LAB_4156ef0e;
    }
    uVar16 = FUN_4156e508(param_1,aQStack_40,&local_48);
    if ((int)uVar16 == 0) {
      QFileDevice::seek(CONCAT44((int)((ulonglong)uVar16 >> 0x20),aQStack_40));
      FUN_4156e508(param_1,aQStack_40,pQVar9 + 0x14);
      goto LAB_4156ef0e;
    }
LAB_4156edf0:
    lVar15 = QFileDevice::pos((QFileDevice *)aQStack_40);
    QFile::resize((QFile *)aQStack_40,lVar15);
    QFileDevice::syncToDisk((QFileDevice *)aQStack_40);
    local_38 = *(uint *)(pQVar9 + 0x10);
    *(undefined1 **)(pQVar9 + 0x10) = QMapDataBase::shared_null;
    FUN_4156fd56((QDateTime *)&local_38);
    if (*(int *)(pQVar9 + 0x14) != local_48) {
      FUN_4156f4ee((QDateTime *)&local_38,&local_48);
      uVar4 = *(uint *)(pQVar9 + 0x14);
      *(uint *)(pQVar9 + 0x14) = local_38;
      local_38 = uVar4;
      FUN_4156fdb0((QDateTime *)&local_38);
    }
    FUN_4156fe1c(pQVar9 + 0x18);
    FUN_4156fe1c(pQVar9 + 0x1c);
    QFileInfo::QFileInfo((QFileInfo *)&local_44,pQVar9);
    uVar16 = QFileInfo::size((QFileInfo *)&local_44);
    *(undefined8 *)(pQVar9 + 8) = uVar16;
    QFileInfo::lastModified();
    QDateTime::operator=((QDateTime *)(pQVar9 + 4),(QDateTime *)&local_38);
    QDateTime::~QDateTime((QDateTime *)&local_38);
    QFileInfo::~QFileInfo((QFileInfo *)&local_44);
  }
  FUN_4156fdb0(&local_48);
LAB_4156ef9a:
  QFileInfo::~QFileInfo(aQStack_4c);
  QFile::~QFile((QFile *)aQStack_40);
  return;
}
