// 功能：实现 typeName：处理相关业务逻辑；调用 QMetaType::typeName、FUN_4159f700、FUN_4159fa20、FUN_4159f6ae、FUN_4159f6cc，使用字符串 "bool"，并访问全局量 DAT_4178d908，按多分支选择处理路径。
// 名称：typeName
// 地址：0x4159fbb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::typeName(int) */

char * __thiscall QMetaType::typeName(QMetaType *this,int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int local_14;

  if (this < (QMetaType *)0x7a) {
    if (*(char **)(&DAT_4178d908 + (int)this * 4) != (char *)0x0) {
      return *(char **)(&DAT_4178d908 + (int)this * 4);
    }
    switch(this) {
    case (QMetaType *)0x1:
      pcVar3 = "bool";
      break;
    case (QMetaType *)0x2:
      pcVar3 = "int";
      break;
    case (QMetaType *)0x3:
      pcVar3 = "uint";
      break;
    case (QMetaType *)0x4:
      pcVar3 = "qlonglong";
      break;
    case (QMetaType *)0x5:
      pcVar3 = "qulonglong";
      break;
    case (QMetaType *)0x6:
      pcVar3 = "double";
      break;
    case (QMetaType *)0x7:
      pcVar3 = "QChar";
      break;
    case (QMetaType *)0x8:
      pcVar3 = "QVariantMap";
      break;
    case (QMetaType *)0x9:
      pcVar3 = "QVariantList";
      break;
    case (QMetaType *)0xa:
      pcVar3 = "QString";
      break;
    case (QMetaType *)0xb:
      pcVar3 = "QStringList";
      break;
    case (QMetaType *)0xc:
      pcVar3 = "QByteArray";
      break;
    case (QMetaType *)0xd:
      pcVar3 = "QBitArray";
      break;
    case (QMetaType *)0xe:
      pcVar3 = "QDate";
      break;
    case (QMetaType *)0xf:
      pcVar3 = "QTime";
      break;
    case (QMetaType *)0x10:
      pcVar3 = "QDateTime";
      break;
    case (QMetaType *)0x11:
      pcVar3 = "QUrl";
      break;
    case (QMetaType *)0x12:
      pcVar3 = "QLocale";
      break;
    case (QMetaType *)0x13:
      pcVar3 = "QRect";
      break;
    case (QMetaType *)0x14:
      pcVar3 = "QRectF";
      break;
    case (QMetaType *)0x15:
      pcVar3 = "QSize";
      break;
    case (QMetaType *)0x16:
      pcVar3 = "QSizeF";
      break;
    case (QMetaType *)0x17:
      pcVar3 = "QLine";
      break;
    case (QMetaType *)0x18:
      pcVar3 = "QLineF";
      break;
    case (QMetaType *)0x19:
      pcVar3 = "QPoint";
      break;
    case (QMetaType *)0x1a:
      pcVar3 = "QPointF";
      break;
    case (QMetaType *)0x1b:
      pcVar3 = "QRegExp";
      break;
    case (QMetaType *)0x1c:
      pcVar3 = "QVariantHash";
      break;
    case (QMetaType *)0x1d:
      pcVar3 = "QEasingCurve";
      break;
    case (QMetaType *)0x1e:
      pcVar3 = "QUuid";
      break;
    case (QMetaType *)0x1f:
      pcVar3 = "void*";
      break;
    case (QMetaType *)0x20:
      pcVar3 = "long";
      break;
    case (QMetaType *)0x21:
      pcVar3 = "short";
      break;
    case (QMetaType *)0x22:
      pcVar3 = "char";
      break;
    case (QMetaType *)0x23:
      pcVar3 = "ulong";
      break;
    case (QMetaType *)0x24:
      pcVar3 = "ushort";
      break;
    case (QMetaType *)0x25:
      pcVar3 = "uchar";
      break;
    case (QMetaType *)0x26:
      pcVar3 = "float";
      break;
    case (QMetaType *)0x27:
      pcVar3 = "QObject*";
      break;
    case (QMetaType *)0x28:
      pcVar3 = "signed char";
      break;
    case (QMetaType *)0x29:
      pcVar3 = "QVariant";
      break;
    case (QMetaType *)0x2a:
      pcVar3 = "QModelIndex";
      break;
    case (QMetaType *)0x2b:
      pcVar3 = "void";
      break;
    case (QMetaType *)0x2c:
      pcVar3 = "QRegularExpression";
      break;
    case (QMetaType *)0x2d:
      pcVar3 = "QJsonValue";
      break;
    case (QMetaType *)0x2e:
      pcVar3 = "QJsonObject";
      break;
    case (QMetaType *)0x2f:
      pcVar3 = "QJsonArray";
      break;
    case (QMetaType *)0x30:
      pcVar3 = "QJsonDocument";
      break;
    default:
      goto switchD_4159fbd8_caseD_31;
    case (QMetaType *)0x40:
      pcVar3 = "QFont";
      break;
    case (QMetaType *)0x41:
      pcVar3 = "QPixmap";
      break;
    case (QMetaType *)0x42:
      pcVar3 = "QBrush";
      break;
    case (QMetaType *)0x43:
      pcVar3 = "QColor";
      break;
    case (QMetaType *)0x44:
      pcVar3 = "QPalette";
      break;
    case (QMetaType *)0x45:
      pcVar3 = "QIcon";
      break;
    case (QMetaType *)0x46:
      pcVar3 = "QImage";
      break;
    case (QMetaType *)0x47:
      pcVar3 = "QPolygon";
      break;
    case (QMetaType *)0x48:
      pcVar3 = "QRegion";
      break;
    case (QMetaType *)0x49:
      pcVar3 = "QBitmap";
      break;
    case (QMetaType *)0x4a:
      pcVar3 = "QCursor";
      break;
    case (QMetaType *)0x4b:
      pcVar3 = "QKeySequence";
      break;
    case (QMetaType *)0x4c:
      pcVar3 = "QPen";
      break;
    case (QMetaType *)0x4d:
      pcVar3 = "QTextLength";
      break;
    case (QMetaType *)0x4e:
      pcVar3 = "QTextFormat";
      break;
    case (QMetaType *)0x4f:
      pcVar3 = "QMatrix";
      break;
    case (QMetaType *)0x50:
      pcVar3 = "QTransform";
      break;
    case (QMetaType *)0x51:
      pcVar3 = "QMatrix4x4";
      break;
    case (QMetaType *)0x52:
      pcVar3 = "QVector2D";
      break;
    case (QMetaType *)0x53:
      pcVar3 = "QVector3D";
      break;
    case (QMetaType *)0x54:
      pcVar3 = "QVector4D";
      break;
    case (QMetaType *)0x55:
      pcVar3 = "QQuaternion";
      break;
    case (QMetaType *)0x56:
      pcVar3 = "QPolygonF";
      break;
    case (QMetaType *)0x79:
      pcVar3 = "QSizePolicy";
    }
    *(char **)(&DAT_4178d908 + (int)this * 4) = pcVar3;
  }
  else {
switchD_4159fbd8_caseD_31:
    if (this < (QMetaType *)0x400) {
      pcVar3 = (char *)0x0;
    }
    else {
      local_14 = param_1;
      piVar1 = (int *)FUN_4159f700();
      local_14 = FUN_4159fa20();
      FUN_4159f6ae(&local_14);
      pcVar3 = (char *)0x0;
      if (piVar1 != (int *)0x0) {
        iVar2 = *piVar1;
        if (this + -0x400 < *(QMetaType **)(iVar2 + 4)) {
          iVar2 = *(int *)((int)(this + -0x400) * 0x2c + iVar2 + *(int *)(iVar2 + 0xc) + 0x24);
          pcVar3 = (char *)0x0;
          if (*(int *)(iVar2 + 4) != 0) {
            pcVar3 = (char *)(*(int *)(iVar2 + 0xc) + iVar2);
          }
        }
        else {
          pcVar3 = (char *)0x0;
        }
      }
      FUN_4159f6cc(&local_14);
    }
  }
  return pcVar3;
}
