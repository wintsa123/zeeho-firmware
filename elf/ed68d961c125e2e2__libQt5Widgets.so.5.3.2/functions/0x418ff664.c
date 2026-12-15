// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QUrl::scheme、FUN_4186e0ca、QUrl::path、QUrl::toLocalFile、QString::QString，使用字符串 ":/"，并访问全局量 DAT_419ab217，根据条件分支处理。
// 名称：FUN_418ff664
// 地址：0x418ff664
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418ff664(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  QFileInfo *pQVar3;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  local_44 = &QArrayData::shared_null;
  QUrl::scheme();
  local_38 = (undefined4 *)0x3;
  local_34 = &DAT_419ab217;
  iVar2 = QString::operator==((QString *)&local_3c,3,&DAT_419ab217);
  FUN_4186e0ca((QFileInfo *)&local_3c);
  if (iVar2 == 0) {
    QUrl::scheme();
    iVar2 = local_38[1];
    FUN_4186e0ca((QFileInfo *)&local_38);
    if (iVar2 == 0) {
      QUrl::path((QFileInfo *)&local_38,param_3,0x7f00000);
    }
    else {
      QUrl::toLocalFile();
    }
    puVar1 = local_38;
    local_38 = local_44;
    local_44 = puVar1;
    pQVar3 = (QFileInfo *)&local_38;
  }
  else {
    QUrl::path((QFileInfo *)&local_40,param_3,0x7f00000);
    QString::QString((QString *)&local_3c,local_40[1] + 2,0);
    local_38 = (undefined4 *)((int)local_3c + local_3c[3]);
    QAbstractConcatenable::appendLatin1To(":/",2,(QChar *)local_38);
    local_38 = (undefined4 *)((int)local_38 + 4);
    FUN_418a7754((QFileInfo *)&local_40,(QFileInfo *)&local_38);
    puVar1 = local_3c;
    local_3c = local_44;
    local_44 = puVar1;
    FUN_4186e0ca((QFileInfo *)&local_3c);
    pQVar3 = (QFileInfo *)&local_40;
  }
  FUN_4186e0ca(pQVar3);
  QFileInfo::QFileInfo((QFileInfo *)&local_38,(QString *)&local_44);
  iVar2 = QFileInfo::isRelative();
  QFileInfo::~QFileInfo((QFileInfo *)&local_38);
  if (iVar2 != 0) {
    FUN_41873a58((QFileInfo *)&local_38,param_2 + 0x1d0);
    local_34 = (undefined *)0x0;
    local_30 = local_38 + local_38[2] + 4;
    local_2c = local_38 + local_38[3] + 4;
    while( true ) {
      if (local_34 != (undefined *)0x0) break;
      if (local_30 == local_2c) break;
      local_40 = (undefined4 *)*local_30;
      local_34 = local_34 + 1;
      FUN_4186dff2();
      for (; local_34 != (undefined *)0x0; local_34 = local_34 + -1) {
        iVar2 = QString::endsWith((QString *)&local_40,0x2f,1);
        if (iVar2 == 0) {
          QString::append((QString *)&local_40,0x2f);
        }
        QString::append((QString *)&local_40);
        QFileInfo::QFileInfo((QFileInfo *)&local_3c,(QString *)&local_40);
        iVar2 = QFileInfo::isReadable();
        QFileInfo::~QFileInfo((QFileInfo *)&local_3c);
        puVar1 = local_40;
        if (iVar2 != 0) {
          local_40 = &QArrayData::shared_null;
          *param_1 = puVar1;
          FUN_4186e0ca((QString *)&local_40);
          FUN_41873d40((QFileInfo *)&local_38);
          goto LAB_418ff7f2;
        }
      }
      FUN_4186e0ca((QString *)&local_40);
      local_30 = local_30 + 1;
    }
    local_34 = local_34 + 1;
    FUN_41873d40((QFileInfo *)&local_38);
  }
  puVar1 = local_44;
  local_44 = &QArrayData::shared_null;
  *param_1 = puVar1;
LAB_418ff7f2:
  FUN_4186e0ca((QString *)&local_44);
  return param_1;
}
