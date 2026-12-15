// 功能：内部函数：初始化全局对象并登记析构回调；调用 QByteArray::toLower、DataMemoryBarrier、__cxa_guard_acquire、QMutex::QMutex、__cxa_guard_release，使用字符串 "png"，并访问全局量 DAT_41bfaabc，按多分支选择处理路径。
// 名称：FUN_41af8258
// 地址：0x41af8258
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_41af8258(QIODevice *param_1,int *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  QImageIOHandler *this;
  byte bVar11;
  undefined4 **ppuVar12;
  int iVar13;
  undefined8 uVar14;
  int local_68;
  undefined4 *local_54;
  undefined4 *local_50;
  QMapNodeBase *local_4c;
  QString aQStack_48 [4];
  QFileInfo aQStack_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 *local_38 [5];

  if ((param_3 == 0) && (*(int *)(*param_2 + 4) == 0)) {
    return (QImageIOHandler *)0x0;
  }
  ppuVar12 = &local_54;
  QByteArray::toLower();
  local_50 = &QArrayData::shared_null;
  DataMemoryBarrier(0x1b);
  bVar11 = DAT_41bfaabc & 1;
  if (((DAT_41bfaabc & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41bfaabc), iVar2 != 0)) {
    QMutex::QMutex((QMutex *)&DAT_41bfaac0,bVar11);
    __cxa_guard_release(&DAT_41bfaabc);
    __aeabi_atexit(&DAT_41bfaac0,QMutex::~QMutex,&DAT_41bf7cf4);
  }
  QMutex::lock();
  iVar2 = FUN_41af7d1c();
  QFactoryLoader::keyMap();
  if ((((param_1 == (QIODevice *)0x0) || (*(int *)(*param_2 + 4) != 0)) || (param_3 == 0)) ||
     ((param_4 != 0 ||
      (piVar5 = (int *)QMetaObject::cast((QObject *)&QFile::staticMetaObject), piVar5 == (int *)0x0)
      ))) {
LAB_41af82f4:
    local_68 = -1;
  }
  else {
    (**(code **)(*piVar5 + 0x70))(aQStack_48,piVar5);
    QFileInfo::QFileInfo(aQStack_44,aQStack_48);
    QFileInfo::suffix();
    QString::toLower();
    QString::toLatin1_helper_inplace((QString *)local_38);
    puVar1 = local_50;
    local_50 = local_38[0];
    iVar8 = local_38[0][1];
    local_38[0] = puVar1;
    FUN_41adc2cc((QString *)local_38);
    FUN_41ad6ade(&local_3c);
    FUN_41ad6ade(&local_40);
    QFileInfo::~QFileInfo(aQStack_44);
    FUN_41ad6ade(aQStack_48);
    if (iVar8 == 0) goto LAB_41af82f4;
    FUN_41ae8294(&local_3c,&local_50);
    local_38[0] = (undefined4 *)0xffffffff;
    local_68 = FUN_41af959e(&local_4c,&local_3c,(QString *)local_38);
    FUN_41ad6ade(&local_3c);
  }
  if (local_54[1] == 0) {
    ppuVar12 = &local_50;
  }
  local_40 = *ppuVar12;
  FUN_41ad6a76();
  if (param_4 != 0) {
    local_38[0] = local_40;
    local_40 = &QArrayData::shared_null;
    FUN_41adc2cc(local_38);
  }
  if (local_68 != -1) {
    if (param_1 == (QIODevice *)0x0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    }
    FUN_41ae8294(&local_3c,&local_50);
    local_38[0] = (undefined4 *)0xffffffff;
    iVar8 = FUN_41af959e(&local_4c,&local_3c,local_38);
    FUN_41ad6ade(&local_3c);
    if (iVar8 == -1) {
LAB_41af88ae:
      if (param_1 == (QIODevice *)0x0) goto LAB_41af832c;
      this = (QImageIOHandler *)0x0;
LAB_41af88b6:
      iVar8 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
      if (iVar8 == 0) {
        (**(code **)(*(int *)param_1 + 0x44))
                  (param_1,*(code **)(*(int *)param_1 + 0x44),(int)uVar14,
                   (int)((ulonglong)uVar14 >> 0x20));
      }
    }
    else {
      QFactoryLoader::instance(iVar2);
      piVar5 = (int *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
      if (piVar5 == (int *)0x0) goto LAB_41af88ae;
      iVar8 = (**(code **)(*piVar5 + 0x30))(piVar5,param_1,&local_40);
      if (-1 < iVar8 << 0x1f) goto LAB_41af88ae;
      this = (QImageIOHandler *)(**(code **)(*piVar5 + 0x34))(piVar5,param_1,&local_40);
      if (param_1 != (QIODevice *)0x0) goto LAB_41af88b6;
    }
    if (this == (QImageIOHandler *)0x0) goto LAB_41af832c;
    goto LAB_41af84de;
  }
LAB_41af832c:
  if (local_40[1] == 0) {
LAB_41af8336:
    if (param_3 == 0) {
      iVar8 = param_4;
LAB_41af8340:
      if (iVar8 != 0) goto LAB_41af86e2;
    }
    else {
LAB_41af86e2:
      if (param_1 == (QIODevice *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      }
      FUN_41af9624(local_38,&local_4c);
      iVar10 = local_38[0][2];
      iVar8 = local_38[0][3];
      FUN_41adc368(local_38);
      for (iVar13 = 0; iVar13 < iVar8 - iVar10; iVar13 = iVar13 + 1) {
        if (local_68 != iVar13) {
          QFactoryLoader::instance(iVar2);
          piVar5 = (int *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
          if (piVar5 != (int *)0x0) {
            local_38[0] = &QArrayData::shared_null;
            uVar6 = (**(code **)(*piVar5 + 0x30))(piVar5,param_1,local_38);
            FUN_41adc2cc(local_38);
            if ((uVar6 & 1) != 0) {
              this = (QImageIOHandler *)(**(code **)(*piVar5 + 0x34))(piVar5,param_1,&local_40);
              if (param_1 != (QIODevice *)0x0) goto LAB_41af8888;
              goto LAB_41af8770;
            }
          }
        }
      }
      if (param_1 != (QIODevice *)0x0) {
        this = (QImageIOHandler *)0x0;
LAB_41af8888:
        iVar2 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
        if (iVar2 == 0) {
          (**(code **)(*(int *)param_1 + 0x44))
                    (param_1,*(code **)(*(int *)param_1 + 0x44),(int)uVar14,
                     (int)((ulonglong)uVar14 >> 0x20));
        }
LAB_41af8770:
        if (this != (QImageIOHandler *)0x0) goto LAB_41af84de;
      }
      if ((param_3 != 0) || (param_4 != 0)) {
        if (local_50[1] != 0) {
          uVar6 = 0;
          do {
            if ((char *)(&DAT_41bebb10)[uVar6 * 2] == (char *)0x0) {
              iVar2 = local_50[1];
            }
            else {
              iVar2 = qstrcmp((QByteArray *)&local_50,(char *)(&DAT_41bebb10)[uVar6 * 2]);
            }
            if (iVar2 == 0) goto LAB_41af878a;
            uVar6 = uVar6 + 1;
          } while (uVar6 != 4);
        }
        uVar6 = 0;
LAB_41af878a:
        iVar2 = 6;
        local_38[0] = &QArrayData::shared_null;
        while (param_1 != (QIODevice *)0x0) {
          iVar2 = iVar2 + -1;
          if (iVar2 == 0) {
            this = (QImageIOHandler *)0x0;
            goto LAB_41af886e;
          }
          uVar14 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
          switch(uVar6) {
          case 0:
            iVar8 = FUN_41b07bcc(param_1);
            if (iVar8 == 0) break;
            this = operator_new(0xc);
            FUN_41b07b6c();
            goto LAB_41af8802;
          case 1:
            iVar8 = FUN_41b04798(param_1);
            if (iVar8 != 0) {
              this = operator_new(0x4c);
              FUN_41b0462c(this,1);
              goto LAB_41af8802;
            }
            break;
          case 2:
            iVar8 = FUN_41b05e26(param_1);
            if (iVar8 != 0) {
              this = operator_new(0x18);
              FUN_41b05b70();
              goto LAB_41af8802;
            }
            break;
          case 3:
            iVar8 = FUN_41b0657c(param_1);
            if (iVar8 != 0) {
              this = operator_new(0x28);
              FUN_41b06484();
              goto LAB_41af8802;
            }
          }
          this = (QImageIOHandler *)0x0;
LAB_41af8802:
          iVar8 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
          if (iVar8 == 0) {
            (**(code **)(*(int *)param_1 + 0x44))
                      (param_1,*(code **)(*(int *)param_1 + 0x44),(int)uVar14,
                       (int)((ulonglong)uVar14 >> 0x20));
          }
          if (this != (QImageIOHandler *)0x0) goto LAB_41af886e;
          uVar6 = uVar6 + 1 & 3;
        }
        this = (QImageIOHandler *)0x0;
LAB_41af886e:
        FUN_41adc2cc(local_38);
        if (this != (QImageIOHandler *)0x0) goto LAB_41af84de;
      }
    }
    this = (QImageIOHandler *)0x0;
  }
  else {
    if (param_4 == 0) {
      if (param_1 == (QIODevice *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      }
      if (param_3 == 0) {
        pcVar4 = (char *)((int)local_40 + local_40[3]);
        iVar8 = 0;
        if (pcVar4 != (char *)0x0) {
          for (; (local_40[1] != iVar8 && (pcVar4[iVar8] != '\0')); iVar8 = iVar8 + 1) {
          }
        }
        local_3c = QString::fromLatin1_helper(pcVar4,iVar8);
        local_38[0] = (undefined4 *)0xffffffff;
        iVar8 = FUN_41af959e(&local_4c,&local_3c,local_38);
        FUN_41ad6ade(&local_3c);
        if (iVar8 == -1) goto LAB_41af88a4;
        QFactoryLoader::instance(iVar2);
        piVar5 = (int *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
        if ((piVar5 == (int *)0x0) ||
           (iVar8 = (**(code **)(*piVar5 + 0x30))(piVar5,param_1,&local_40), -1 < iVar8 << 0x1f))
        goto LAB_41af88a4;
        pcVar9 = *(code **)(*piVar5 + 0x34);
LAB_41af85ae:
        this = (QImageIOHandler *)(*pcVar9)(piVar5,param_1,&local_40);
        if (param_1 != (QIODevice *)0x0) goto LAB_41af85b8;
LAB_41af85ce:
        if (this != (QImageIOHandler *)0x0) goto LAB_41af84de;
      }
      else {
        FUN_41af9624(local_38,&local_4c);
        iVar10 = local_38[0][2];
        iVar8 = local_38[0][3];
        FUN_41adc368(local_38);
        for (iVar13 = 0; iVar13 < iVar8 - iVar10; iVar13 = iVar13 + 1) {
          if (local_68 != iVar13) {
            QFactoryLoader::instance(iVar2);
            piVar5 = (int *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
            if ((piVar5 != (int *)0x0) &&
               (iVar3 = (**(code **)(*piVar5 + 0x30))(piVar5,param_1,&local_40), iVar3 << 0x1f < 0))
            {
              pcVar9 = *(code **)(*piVar5 + 0x34);
              goto LAB_41af85ae;
            }
          }
        }
LAB_41af88a4:
        if (param_1 != (QIODevice *)0x0) {
          this = (QImageIOHandler *)0x0;
LAB_41af85b8:
          iVar8 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
          if (iVar8 == 0) {
            (**(code **)(*(int *)param_1 + 0x44))
                      (param_1,*(code **)(*(int *)param_1 + 0x44),(int)uVar14,
                       (int)((ulonglong)uVar14 >> 0x20));
          }
          goto LAB_41af85ce;
        }
      }
      if (local_40[1] != 0) goto LAB_41af8506;
      iVar8 = param_3;
      goto LAB_41af8340;
    }
LAB_41af8506:
    iVar8 = qstrcmp((QByteArray *)&local_40,"png");
    if (iVar8 == 0) {
      this = operator_new(0xc);
      FUN_41b07b6c();
    }
    else {
      iVar8 = qstrcmp((QByteArray *)&local_40,"bmp");
      if (iVar8 == 0) {
        this = operator_new(0x4c);
        uVar7 = 1;
      }
      else {
        iVar8 = qstrcmp((QByteArray *)&local_40,"dib");
        if (iVar8 != 0) {
          iVar8 = qstrcmp((QByteArray *)&local_40,"xpm");
          if (iVar8 == 0) {
            this = operator_new(0x28);
            FUN_41b06484();
          }
          else {
            iVar8 = qstrcmp((QByteArray *)&local_40,"xbm");
            if (iVar8 != 0) goto LAB_41af8336;
            this = operator_new(0x18);
            FUN_41b05b70();
            QVariant::QVariant((QVariant *)local_38,(QByteArray *)&local_40);
            FUN_41b05b4c(this,9,(QVariant *)local_38);
            QVariant::~QVariant((QVariant *)local_38);
          }
          goto LAB_41af84de;
        }
        this = operator_new(0x4c);
        uVar7 = 0;
      }
      FUN_41b0462c(this,uVar7);
    }
LAB_41af84de:
    QImageIOHandler::setDevice(this,param_1);
    if (local_54[1] != 0) {
      QImageIOHandler::setFormat(this,(QByteArray *)&local_54);
    }
  }
  FUN_41adc2cc(&local_40);
  iVar2 = FUN_41ad6ab4(local_4c);
  if (iVar2 == 0) {
    if (*(int *)(local_4c + 0xc) != 0) {
      FUN_41ad7d90();
      QMapDataBase::freeTree(local_4c,*(int *)(local_4c + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)local_4c);
  }
  QMutex::unlock();
  FUN_41adc2cc(&local_50);
  FUN_41adc2cc(&local_54);
  return this;
}
