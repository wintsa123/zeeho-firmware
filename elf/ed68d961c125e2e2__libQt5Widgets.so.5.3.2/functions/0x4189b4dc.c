// 功能：实现 styleHint：处理相关业务逻辑；调用 QCommonStyle::styleHint、FUN_418a78ac、QColor::rgba、QColor::rgb、QPlatformTheme::defaultThemeHint，操作全局量 LAB_4189b624、LAB_4189b8fe，按多分支选择处理路径，读写参数对象字段。
// 名称：styleHint
// 地址：0x4189b4dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::styleHint(QStyle::StyleHint, QStyleOption const*, QWidget const*,
   QStyleHintReturn*) const */

uint __thiscall
QCommonStyle::styleHint(QCommonStyle *this,undefined4 param_2,int *param_3,int param_4,int *param_5)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  QPen aQStack_4c [4];
  QTextCharFormat aQStack_48 [8];
  int local_40;
  int iStack_3c;
  int local_38;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;

  switch(param_2) {
  case 4:
  case 0x28:
  case 0x3b:
  case 0x59:
    uVar7 = 2;
    break;
  case 5:
  case 6:
  case 0x1c:
  case 0x21:
  case 0x25:
  case 0x29:
  case 0x2d:
  case 0x30:
  case 0x38:
  case 0x3e:
  case 0x41:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x58:
  case 0x5b:
  case 0x5d:
  case 0x5e:
  case 0x60:
  case 0x66:
    goto switchD_4189b4f8_caseD_5;
  default:
    goto switchD_4189b4f8_caseD_7;
  case 10:
    uVar7 = 0x84;
    break;
  case 0x10:
    uVar7 = 0x100;
    break;
  case 0x1f:
    uVar7 = 0x80;
    break;
  case 0x20:
    if (param_3 != (int *)0x0) {
      FUN_418a78ac(param_3 + 9,6);
      uVar7 = QColor::rgba();
      break;
    }
    goto switchD_4189b4f8_caseD_7;
  case 0x22:
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
    FUN_418a78ac(param_3 + 9,5);
    uVar7 = QColor::rgb();
    break;
  case 0x23:
    if (QGuiApplicationPrivate::platform_theme == (int *)0x0) {
      QPlatformTheme::defaultThemeHint(&local_30,0x1b);
    }
    else {
      (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
                (&local_30,QGuiApplicationPrivate::platform_theme,0x1b);
    }
    uVar1 = ::QVariant::toChar();
    uVar7 = (uint)uVar1;
    goto LAB_4189b624;
  case 0x2b:
    uVar7 = 0x4b;
    break;
  case 0x2c:
    uVar7 = 0x96;
    break;
  case 0x2e:
    uVar7 = 0xff;
    break;
  case 0x31:
    uVar7 = 0xb;
    break;
  case 0x34:
    uVar7 = 600;
    break;
  case 0x35:
    if (((param_4 != 0) && (param_5 != (int *)0x0)) && ((*param_5 < 2 && (param_5[1] == 0xf001)))) {
      iVar3 = *(int *)(param_4 + 0x14);
      local_28 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
      local_30 = 0;
      iStack_2c = 0;
      iStack_24 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
      QRegion::QRegion((QRegion *)&local_40,&local_30,0);
      iVar3 = param_5[2];
      param_5[2] = local_40;
      local_40 = iVar3;
      QRegion::~QRegion((QRegion *)&local_40);
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x43,0,0);
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      local_30 = (**(code **)(*piVar2 + 0x70))(piVar2,0x44,0,0);
      iVar4 = *(int *)(param_4 + 0x14);
      local_28 = (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) - local_30;
      iStack_24 = (*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14)) - iVar3;
      iStack_2c = iVar3;
      QRegion::QRegion((QRegion *)&local_40,&local_30,0);
      QRegion::operator-=((QRegion *)(param_5 + 2),(QRegion *)&local_40);
      QRegion::~QRegion((QRegion *)&local_40);
    }
    goto switchD_4189b4f8_caseD_5;
  case 0x36:
    if (((param_3 != (int *)0x0) && (0 < *param_3)) && ((param_3[1] == 0xd && (param_3[0xc] == 1))))
    {
      if (param_5 == (int *)0x0) {
        return 1;
      }
      if (1 < *param_5) {
        return 1;
      }
      if (param_5[1] == 0xf001) {
        QRegion::QRegion((QRegion *)&local_30,param_3 + 4,0);
        iVar3 = param_5[2];
        param_5[2] = local_30;
        local_30 = iVar3;
        QRegion::~QRegion((QRegion *)&local_30);
        piVar2 = (int *)QStyle::proxy((QStyle *)this);
        iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,5,0);
        local_30 = param_3[4] + iVar3 * 2;
        iStack_2c = param_3[5] + iVar3 * 2;
        local_28 = param_3[6] + iVar3 * -2;
        iStack_24 = param_3[7] + iVar3 * -2;
        QRegion::QRegion((QRegion *)&local_40,(QRegion *)&local_30,0);
        QRegion::operator-=((QRegion *)(param_5 + 2),(QRegion *)&local_40);
        QRegion::~QRegion((QRegion *)&local_40);
        return 1;
      }
      return 1;
    }
    goto switchD_4189b4f8_caseD_7;
  case 0x39:
    uVar7 = 10;
    break;
  case 0x3a:
    if (param_3 != (int *)0x0) {
      return param_3[3];
    }
switchD_4189b4f8_caseD_7:
    uVar7 = 0;
    break;
  case 0x3d:
    if (QGuiApplicationPrivate::platform_theme == (int *)0x0) goto LAB_4189b8fe;
    uVar5 = 0xd;
    pcVar6 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x24);
LAB_4189b7cc:
    (*pcVar6)(&local_30,QGuiApplicationPrivate::platform_theme,uVar5);
    uVar7 = ::QVariant::toBool();
    goto LAB_4189b624;
  case 0x40:
  case 0x46:
    uVar7 = 4;
    break;
  case 0x43:
    uVar7 = 3;
    break;
  case 0x44:
    if (QGuiApplicationPrivate::platform_theme == (int *)0x0) goto LAB_4189b8fe;
    uVar5 = 0x13;
    pcVar6 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x24);
LAB_4189b7f2:
    (*pcVar6)(&local_30,QGuiApplicationPrivate::platform_theme,uVar5);
    uVar7 = ::QVariant::toInt((bool *)&local_30);
LAB_4189b624:
    ::QVariant::~QVariant((QVariant *)&local_30);
    break;
  case 0x45:
    uVar7 = 0x16;
    break;
  case 0x47:
    if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
      uVar5 = 0x14;
      pcVar6 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x24);
      goto LAB_4189b7cc;
    }
    goto LAB_4189b8fe;
  case 0x48:
    uVar7 = 6;
    break;
  case 0x4e:
    if (((param_5 != (int *)0x0) && (*param_5 < 2)) && (param_5[1] == 0xf002)) {
      uVar5 = FUN_418a78ac(param_3 + 9,6);
      QBrush::QBrush((QBrush *)&local_30,uVar5,1);
      QPen::QPen((QPen *)&DAT_3f800000,aQStack_4c,(QBrush *)&local_30,3,0x10,0x40);
      QBrush::~QBrush((QBrush *)&local_30);
      QTextCharFormat::QTextCharFormat(aQStack_48);
      QPen::operator_cast_to_QVariant((QPen *)&local_30);
      QTextFormat::setProperty((int)aQStack_48,(QVariant *)0x810);
      ::QVariant::~QVariant((QVariant *)&local_30);
      QTextFormat::operator_cast_to_QVariant((QTextFormat *)&local_40);
      local_30 = param_5[2];
      iStack_2c = param_5[3];
      local_28 = param_5[4];
      param_5[2] = local_40;
      param_5[3] = iStack_3c;
      param_5[4] = local_38;
      local_40 = local_30;
      iStack_3c = iStack_2c;
      local_38 = local_28;
      ::QVariant::~QVariant((QVariant *)&local_40);
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_48);
      QPen::~QPen(aQStack_4c);
    }
switchD_4189b4f8_caseD_5:
    uVar7 = 1;
    break;
  case 0x54:
    uVar7 = 500;
    break;
  case 0x5a:
    uVar7 = 0x21;
    break;
  case 0x5f:
    if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
      uVar5 = 0xb;
      pcVar6 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x24);
      goto LAB_4189b7f2;
    }
LAB_4189b8fe:
    uVar7 = 0;
    break;
  case 0x65:
    iVar3 = QMetaObject::cast((QObject *)&QTreeView::staticMetaObject);
    uVar7 = (uint)(iVar3 == 0);
  }
  return uVar7;
}
