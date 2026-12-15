// 功能：调用 QAbstractItemModel::headerDataChanged 处理状态变化。
// 名称：selectRow
// 地址：0x27488
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::selectRow(int) */

uint __thiscall QSqlTableModel::selectRow(QSqlTableModel *this,int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  byte bVar9;
  QString *this_00;
  code *pcVar10;
  uint local_7c;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  QSqlRecord aQStack_60 [4];
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  QSqlTableModel *local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 local_30;
  QSqlTableModel *local_2c;

  if (param_1 < 0) {
    return 0;
  }
  iVar8 = *(int *)(this + 4);
  local_38 = (undefined4 *)0xffffffff;
  local_34 = -1;
  local_30 = 0;
  local_2c = (QSqlTableModel *)0x0;
  local_6c = (undefined4 *)param_1;
  iVar1 = (**(code **)(*(int *)this + 0x3c))(this,&local_38);
  if (iVar1 <= (int)local_6c) {
    return 0;
  }
  uVar6 = *(undefined4 *)(iVar8 + 0x180);
  this_00 = (QString *)(iVar8 + 0x1a8);
  local_68 = *(undefined4 *)(iVar8 + 0x1a8);
  *(undefined4 *)(iVar8 + 0x180) = 0xffffffff;
  FUN_0001f3dc();
  piVar2 = (int *)QSqlDatabase::driver((QSqlDatabase *)(iVar8 + 0x17c));
  pcVar10 = *(code **)(*piVar2 + 0x54);
  primaryValues((int)&local_48);
  (*pcVar10)(&local_38,piVar2,0,iVar8 + 0x1a4,(QSqlRecord *)&local_48,0);
  puVar7 = *(undefined4 **)(iVar8 + 0x1a8);
  *(undefined4 **)(iVar8 + 0x1a8) = local_38;
  local_38 = puVar7;
  FUN_0001f4a6(&local_38);
  QSqlRecord::~QSqlRecord((QSqlRecord *)&local_48);
  DataMemoryBarrier(0x1b);
  bVar9 = DAT_0003d75c & 1;
  if (((DAT_0003d75c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0003d75c), iVar1 != 0)) {
    FUN_00022d2e((QSqlRecord *)&local_48,"WHERE");
    FUN_00022d2e(&local_38,&DAT_0002b674);
    QString::QString((QString *)&DAT_0003d760,(int)local_38 + local_48,bVar9);
    local_58 = (undefined4 *)(DAT_0003d760 + *(int *)(DAT_0003d760 + 0xc));
    FUN_00028628(local_48,uStack_44,&local_58);
    FUN_00028628(local_38,local_34,&local_58);
    __cxa_guard_release(&DAT_0003d75c);
    __aeabi_atexit(&DAT_0003d760,FUN_0001f4a6 + 1,&DAT_0003d6b4);
  }
  iVar1 = QString::startsWith(this_00,&DAT_0003d760,0);
  if (iVar1 != 0) {
    QString::remove((int)this_00,0);
  }
  local_64 = &QArrayData::shared_null;
  if (*(int *)(*(int *)(iVar8 + 0x1a8) + 4) != 0) {
    (**(code **)(*(int *)this + 0xf0))(&local_38,this);
    puVar7 = local_38;
    local_38 = local_64;
    local_64 = puVar7;
    FUN_0001f4a6(&local_38);
  }
  *(undefined4 *)(iVar8 + 0x180) = uVar6;
  QString::operator=(this_00,(QString *)&local_68);
  if (local_64[1] == 0) {
    uVar4 = 0;
    goto LAB_00027650;
  }
  QSqlRecord::QSqlRecord(aQStack_60);
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&local_38,(QSqlDatabase *)(iVar8 + 0x17c));
  QSqlQuery::QSqlQuery((QSqlQuery *)&local_48,(QSqlDatabase *)&local_38);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_38);
  QSqlQuery::setForwardOnly(SUB41((QSqlRecord *)&local_48,0));
  uVar3 = QSqlQuery::exec((QSqlQuery *)&local_48,(QString *)&local_64);
  if (uVar3 == 0) {
    QSqlQuery::~QSqlQuery((QSqlQuery *)&local_48);
    uVar4 = uVar3;
  }
  else {
    uVar4 = QSqlQuery::next((QSqlQuery *)&local_48);
    QSqlQuery::record();
    QSqlRecord::operator=(aQStack_60,(QSqlRecord *)&local_38);
    QSqlRecord::~QSqlRecord((QSqlRecord *)&local_38);
    QSqlQuery::~QSqlQuery((QSqlQuery *)&local_48);
    if ((uVar4 != 0) && (iVar1 = FUN_000287b2(*(undefined4 *)(iVar8 + 0x1b0),&local_6c), iVar1 == 0)
       ) {
      record((int)&local_58);
      iVar1 = QSqlRecord::count((QSqlRecord *)&local_58);
      iVar5 = QSqlRecord::count(aQStack_60);
      local_7c = (uint)(iVar1 != iVar5);
      if (iVar1 == iVar5) {
        iVar1 = QSqlRecord::count((QSqlRecord *)&local_58);
        do {
          iVar1 = iVar1 + -1;
          if (iVar1 < 0) goto LAB_00027734;
          QSqlRecord::value((QSqlRecord *)&local_48,(int)&local_58);
          QSqlRecord::value((QSqlRecord *)&local_38,(int)aQStack_60);
          iVar5 = QVariant::cmp((QVariant *)&local_48);
          QVariant::~QVariant((QVariant *)&local_38);
          QVariant::~QVariant((QVariant *)&local_48);
        } while (iVar5 != 0);
        local_7c = uVar4;
      }
LAB_00027734:
      QSqlRecord::~QSqlRecord((QSqlRecord *)&local_58);
      if (local_7c == 0) goto LAB_0002764a;
    }
    puVar7 = (undefined4 *)FUN_00028b5c(iVar8 + 0x1b0,&local_6c);
    *(undefined1 *)(puVar7 + 3) = 1;
    if (uVar4 == 0) {
      *puVar7 = 3;
      QSqlRecord::clear();
      QSqlRecord::clear();
    }
    else {
      *puVar7 = 2;
      QSqlRecord::operator=((QSqlRecord *)(puVar7 + 2),aQStack_60);
      QSqlRecord::operator=((QSqlRecord *)(puVar7 + 1),aQStack_60);
      FUN_000286a4((QSqlRecord *)(puVar7 + 1),0);
    }
    QAbstractItemModel::headerDataChanged(this,2,local_6c);
    puVar7 = local_6c;
    local_54 = 0;
    uStack_50 = 0;
    local_58 = local_6c;
    local_48 = -1;
    uStack_44 = 0xffffffff;
    local_40 = 0;
    uStack_3c = 0;
    local_4c = this;
    local_34 = (**(code **)(*(int *)this + 0x40))(this,(QSqlRecord *)&local_48);
    local_38 = puVar7;
    local_34 = local_34 + -1;
    local_30 = 0;
    local_5c = &QArrayData::shared_null;
    local_2c = this;
    QAbstractItemModel::dataChanged
              ((QModelIndex *)this,(QModelIndex *)&local_58,(QVector *)&local_38);
    FUN_00028798(&local_5c);
    uVar4 = uVar3;
  }
LAB_0002764a:
  QSqlRecord::~QSqlRecord(aQStack_60);
LAB_00027650:
  FUN_0001f4a6(&local_64);
  FUN_0001f4a6(&local_68);
  return uVar4;
}
