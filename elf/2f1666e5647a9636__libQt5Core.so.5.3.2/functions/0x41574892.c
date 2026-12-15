// 功能：实现 select：查询、读取或获取所需数据；调用 QFileSelector::select、QUrl::scheme、QUrl::isLocalFile、FUN_414d7bdc、QUrl::QUrl，操作全局量 DAT_41684810，根据条件分支处理，返回处理结果。
// 名称：select
// 地址：0x41574892
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelector::select(QUrl const&) const */

QUrl * QFileSelector::select(QUrl *param_1)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  QString *pQVar5;
  QUrl *in_r2;
  undefined *local_38;
  int local_34;
  int local_30;
  undefined *local_2c [2];

  pQVar5 = (QString *)&local_30;
  QUrl::scheme();
  local_2c[0] = &DAT_41684810;
  iVar3 = ::operator==(pQVar5,(QString *)local_2c);
  if (iVar3 == 0) {
    bVar2 = QUrl::isLocalFile(in_r2);
    bVar2 = bVar2 ^ 1;
  }
  else {
    bVar2 = 0;
  }
  FUN_414d7bdc((QString *)local_2c);
  FUN_414d7bdc(pQVar5);
  if (bVar2 == 0) {
    QUrl::QUrl((QUrl *)&local_38,in_r2);
    QUrl::scheme();
    local_2c[0] = &DAT_41684810;
    iVar3 = ::operator==(pQVar5,(QString *)local_2c);
    FUN_414d7bdc((QString *)local_2c);
    FUN_414d7bdc(pQVar5);
    if (iVar3 == 0) {
      QUrl::toLocalFile();
      QFileSelectorPrivate::select(pQVar5);
      QUrl::fromLocalFile((QUrl *)local_2c,pQVar5);
      puVar1 = local_2c[0];
      local_2c[0] = local_38;
      local_38 = puVar1;
      QUrl::~QUrl((QUrl *)local_2c);
    }
    else {
      QUrl::path(pQVar5);
      QString::QString((QString *)&local_34,*(int *)(local_30 + 4) + 1,0);
      local_2c[0] = (undefined *)(local_34 + *(int *)(local_34 + 0xc) + 2);
      *(undefined2 *)(local_34 + *(int *)(local_34 + 0xc)) = 0x3a;
      FUN_414dac68(pQVar5,(QString *)local_2c);
      FUN_414d7bdc(pQVar5);
      QFileSelectorPrivate::select((QString *)local_2c);
      uVar4 = QString::remove((QString *)local_2c,0,1);
      QUrl::setPath((QUrl *)&local_38,uVar4,2);
      pQVar5 = (QString *)local_2c;
    }
    FUN_414d7bdc(pQVar5);
    FUN_414d7bdc((QString *)&local_34);
    *(undefined **)param_1 = local_38;
    local_38 = (undefined *)0x0;
    QUrl::~QUrl((QUrl *)&local_38);
  }
  else {
    QUrl::QUrl(param_1,in_r2);
  }
  return param_1;
}
