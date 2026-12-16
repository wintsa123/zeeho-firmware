// 功能：实现 write：设置、写入或发送数据；调用 QMetaProperty::write、isWritable、QVariant::QVariant、isEnumType、FUN_4159c804，操作全局量 LAB_4159efa6、LAB_4159efc6，根据条件分支处理，返回处理结果。
// 名称：write
// 地址：0x4159ee30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::write(QObject*, QVariant const&) const */

bool __thiscall QMetaProperty::write(QMetaProperty *this,QObject *param_1,QVariant *param_2)

{
  int iVar1;
  int *piVar2;
  char *__s2;
  uint uVar3;
  char *extraout_r1;
  char *extraout_r1_00;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  QVariant *pQVar7;
  bool bVar8;
  undefined8 uVar9;
  int local_78 [2];
  QVariant aQStack_70 [16];
  QVariant aQStack_60 [16];
  QVariant aQStack_50 [16];
  QVariant local_40 [16];
  QVariant *local_30;
  QVariant *pQStack_2c;
  undefined1 *local_28;
  int *local_24;

  if ((param_1 == (QObject *)0x0) || (iVar1 = isWritable(this), iVar1 == 0)) {
    return false;
  }
  ::QVariant::QVariant(aQStack_70,param_2);
  iVar1 = isEnumType(this);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)this + 8);
    uVar6 = *(uint *)(iVar1 + (*(int *)(this + 8) * 3 + *(int *)(iVar1 + 0x1c) + 1) * 4);
    pQVar7 = (QVariant *)0x0;
    if ((int)uVar6 < 0) {
      uVar9 = FUN_4159c804(*(int *)this,uVar6 & 0x7fffffff);
      pQVar7 = (QVariant *)uVar9;
      uVar6 = QMetaType::type((QMetaType *)pQVar7,(char *)((ulonglong)uVar9 >> 0x20));
    }
    if (uVar6 == 0) {
      __s2 = (char *)::QVariant::typeName();
      pcVar4 = (char *)0x0;
      if ((__s2 == (char *)0x0) ||
         (iVar1 = strcmp((char *)pQVar7,__s2), pcVar4 = extraout_r1_00, iVar1 != 0)) {
        uVar6 = ::QVariant::nameToType(pQVar7,pcVar4);
      }
      else {
        uVar6 = ::QVariant::userType(param_2);
      }
      if (uVar6 != 0) goto LAB_4159efa6;
    }
    else {
LAB_4159efa6:
      if ((((uVar6 == 0x29) || (uVar3 = ::QVariant::userType(param_2), uVar3 == uVar6)) ||
          (0x3ff < uVar6)) || (iVar1 = ::QVariant::convert(aQStack_70,uVar6), iVar1 != 0))
      goto LAB_4159efc6;
    }
LAB_4159ef16:
    bVar8 = false;
  }
  else {
    iVar1 = ::QVariant::type(aQStack_70);
    if (iVar1 == 10) {
      iVar1 = isFlagType(this);
      if (iVar1 == 0) {
        ::QVariant::toByteArray();
        iVar1 = QMetaEnum::keyToValue
                          ((QMetaEnum *)(this + 0xc),(char *)(local_30 + *(int *)(local_30 + 0xc)),
                           (bool *)local_40);
        pQVar7 = aQStack_50;
        ::QVariant::QVariant(pQVar7,iVar1);
      }
      else {
        ::QVariant::toByteArray();
        iVar1 = QMetaEnum::keysToValue
                          ((QMetaEnum *)(this + 0xc),(char *)(local_30 + *(int *)(local_30 + 0xc)),
                           (bool *)local_40);
        pQVar7 = aQStack_60;
        ::QVariant::QVariant(pQVar7,iVar1);
      }
      std::swap<QVariant::Private>((Private *)aQStack_70,(Private *)pQVar7);
      ::QVariant::~QVariant(pQVar7);
      FUN_414d7bbc(&local_30);
      bVar8 = false;
      if (local_40[0] == (QVariant)0x0) goto LAB_4159eedc;
    }
    else {
      iVar1 = ::QVariant::type(aQStack_70);
      if ((iVar1 != 2) && (iVar1 = ::QVariant::type(aQStack_70), iVar1 != 3)) {
        FUN_4159eb00(&local_30,this + 0xc);
        iVar1 = QMetaType::type((QMetaType *)(local_30 + *(int *)(local_30 + 0xc)),extraout_r1);
        FUN_414d7bbc(&local_30);
        if ((iVar1 == 0) ||
           ((iVar5 = ::QVariant::userType(aQStack_70), iVar1 != iVar5 ||
            (iVar1 = ::QVariant::constData(aQStack_70), iVar1 == 0)))) goto LAB_4159ef16;
        piVar2 = (int *)::QVariant::constData(aQStack_70);
        ::QVariant::QVariant(local_40,*piVar2);
        std::swap<QVariant::Private>((Private *)aQStack_70,(Private *)local_40);
        ::QVariant::~QVariant(local_40);
      }
    }
    ::QVariant::convert(aQStack_70,2);
    uVar6 = 0;
LAB_4159efc6:
    local_30 = (QVariant *)0x0;
    local_78[0] = -1;
    local_78[1] = 0;
    local_24 = local_78 + 1;
    pQStack_2c = aQStack_70;
    if (uVar6 == 0x29) {
      local_30 = aQStack_70;
      local_28 = (undefined1 *)local_78;
    }
    else {
      local_28 = (undefined1 *)local_78;
      local_30 = (QVariant *)::QVariant::data(aQStack_70);
    }
    iVar5 = *(int *)(this + 8);
    iVar1 = QMetaObject::propertyOffset(*(QMetaObject **)this);
    QMetaObject::metacall(param_1,2,iVar5 + iVar1,&local_30);
    bVar8 = local_78[0] != 0;
  }
LAB_4159eedc:
  ::QVariant::~QVariant(aQStack_70);
  return bVar8;
}
