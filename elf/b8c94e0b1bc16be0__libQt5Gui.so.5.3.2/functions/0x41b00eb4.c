// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPixmap::QPixmap、FUN_41b00cb0、QPixmap::isNull、FUN_41b025c8、FUN_41b0263c，操作全局量 LAB_41b00f2c、LAB_41b00f3a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b00eb4
// 地址：0x41b00eb4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41b00eb4(QPixmap *param_1,int *param_2,int *param_3,undefined4 ***param_4,
                      undefined4 param_5)

{
  int *piVar1;
  QPixmap *pQVar2;
  int iVar3;
  QPixmap *pQVar4;
  undefined4 ***pppuVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  QString *local_c8;
  undefined4 ****ppppuStack_c4;
  QString aQStack_c0 [4];
  undefined4 local_bc;
  QString *local_b8;
  undefined4 ****local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  QString *local_a0;
  undefined4 ****local_9c;
  undefined4 local_98;
  undefined *local_94;
  undefined4 *local_90;
  undefined8 *local_8c;
  undefined4 **local_88;
  undefined4 *local_84;
  QGuiApplication aQStack_80 [8];
  undefined4 ***local_78;
  undefined8 *local_74;
  QPixmap aQStack_70 [24];
  undefined4 ****local_58;
  QString **local_54;
  QString *local_40;
  undefined4 ****local_3c;

  QPixmap::QPixmap(aQStack_70);
  pQVar2 = (QPixmap *)FUN_41b00cb0(param_2,param_3,param_4,param_5,0);
  if (pQVar2 != (QPixmap *)0x0) {
    QPixmap::operator=(aQStack_70,pQVar2);
  }
  iVar3 = QPixmap::isNull(aQStack_70);
  if (iVar3 != 0) {
    piVar1 = param_2 + 1;
    iVar3 = *(int *)(*piVar1 + 4);
    do {
      iVar7 = iVar3;
      iVar3 = iVar7 + -1;
      if (iVar3 < 0) goto LAB_41b00f2c;
      pQVar4 = (QPixmap *)FUN_41b025c8(piVar1,iVar3);
    } while (pQVar2 != pQVar4);
    iVar6 = param_2[1];
    FUN_41b0263c(piVar1,iVar6 + iVar3 * 0x2c + *(int *)(iVar6 + 0xc),
                 iVar7 * 0x2c + *(int *)(iVar6 + 0xc) + iVar6);
LAB_41b00f2c:
    if (*(int *)(param_2[1] + 4) == 0) {
      QPixmap::QPixmap(param_1,aQStack_70);
    }
    else {
      (**(code **)(*param_2 + 0x10))(param_1,param_2,param_3,param_4,param_5);
    }
    goto LAB_41b00f3a;
  }
  QPixmap::size();
  if ((local_a0 != (QString *)0x0 || local_9c != (undefined4 ****)0x0) &&
     ((*param_3 < (int)local_a0 || (param_3[1] < (int)local_9c)))) {
    QSize::scaled(&local_c8,&local_a0,param_3,1);
    local_a0 = local_c8;
    local_9c = ppppuStack_c4;
  }
  local_98 = 3;
  local_94 = &DAT_41bca329;
  local_b0 = QPixmap::cacheKey(aQStack_70);
  local_90 = &local_98;
  local_8c = &local_b0;
  local_bc = *(undefined4 *)(pQVar2 + 0x24);
  local_88 = &local_90;
  local_84 = &local_bc;
  QGuiApplication::palette(aQStack_80);
  local_a8 = QPalette::cacheKey((QPalette *)aQStack_80);
  local_78 = &local_88;
  local_74 = &local_a8;
  local_b8 = local_a0;
  local_54 = &local_b8;
  local_b4 = local_9c;
  local_3c = &local_b4;
  local_58 = &local_78;
  local_40 = (QString *)&local_58;
  FUN_41b02390(aQStack_c0,(QPixmap *)&local_40);
  QPalette::~QPalette((QPalette *)aQStack_80);
  if (param_4 != (undefined4 ***)0x2) goto LAB_41b010ec;
  local_78 = param_4;
  local_40 = aQStack_c0;
  local_3c = &local_78;
  FUN_41b022e2((QString *)&local_58,(QPixmap *)&local_40);
  pppuVar5 = (undefined4 ***)QPixmapCache::find((QString *)&local_58,aQStack_70);
  FUN_41ad6ade((QString *)&local_58);
  if (pppuVar5 == (undefined4 ***)0x0) {
    local_78 = pppuVar5;
    local_40 = aQStack_c0;
    local_3c = &local_78;
    FUN_41b022e2((QString *)&local_58,(QPixmap *)&local_40);
    iVar3 = QPixmapCache::find((QString *)&local_58,aQStack_70);
    FUN_41ad6ade((QString *)&local_58);
    if (iVar3 == 0) {
LAB_41b010ec:
      local_78 = param_4;
      local_40 = aQStack_c0;
      local_3c = &local_78;
      FUN_41b022e2((QString *)&local_58,(QPixmap *)&local_40);
      iVar3 = QPixmapCache::find((QString *)&local_58,aQStack_70);
      FUN_41ad6ade((QString *)&local_58);
      if (iVar3 == 0) {
        QPixmap::size();
        if ((local_40 != local_a0) || (local_3c != local_9c)) {
          QPixmap::scaled((QPixmap *)&local_40,aQStack_70,&local_a0,0,1);
          FUN_41aee0e2(aQStack_70,(QPixmap *)&local_40);
          QPixmap::~QPixmap((QPixmap *)&local_40);
        }
        if ((*(undefined4 ****)(pQVar2 + 0x24) != param_4) && (param_4 != (undefined4 ***)0x0)) {
          QPixmap::QPixmap((QPixmap *)&local_58,aQStack_70);
          iVar3 = QMetaObject::cast((QObject *)&QGuiApplication::staticMetaObject);
          if (iVar3 != 0) {
            (**(code **)(**(int **)(iVar3 + 4) + 0x24))
                      ((QPixmap *)&local_40,*(int **)(iVar3 + 4),param_4,aQStack_70);
            FUN_41aee0e2((QString *)&local_58,(QPixmap *)&local_40);
            QPixmap::~QPixmap((QPixmap *)&local_40);
          }
          iVar3 = QPixmap::isNull((QPixmap *)&local_58);
          if (iVar3 == 0) {
            QPixmap::operator=(aQStack_70,(QPixmap *)&local_58);
          }
          QPixmap::~QPixmap((QPixmap *)&local_58);
        }
        local_78 = param_4;
        local_40 = aQStack_c0;
        local_3c = &local_78;
        FUN_41b022e2((QString *)&local_58,&local_40);
        QPixmapCache::insert((QString *)&local_58,aQStack_70);
        FUN_41ad6ade((QString *)&local_58);
      }
      goto LAB_41b0103e;
    }
    QPixmap::QPixmap((QPixmap *)&local_58,aQStack_70);
    iVar3 = QMetaObject::cast((QObject *)&QGuiApplication::staticMetaObject);
    if (iVar3 != 0) {
      (**(code **)(**(int **)(iVar3 + 4) + 0x24))
                ((QPixmap *)&local_40,*(int **)(iVar3 + 4),2,aQStack_70);
      FUN_41aee0e2((QString *)&local_58,(QPixmap *)&local_40);
      QPixmap::~QPixmap((QPixmap *)&local_40);
    }
    lVar8 = QPixmap::cacheKey(aQStack_70);
    lVar9 = QPixmap::cacheKey((QPixmap *)&local_58);
    if (lVar8 != lVar9) {
      QPixmap::~QPixmap((QPixmap *)&local_58);
      goto LAB_41b010ec;
    }
    QPixmap::QPixmap(param_1,aQStack_70);
    QPixmap::~QPixmap((QPixmap *)&local_58);
  }
  else {
LAB_41b0103e:
    QPixmap::QPixmap(param_1,aQStack_70);
  }
  FUN_41ad6ade(aQStack_c0);
LAB_41b00f3a:
  QPixmap::~QPixmap(aQStack_70);
  return param_1;
}
