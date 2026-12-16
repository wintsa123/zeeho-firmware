// 功能：实现 select：查询、读取或获取所需数据；调用 QFileSelectorPrivate::select、QFileInfo::QFileInfo、QFileInfo::exists、FUN_414d5462、QFileInfo::path，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：select
// 地址：0x41574744
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelectorPrivate::select(QString const&) const */

QString * QFileSelectorPrivate::select(QString *param_1)

{
  QString *in_r2;
  int local_50;
  QFileInfo aQStack_44 [4];
  undefined1 *local_40;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  undefined1 auStack_30 [4];
  undefined2 *local_2c [2];

  QFileInfo::QFileInfo(aQStack_44,in_r2);
  local_50 = QFileInfo::exists(aQStack_44);
  if (local_50 == 0) {
    *(undefined4 *)param_1 = *(undefined4 *)in_r2;
    FUN_414d5462();
  }
  else {
    QFileInfo::path();
    if (*(int *)(local_3c + 4) == 0) {
      local_34 = QArrayData::shared_null;
      local_50 = 0;
    }
    else {
      QFileInfo::path();
      QString::QString((QString *)&local_34,*(int *)(local_38 + 4) + 1,0);
      local_2c[0] = (undefined2 *)(local_34 + *(int *)(local_34 + 0xc));
      FUN_414dac68(&local_38,local_2c);
      *local_2c[0] = 0x2f;
    }
    QFileInfo::fileName();
    QFileSelector::allSelectors();
    FUN_415745a8(&local_40,(QString *)&local_34,auStack_30,local_2c);
    FUN_414dac86(local_2c);
    FUN_414d7bdc(auStack_30);
    FUN_414d7bdc((QString *)&local_34);
    if (local_50 != 0) {
      FUN_414d7bdc(&local_38);
    }
    FUN_414d7bdc(&local_3c);
    if (*(int *)(local_40 + 4) == 0) {
      *(undefined4 *)param_1 = *(undefined4 *)in_r2;
      FUN_414d5462();
    }
    else {
      *(undefined1 **)param_1 = local_40;
      local_40 = QArrayData::shared_null;
    }
    FUN_414d7bdc(&local_40);
  }
  QFileInfo::~QFileInfo(aQStack_44);
  return param_1;
}
