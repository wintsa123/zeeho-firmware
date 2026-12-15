// 功能：实现 data：处理相关业务逻辑；调用 QFileSystemModel::data、FUN_418cd85a、FUN_4191ce54、FUN_4191c50c、FUN_4191c5c0，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_4191d290，按多分支选择处理路径。
// 名称：data
// 地址：0x4191d1da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::data(QModelIndex const&, int) const */

QModelIndex * QFileSystemModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_r2;
  undefined4 uVar4;
  int in_r3;
  code *pcVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = FUN_418cd85a();
  if ((iVar1 == 0) || (param_2 != *(int *)(in_r2 + 0xc))) goto switchD_4191d21a_caseD_3;
  iVar1 = *(int *)(param_2 + 4);
  if (in_r3 < 8) {
    switch(in_r3) {
    case 0:
    case 2:
      switch(*(undefined4 *)(in_r2 + 4)) {
      case 0:
        FUN_4191ce54((QString *)&local_2c,iVar1);
        break;
      case 1:
        FUN_4191c50c((QString *)&local_2c,iVar1);
        break;
      case 2:
        FUN_4191c5c0((QString *)&local_2c,iVar1);
        break;
      case 3:
        FUN_4191c574((QString *)&local_2c,iVar1);
        break;
      default:
        local_2c = 1;
        uStack_28 = 0x2b6;
        local_24 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/dialogs/qfilesystemmodel.cpp"
        ;
        local_20 = "virtual QVariant QFileSystemModel::data(const QModelIndex&, int) const";
        local_1c = "default";
        QMessageLogger::warning((char *)&local_2c,"data: invalid display value column %d");
        goto switchD_4191d21a_caseD_3;
      }
      ::QVariant::QVariant((QVariant *)param_1,(QString *)&local_2c);
      goto LAB_4191d290;
    case 1:
      if (*(int *)(in_r2 + 4) == 0) {
        FUN_4191c5f8(&local_30,iVar1);
        iVar2 = QIcon::isNull();
        if (iVar2 != 0) {
          FUN_4191c288(iVar1);
          iVar2 = FUN_4191fd28();
          if (iVar2 == 0) {
            piVar3 = (int *)FUN_41921c36(iVar1 + 0x5c);
            uVar4 = 6;
            pcVar5 = *(code **)(*piVar3 + 8);
          }
          else {
            piVar3 = (int *)FUN_41921c36(iVar1 + 0x5c);
            uVar4 = 5;
            pcVar5 = *(code **)(*piVar3 + 8);
          }
          (*pcVar5)((QIcon *)&local_2c,piVar3,uVar4);
          uVar4 = local_30;
          local_30 = local_2c;
          local_2c = uVar4;
          QIcon::~QIcon((QIcon *)&local_2c);
        }
        QIcon::operator_cast_to_QVariant((QIcon *)param_1);
        QIcon::~QIcon((QIcon *)&local_30);
        return param_1;
      }
      break;
    case 7:
      if (*(int *)(in_r2 + 4) == 1) {
        iVar1 = 2;
LAB_4191d36e:
        ::QVariant::QVariant((QVariant *)param_1,iVar1);
        return param_1;
      }
    }
switchD_4191d21a_caseD_3:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  else {
    if (in_r3 == 0x102) {
      FUN_4191ce54(&local_2c,iVar1);
    }
    else {
      if (in_r3 == 0x103) {
        iVar1 = permissions((QModelIndex *)param_2);
        goto LAB_4191d36e;
      }
      if (in_r3 != 0x101) goto switchD_4191d21a_caseD_3;
      filePath((QModelIndex *)&local_2c);
    }
    ::QVariant::QVariant((QVariant *)param_1,(QString *)&local_2c);
LAB_4191d290:
    FUN_4186e0ca(&local_2c);
  }
  return param_1;
}
