// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、FUN_414f8bc8、std::swap<QVariant::Private>、QVariant::~QVariant、FUN_414d7bdc，使用字符串 "text/plain"，并访问全局量 LAB_415a9004，按多分支选择处理路径。
// 名称：FUN_415a8e30
// 地址：0x415a8e30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_415a8e30(QVariant *param_1,int param_2,QString *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  QVariant *pQVar3;
  int iVar4;
  void *pvVar5;
  QByteArray *pQVar6;
  QByteArray *this;
  QTextCodec *extraout_r2;
  bool bVar7;
  int local_88;
  QByteArray aQStack_78 [4];
  undefined1 *local_74;
  undefined1 *local_70;
  undefined4 uStack_6c;
  Private aPStack_68 [8];
  uint local_60;
  int local_58 [4];
  int local_48 [4];
  undefined1 *local_38;
  undefined4 uStack_34;

  (**(code **)(**(int **)(param_2 + 4) + 0x38))(aPStack_68);
  FUN_414dabe4((QString *)&local_38,"text/plain");
  iVar1 = QString::operator==(param_3,local_38,uStack_34);
  if ((iVar1 != 0) && ((local_60 & 0x3fffffff) == 0)) {
    FUN_414dabe4((QString *)&local_38,"text/uri-list");
    FUN_414f8bc8((QVariant *)local_48,local_38,uStack_34);
    FUN_415a8e30((Private *)local_58,param_2,(QVariant *)local_48,9);
    std::swap<QVariant::Private>(aPStack_68,(Private *)local_58);
    QVariant::~QVariant((QVariant *)local_58);
    FUN_414d7bdc((QVariant *)local_48);
    iVar1 = QVariant::type((QVariant *)aPStack_68);
    if (iVar1 == 0x11) {
      QVariant::toUrl();
      QUrl::toDisplayString((QString *)&local_38,(Private *)local_58,0);
      QVariant::QVariant((QVariant *)local_48,(QString *)&local_38);
      std::swap<QVariant::Private>(aPStack_68,(Private *)local_48);
      QVariant::~QVariant((QVariant *)local_48);
      FUN_414d7bdc((QString *)&local_38);
      QUrl::~QUrl((QUrl *)local_58);
    }
    else {
      iVar1 = QVariant::type((QVariant *)aPStack_68);
      if (iVar1 == 9) {
        local_74 = QArrayData::shared_null;
        QVariant::toList();
        local_88 = 0;
        for (iVar1 = 0; iVar1 < *(int *)(local_70 + 0xc) - *(int *)(local_70 + 8); iVar1 = iVar1 + 1
            ) {
          pQVar3 = (QVariant *)FUN_415a99dc(&local_70,iVar1);
          iVar4 = QVariant::type(pQVar3);
          if (iVar4 == 0x11) {
            FUN_415a99dc(&local_70,iVar1);
            QVariant::toUrl();
            QUrl::toDisplayString((QVariant *)local_48,(QUrl *)local_58,0);
            QString::QString((QString *)&local_38,*(int *)(local_48[0] + 4) + 1,0);
            iVar4 = *(int *)(local_48[0] + 4);
            pvVar5 = memcpy(local_38 + *(int *)(local_38 + 0xc),
                            (void *)(local_48[0] + *(int *)(local_48[0] + 0xc)),iVar4 << 1);
            *(undefined2 *)((int)pvVar5 + iVar4 * 2) = 10;
            QString::append((QString *)&local_74,(QString *)&local_38);
            FUN_414d7bdc((QString *)&local_38);
            FUN_414d7bdc((QVariant *)local_48);
            QUrl::~QUrl((QUrl *)local_58);
            local_88 = local_88 + 1;
          }
        }
        if (local_88 == 1) {
          QString::chop((QString *)&local_74,1);
        }
        QVariant::QVariant((QVariant *)&local_38,(QString *)&local_74);
        std::swap<QVariant::Private>(aPStack_68,(Private *)&local_38);
        QVariant::~QVariant((QVariant *)&local_38);
        FUN_4156f1da(&local_70);
        FUN_414d7bdc((QString *)&local_74);
      }
    }
  }
  uVar2 = QVariant::type((QVariant *)aPStack_68);
  if ((param_4 == uVar2) || ((local_60 & 0x3fffffff) == 0)) goto switchD_415a91f6_caseD_b;
  if (param_4 == 0x11) {
    iVar1 = QVariant::type((QVariant *)aPStack_68);
    bVar7 = iVar1 == 9;
LAB_415a9004:
    if (bVar7) goto switchD_415a91f6_caseD_b;
  }
  else {
    if (param_4 == 9) {
      iVar1 = QVariant::type((QVariant *)aPStack_68);
      bVar7 = iVar1 == 0x11;
      goto LAB_415a9004;
    }
    if (param_4 == 0x41) {
      iVar1 = QVariant::type((QVariant *)aPStack_68);
      bVar7 = iVar1 == 0x46;
      goto LAB_415a9004;
    }
    if (param_4 == 0x46) {
      iVar1 = QVariant::type((QVariant *)aPStack_68);
      bVar7 = iVar1 == 0x41;
      goto LAB_415a9004;
    }
  }
  iVar1 = QVariant::type((QVariant *)aPStack_68);
  if (iVar1 == 0xc) {
    if (param_4 == 0x11) {
LAB_415a9122:
      this = aQStack_78;
      QVariant::toByteArray();
      iVar1 = QByteArray::endsWith(this,'\0');
      if (iVar1 != 0) {
        QByteArray::chop(this,1);
      }
      QByteArray::split((char)&local_74);
      local_70 = QListData::shared_null;
      for (iVar1 = 0; iVar1 < *(int *)(local_74 + 0xc) - *(int *)(local_74 + 8); iVar1 = iVar1 + 1)
      {
        QByteArray::trimmed();
        if (*(int *)(local_58[0] + 4) != 0) {
          QUrl::fromEncoded((QUrl *)local_48,local_58,0);
          QVariant::QVariant((QVariant *)&local_38,(QUrl *)local_48);
          FUN_4156fc5c(&local_70,(QString *)&local_38);
          QVariant::~QVariant((QVariant *)&local_38);
          QUrl::~QUrl((QUrl *)local_48);
        }
        FUN_414d7bbc(local_58);
      }
      QVariant::QVariant(param_1,(QList *)&local_70);
      FUN_4156f1da((QList *)&local_70);
      FUN_415155e0(&local_74);
LAB_415a90d6:
      FUN_414d7bbc(this);
      goto LAB_415a90f2;
    }
    if (param_4 < 0x12) {
      if (param_4 == 9) {
        FUN_414dabe4((QString *)&local_38,"text/uri-list");
        local_70 = local_38;
        uStack_6c = uStack_34;
        iVar1 = QString::operator==(param_3,local_38,uStack_34);
        if (iVar1 != 0) goto LAB_415a9122;
      }
      else if (param_4 == 10) {
        this = (QByteArray *)local_48;
        QVariant::toByteArray();
        QByteArray::QByteArray((QByteArray *)&local_38,"utf-8",-1);
        pQVar6 = (QByteArray *)QTextCodec::codecForName((QByteArray *)&local_38);
        FUN_414d7bbc((QString *)&local_38);
        FUN_414dabe4((QString *)&local_38,"text/html");
        iVar1 = QString::operator==(param_3,local_38,uStack_34);
        if (iVar1 != 0) {
          QTextCodec::codecForHtml((QTextCodec *)this,pQVar6,extraout_r2);
        }
        QTextCodec::toUnicode((QByteArray *)&local_38);
        QVariant::QVariant(param_1,(QString *)&local_38);
        FUN_414d7bdc((QString *)&local_38);
        goto LAB_415a90d6;
      }
    }
    else if (param_4 == 0x43) {
      QVariant::QVariant((QVariant *)&local_38,(QVariant *)aPStack_68);
      QVariant::convert((QVariant *)&local_38,0x43);
      FUN_415a999c(param_1,(QString *)&local_38);
      QVariant::~QVariant((QVariant *)&local_38);
      goto LAB_415a90f2;
    }
    goto switchD_415a91f6_caseD_b;
  }
  if (param_4 != 0xc) goto switchD_415a91f6_caseD_b;
  uVar2 = QVariant::type((QVariant *)aPStack_68);
  if (0x11 < uVar2) {
    if (uVar2 == 0x43) {
switchD_415a91f6_caseD_c:
      QVariant::toByteArray();
      QVariant::QVariant(param_1,(QByteArray *)&local_38);
      this = (QByteArray *)&local_38;
      goto LAB_415a90d6;
    }
    goto switchD_415a91f6_caseD_b;
  }
  if (uVar2 < 9) goto switchD_415a91f6_caseD_b;
  switch(uVar2) {
  case 9:
    local_70 = QArrayData::shared_null;
    QVariant::toList();
    for (iVar1 = 0; iVar1 < *(int *)(local_58[0] + 0xc) - *(int *)(local_58[0] + 8);
        iVar1 = iVar1 + 1) {
      pQVar3 = (QVariant *)FUN_415a99dc(local_58,iVar1);
      iVar4 = QVariant::type(pQVar3);
      if (iVar4 == 0x11) {
        FUN_415a99dc(local_58,iVar1);
        QVariant::toUrl();
        QUrl::toEncoded((QString *)&local_38,(QUrl *)local_48,0x1f00000);
        QByteArray::append((QByteArray *)&local_70,(QByteArray *)&local_38);
        FUN_414d7bbc((QString *)&local_38);
        QUrl::~QUrl((QUrl *)local_48);
        QByteArray::append((QByteArray *)&local_70,"\r\n");
      }
    }
    this = (QByteArray *)&local_70;
    if (*(int *)(local_70 + 4) != 0) {
      QVariant::QVariant(param_1,this);
      FUN_4156f1da(local_58);
      goto LAB_415a90d6;
    }
    FUN_4156f1da(local_58);
    FUN_414d7bbc(this);
  default:
switchD_415a91f6_caseD_b:
    FUN_415a999c(param_1,aPStack_68);
    break;
  case 10:
    QVariant::toString();
    QString::toUtf8_helper((QString *)&local_38,(QString *)local_48);
    QVariant::QVariant(param_1,(QByteArray *)&local_38);
    FUN_414d7bbc((QString *)&local_38);
    FUN_414d7bdc((QString *)local_48);
    break;
  case 0xc:
    goto switchD_415a91f6_caseD_c;
  case 0x11:
    QVariant::toUrl();
    QUrl::toEncoded((QString *)&local_38,(QUrl *)local_48,0x1f00000);
    QVariant::QVariant(param_1,(QByteArray *)&local_38);
    FUN_414d7bbc((QString *)&local_38);
    QUrl::~QUrl((QUrl *)local_48);
  }
LAB_415a90f2:
  QVariant::~QVariant((QVariant *)aPStack_68);
  return param_1;
}
