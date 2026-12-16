// 功能：实现 exec：处理相关业务逻辑；调用 QSqlResult::exec、lastQuery、FUN_000241e8、FUN_00023f40、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：exec
// 地址：0x23728
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::exec() */

undefined4 __thiscall QSqlResult::exec(QSqlResult *this)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  int iVar8;
  int local_7c;
  QString aQStack_70 [4];
  undefined4 *local_6c;
  undefined1 auStack_68 [4];
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;

  iVar8 = *(int *)(this + 4);
  lastQuery();
  if (*(int *)(iVar8 + 0x38) == 1) {
    local_60 = (undefined4 *)0x0;
    local_58 = 0x80000000;
    local_6c = &QArrayData::shared_null;
    local_7c = *(int *)(*(int *)(iVar8 + 0x4c) + 4);
    while (local_7c = local_7c + -1, -1 < local_7c) {
      QString::operator=((QString *)&local_6c,
                         (QString *)
                         (*(int *)(iVar8 + 0x4c) +
                         *(int *)(*(int *)(iVar8 + 0x4c) + 0xc) + local_7c * 8));
      FUN_000241e8(auStack_68,iVar8 + 0x48,(QString *)&local_6c);
      local_64 = (undefined4 *)0xffffffff;
      uVar2 = FUN_00023f40(auStack_68,0,&local_64);
      iVar5 = *(int *)(iVar8 + 0x44);
      if (uVar2 < *(uint *)(iVar5 + 4)) {
        QVariant::QVariant((QVariant *)&local_50,
                           (QVariant *)(iVar5 + *(int *)(iVar5 + 0xc) + uVar2 * 0x10));
      }
      else {
        local_48 = 0x80000000;
        local_50 = (undefined4 *)0x0;
      }
      local_38 = local_58;
      uVar3 = uStack_5c;
      puVar1 = local_60;
      local_40 = local_60;
      uStack_3c = uStack_5c;
      local_60 = local_50;
      uStack_5c = uStack_4c;
      local_58 = local_48;
      local_50 = puVar1;
      uStack_4c = uVar3;
      local_48 = local_38;
      QVariant::~QVariant((QVariant *)&local_50);
      FUN_000240c4(auStack_68);
      local_50 = (undefined4 *)QString::fromLatin1_helper("",0);
      uVar3 = QVariant::type();
      QSqlField::QSqlField((QSqlField *)&local_40,(QVariant *)&local_50,uVar3);
      FUN_0001f4a6((QVariant *)&local_50);
      QSqlField::setValue((QSqlField *)&local_40,(QVariant *)&local_60);
      pQVar7 = (QString *)local_6c[1];
      iVar5 = *(int *)(local_7c * 8 + *(int *)(iVar8 + 0x4c) +
                       *(int *)(*(int *)(iVar8 + 0x4c) + 0xc) + 4);
      piVar4 = (int *)driver(this);
      (**(code **)(*piVar4 + 0x4c))((QVariant *)&local_50,piVar4,(QSqlField *)&local_40,0);
      pQVar7 = (QString *)QString::replace((int)aQStack_70,iVar5,pQVar7);
      QString::operator=(aQStack_70,pQVar7);
      FUN_0001f4a6((QVariant *)&local_50);
      QSqlField::~QSqlField((QSqlField *)&local_40);
    }
    FUN_0001f4a6((QString *)&local_6c);
    QVariant::~QVariant((QVariant *)&local_60);
  }
  else {
    iVar5 = 0;
    local_64 = &QArrayData::shared_null;
    for (uVar2 = 0; (int)uVar2 < *(int *)(*(int *)(iVar8 + 0x44) + 4); uVar2 = uVar2 + 1) {
      iVar5 = QString::indexOf(aQStack_70,0x3f,iVar5,1);
      if (iVar5 != -1) {
        iVar6 = *(int *)(iVar8 + 0x44);
        if (uVar2 < *(uint *)(iVar6 + 4)) {
          QVariant::QVariant((QVariant *)&local_50,
                             (QVariant *)(iVar6 + *(int *)(iVar6 + 0xc) + uVar2 * 0x10));
        }
        else {
          local_48 = 0x80000000;
          local_50 = (undefined4 *)0x0;
        }
        local_60 = (undefined4 *)QString::fromLatin1_helper("",0);
        uVar3 = QVariant::type();
        QSqlField::QSqlField((QSqlField *)&local_40,&local_60,uVar3);
        FUN_0001f4a6(&local_60);
        iVar6 = QVariant::isNull();
        if (iVar6 == 0) {
          QSqlField::setValue((QSqlField *)&local_40,(QVariant *)&local_50);
        }
        else {
          QSqlField::clear((QSqlField *)&local_40);
        }
        piVar4 = (int *)driver(this);
        (**(code **)(*piVar4 + 0x4c))(&local_60,piVar4,(QSqlField *)&local_40,0);
        puVar1 = local_64;
        local_64 = local_60;
        local_60 = puVar1;
        FUN_0001f4a6(&local_60);
        piVar4 = (int *)driver(this);
        (**(code **)(*piVar4 + 0x4c))(&local_60,piVar4,(QSqlField *)&local_40,0);
        pQVar7 = (QString *)QString::replace((int)aQStack_70,iVar5,(QString *)0x1);
        QString::operator=(aQStack_70,pQVar7);
        FUN_0001f4a6(&local_60);
        iVar5 = iVar5 + local_64[1];
        QSqlField::~QSqlField((QSqlField *)&local_40);
        QVariant::~QVariant((QVariant *)&local_50);
      }
    }
    FUN_0001f4a6(&local_64);
  }
  lastQuery();
  uVar3 = (**(code **)(*(int *)this + 0x40))(this,aQStack_70);
  QString::operator=((QString *)(iVar8 + 0x3c),aQStack_70);
  (**(code **)(*(int *)this + 0x18))(this,&local_40);
  *(undefined4 *)(iVar8 + 0x34) = 0;
  FUN_0001f4a6(&local_40);
  FUN_0001f4a6(aQStack_70);
  return uVar3;
}
