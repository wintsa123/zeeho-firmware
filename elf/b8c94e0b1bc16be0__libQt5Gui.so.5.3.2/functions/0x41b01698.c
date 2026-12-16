// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QIcon::QIcon、QIcon::~QIcon、QPixmap::QPixmap、QPixmap::isNull，使用字符串 "QPixmapIconEngine"，并访问全局量 PTR_FUN_41b00a08_1_41bf1a58，根据条件分支处理。
// 名称：operator>>
// 地址：0x41b01698
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QIcon&) */

QDataStream * operator>>(QDataStream *param_1,QIcon *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  QString *pQVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 uVar6;
  int local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 uStack_3c;
  undefined4 *local_38;
  char *local_34;

  if (*(int *)(param_1 + 0x10) < 9) {
    if (*(int *)(param_1 + 0x10) == 8) {
      QIcon::QIcon((QIcon *)&local_38);
      uVar6 = *(undefined4 *)param_2;
      *(undefined4 **)param_2 = local_38;
      local_38 = (undefined4 *)uVar6;
      QIcon::~QIcon((QIcon *)&local_38);
      QPixmap::QPixmap((QPixmap *)&local_38);
      local_4c = &QArrayData::shared_null;
      local_40 = (undefined4 *)0xffffffff;
      uStack_3c = 0xffffffff;
      QDataStream::operator>>(param_1,&local_50);
      for (iVar1 = 0; iVar1 < local_50; iVar1 = iVar1 + 1) {
        operator>>(param_1,(QPixmap *)&local_38);
        operator>>(param_1,(QString *)&local_4c);
        operator>>(param_1,(QSize *)&local_40);
        QDataStream::operator>>(param_1,&local_48);
        QDataStream::operator>>(param_1,&local_44);
        iVar5 = QPixmap::isNull((QPixmap *)&local_38);
        if (iVar5 == 0) {
          QIcon::addPixmap(param_2,(QIcon *)&local_38,local_48);
        }
        else {
          QIcon::addFile(param_2,(QString *)&local_4c,(QSize *)&local_40,local_48,local_44);
        }
      }
      FUN_41ad6ade((QString *)&local_4c);
    }
    else {
      QPixmap::QPixmap((QPixmap *)&local_38);
      operator>>(param_1,(QPixmap *)&local_38);
      QIcon::addPixmap(param_2,(QIcon *)&local_38,0,1);
    }
    QPixmap::~QPixmap((QPixmap *)&local_38);
    return param_1;
  }
  QIcon::QIcon((QIcon *)&local_38);
  uVar6 = *(undefined4 *)param_2;
  *(undefined4 **)param_2 = local_38;
  local_38 = (undefined4 *)uVar6;
  QIcon::~QIcon((QIcon *)&local_38);
  local_40 = &QArrayData::shared_null;
  operator>>(param_1,(QString *)&local_40);
  local_38 = (undefined4 *)0x11;
  local_34 = "QPixmapIconEngine";
  iVar1 = QString::operator==((QString *)&local_40,0x11,"QPixmapIconEngine");
  if (iVar1 != 0) {
    operator_new(0x10);
    FUN_41afffb8();
    *(undefined4 *)param_2 = extraout_r2;
    puVar2 = operator_new(8);
    *puVar2 = &PTR_FUN_41b00a08_1_41bf1a58;
    puVar2[1] = &QArrayData::shared_null;
    **(undefined4 **)param_2 = puVar2;
    FUN_41b011e4(puVar2,param_1);
    goto LAB_41b0171c;
  }
  local_38 = (undefined4 *)0x11;
  local_34 = "QIconLoaderEngine";
  iVar1 = QString::operator==((QString *)&local_40,0x11,"QIconLoaderEngine");
  if (iVar1 == 0) {
    pQVar4 = (QString *)FUN_41b00448();
    iVar1 = QFactoryLoader::indexOf(pQVar4);
    if (iVar1 == -1) goto LAB_41b0171c;
    iVar1 = FUN_41b00448();
    QFactoryLoader::instance(iVar1);
    piVar3 = (int *)QMetaObject::cast((QObject *)&QIconEnginePlugin::staticMetaObject);
    if (piVar3 == (int *)0x0) goto LAB_41b0171c;
    local_38 = &QArrayData::shared_null;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x30))(piVar3,(QIcon *)&local_38);
    FUN_41ad6ade((QIcon *)&local_38);
    if (piVar3 == (int *)0x0) goto LAB_41b0171c;
    operator_new(0x10);
    FUN_41afffb8();
    *(undefined4 **)param_2 = extraout_r2_01;
    *extraout_r2_01 = piVar3;
  }
  else {
    operator_new(0x10);
    FUN_41afffb8();
    local_38 = &QArrayData::shared_null;
    *(undefined4 *)param_2 = extraout_r2_00;
    piVar3 = operator_new(0x10);
    FUN_41b02a16(piVar3,(QIcon *)&local_38);
    FUN_41ad6ade((QIcon *)&local_38);
    **(undefined4 **)param_2 = piVar3;
  }
  (**(code **)(*piVar3 + 0x24))(piVar3,param_1);
LAB_41b0171c:
  FUN_41ad6ade((QString *)&local_40);
  return param_1;
}
