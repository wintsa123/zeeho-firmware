// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00028cf8、FUN_00028d48、QSqlRecord::QSqlRecord、QSqlTableModel::record、QSqlRecord::~QSqlRecord，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029298
// 地址：0x29298
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00029298(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  QSqlRecord aQStack_98 [4];
  undefined4 *local_94;
  undefined4 *local_90;
  undefined1 auStack_8c [4];
  QVariant aQStack_88 [16];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 *local_58 [6];
  undefined4 *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  iVar1 = FUN_00028cf8();
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      FUN_00028d48(param_1);
    }
    iVar1 = 0;
    QSqlRecord::QSqlRecord(aQStack_98);
    local_94 = &QArrayData::shared_null;
    local_90 = &QArrayData::shared_null;
    while( true ) {
      local_40 = (undefined4 *)0xffffffff;
      uStack_3c = 0xffffffff;
      local_38 = 0;
      uStack_34 = 0;
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))
                        (*(int **)(param_1 + 0xc),(QSqlRecord *)&local_40);
      if (iVar2 <= iVar1) break;
      QSqlTableModel::record((int)&local_40);
      QSqlRecord::operator=(aQStack_98,(QSqlRecord *)&local_40);
      QSqlRecord::~QSqlRecord((QSqlRecord *)&local_40);
      local_40 = *(undefined4 **)(param_1 + 4);
      FUN_0001f3dc();
      puVar4 = local_40;
      local_40 = local_94;
      local_94 = puVar4;
      FUN_0001f4a6((QSqlRecord *)&local_40);
      QSqlTableModel::database();
      piVar3 = (int *)QSqlDatabase::driver((QSqlDatabase *)&local_40);
      iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,&local_94,0);
      QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_40);
      if (iVar2 != 0) {
        QSqlTableModel::database();
        piVar3 = (int *)QSqlDatabase::driver((QSqlDatabase *)&local_40);
        (**(code **)(*piVar3 + 0x7c))((QSqlRecord *)local_58,piVar3,&local_94,0);
        puVar4 = local_58[0];
        local_58[0] = local_94;
        local_94 = puVar4;
        FUN_0001f4a6((QSqlRecord *)local_58);
        QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_40);
      }
      local_40 = *(undefined4 **)(param_1 + 8);
      FUN_0001f3dc();
      puVar4 = local_40;
      local_40 = local_90;
      local_90 = puVar4;
      FUN_0001f4a6((QSqlRecord *)&local_40);
      QSqlTableModel::database();
      piVar3 = (int *)QSqlDatabase::driver((QSqlDatabase *)&local_40);
      iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,&local_90,0);
      QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_40);
      if (iVar2 != 0) {
        QSqlTableModel::database();
        piVar3 = (int *)QSqlDatabase::driver((QSqlDatabase *)&local_40);
        (**(code **)(*piVar3 + 0x7c))((QSqlRecord *)local_58,piVar3,&local_90,0);
        puVar4 = local_58[0];
        local_58[0] = local_90;
        local_90 = puVar4;
        FUN_0001f4a6((QSqlRecord *)local_58);
        QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_40);
      }
      QSqlRecord::field((QSqlRecord *)local_58,(QString *)aQStack_98);
      QVariant::QVariant(aQStack_88,(QVariant *)local_58);
      iVar1 = iVar1 + 1;
      QVariant::toString();
      puVar4 = (undefined4 *)FUN_0002a4c4(param_1 + 0x10,auStack_8c);
      QSqlRecord::field((QSqlRecord *)&local_40,(QString *)aQStack_98);
      QVariant::QVariant((QVariant *)&local_78,(QVariant *)&local_40);
      local_68 = *puVar4;
      uStack_64 = puVar4[1];
      local_60 = puVar4[2];
      puVar4[1] = uStack_74;
      *puVar4 = local_78;
      puVar4[2] = local_70;
      local_78 = local_68;
      uStack_74 = uStack_64;
      local_70 = local_60;
      QVariant::~QVariant((QVariant *)&local_78);
      QSqlField::~QSqlField((QSqlField *)&local_40);
      FUN_0001f4a6(auStack_8c);
      QVariant::~QVariant(aQStack_88);
      QSqlField::~QSqlField((QSqlField *)local_58);
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
    FUN_0001f4a6(&local_90);
    FUN_0001f4a6(&local_94);
    QSqlRecord::~QSqlRecord(aQStack_98);
  }
  return;
}
