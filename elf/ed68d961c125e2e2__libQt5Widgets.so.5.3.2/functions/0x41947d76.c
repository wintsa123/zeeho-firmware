// 功能：实现 headerData：处理相关业务逻辑；调用 QDirModel::headerData、QAbstractItemModel::headerData、QMetaObject::tr、QVariant::QVariant、FUN_4186e0ca，使用字符串 "Name"，按多分支选择处理路径，读写参数对象字段。
// 名称：headerData
// 地址：0x41947d76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::headerData(int, Qt::Orientation, int) const */

QVariant *
QDirModel::headerData
          (QVariant *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char *pcVar1;
  QString aQStack_1c [8];

  if (param_4 != 1) {
    QAbstractItemModel::headerData();
    return param_1;
  }
  if (param_5 == 0) {
    switch(param_3) {
    case 0:
      pcVar1 = "Name";
      break;
    case 1:
      pcVar1 = "Size";
      break;
    case 2:
      pcVar1 = "Type";
      break;
    case 3:
      pcVar1 = "Date Modified";
      break;
    default:
      goto switchD_41947d9a_default;
    }
    QMetaObject::tr((char *)aQStack_1c,(char *)&staticMetaObject,(int)pcVar1);
    ::QVariant::QVariant(param_1,aQStack_1c);
    FUN_4186e0ca(aQStack_1c);
  }
  else {
switchD_41947d9a_default:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
