// 功能：实现 insertColumns：设置、写入或发送数据；调用 QSqlQueryModel::insertColumns、FUN_00025d70、QSqlRecord::count、beginInsertColumns、QSqlField::QSqlField，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insertColumns
// 地址：0x256fe
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::insertColumns(int, int, QModelIndex const&) */

undefined4 __thiscall
QSqlQueryModel::insertColumns(QSqlQueryModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  QSqlRecord *this_00;
  undefined4 *local_44;
  QSqlField aQStack_40 [28];

  if (((0 < param_2) && (iVar1 = FUN_00025d70(param_3), iVar1 == 0)) && (-1 < param_1)) {
    iVar6 = *(int *)(this + 4);
    this_00 = (QSqlRecord *)(iVar6 + 0x7c);
    iVar1 = QSqlRecord::count(this_00);
    if (param_1 <= iVar1) {
      beginInsertColumns((QModelIndex *)this,(int)param_3,param_1);
      iVar1 = 0;
      do {
        local_44 = &QArrayData::shared_null;
        QSqlField::QSqlField(aQStack_40,&local_44,0);
        FUN_0001f4a6(&local_44);
        QSqlField::setReadOnly(aQStack_40,true);
        QSqlField::setGenerated(aQStack_40,false);
        QSqlRecord::insert(this_00,param_1,aQStack_40);
        iVar3 = *(int *)(iVar6 + 0x8c);
        iVar2 = QSqlRecord::count(this_00);
        iVar5 = param_1;
        if (iVar3 < iVar2) {
          iVar2 = *(int *)(iVar6 + 0x8c);
          if (iVar2 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x90) + (iVar2 + -1) * 4);
          }
          if (iVar2 == *(int *)(iVar6 + 0x88)) {
            FUN_00025fe6(iVar6 + 0x88,iVar2,iVar2 << 1);
          }
          iVar2 = *(int *)(iVar6 + 0x8c);
          *(int *)(iVar6 + 0x8c) = iVar2 + 1;
          *(undefined4 *)(*(int *)(iVar6 + 0x90) + iVar2 * 4) = uVar4;
        }
        while (iVar5 = iVar5 + 1, iVar5 < *(int *)(iVar6 + 0x8c)) {
          *(int *)(*(int *)(iVar6 + 0x90) + iVar5 * 4) =
               *(int *)(*(int *)(iVar6 + 0x90) + iVar5 * 4) + 1;
        }
        iVar1 = iVar1 + 1;
        QSqlField::~QSqlField(aQStack_40);
      } while (param_2 != iVar1);
      endInsertColumns(this);
      return 1;
    }
  }
  return 0;
}
