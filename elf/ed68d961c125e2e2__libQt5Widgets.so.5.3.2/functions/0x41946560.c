// 功能：实现 data：处理相关业务逻辑；调用 QDirModel::data、FUN_41947fe2、FUN_4194610c、FUN_41946160、FUN_419462f8，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_419465fc，按多分支选择处理路径。
// 名称：data
// 地址：0x41946560
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::data(QModelIndex const&, int) const */

QModelIndex * QDirModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  int in_r2;
  uint in_r3;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar2 = *(undefined4 *)(param_2 + 4);
  iVar1 = FUN_41947fe2(uVar2);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    return param_1;
  }
  iVar1 = *(int *)(in_r2 + 4);
  if ((in_r3 & 0xfffffffd) == 0) {
    switch(iVar1) {
    case 0:
      FUN_4194610c(&local_2c,uVar2);
      break;
    case 1:
      FUN_41946160(&local_2c,uVar2);
      break;
    case 2:
      FUN_419462f8(&local_2c,uVar2);
      break;
    case 3:
      FUN_4194630c(&local_2c,uVar2);
      break;
    default:
      local_2c = 1;
      uStack_28 = 0x178;
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qdirmodel.cpp";
      local_20 = "virtual QVariant QDirModel::data(const QModelIndex&, int) const";
      local_1c = "default";
      QMessageLogger::warning((char *)&local_2c,"data: invalid display value column %d",iVar1);
LAB_419465fc:
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      *(undefined4 *)param_1 = 0;
      return param_1;
    }
  }
  else {
    if (iVar1 != 0) {
      if ((iVar1 == 1) && (in_r3 == 7)) {
        ::QVariant::QVariant((QVariant *)param_1,2);
        return param_1;
      }
      goto LAB_419465fc;
    }
    if (in_r3 == 1) {
      fileIcon((QModelIndex *)&local_2c);
      QIcon::operator_cast_to_QVariant((QIcon *)param_1);
      QIcon::~QIcon((QIcon *)&local_2c);
      return param_1;
    }
    if (in_r3 == 0x101) {
      filePath((QModelIndex *)&local_2c);
    }
    else {
      if (in_r3 != 0x102) goto LAB_419465fc;
      fileName((QModelIndex *)&local_2c);
    }
  }
  ::QVariant::QVariant((QVariant *)param_1,(QString *)&local_2c);
  FUN_4186e0ca((QString *)&local_2c);
  return param_1;
}
