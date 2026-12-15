// 功能：QDBusMetaObject：创建 MetaObject。
// 名称：createMetaObject
// 地址：0x35a2c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMetaObject::createMetaObject(QString const&, QString const&, QHash<QString,
   QDBusMetaObject*>&, QDBusError&) */

QDBusMetaObject *
QDBusMetaObject::createMetaObject
          (QString *param_1,QString *param_2,QHash *param_3,QDBusError *param_4)

{
  byte bVar1;
  int iVar2;
  QDBusMetaObject *pQVar3;
  int *piVar4;
  int iVar5;
  QMapNodeBase *pQVar6;
  void *pvVar7;
  QMapNodeBase *pQVar8;
  QDBusMetaObject *pQVar9;
  QString *pQVar10;
  QMapNodeBase *local_60;
  QDBusMetaObject *local_5c;
  undefined4 *local_58;
  undefined4 uStack_54;
  undefined4 local_44;
  QDBusMetaObject *local_40;
  undefined4 *local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  QDBusError::QDBusError((QDBusError *)&local_44);
  QDBusError::operator=(param_4,(QDBusError *)&local_44);
  FUN_00022f08(&local_3c);
  FUN_00022f08(&local_40);
  QDBusIntrospection::parseInterfaces((QDBusIntrospection *)&local_60,param_2);
  pQVar8 = local_60 + 8;
  if (*(int *)(local_60 + 0xc) == 0) {
    pQVar6 = pQVar8;
  }
  else {
    pQVar6 = *(QMapNodeBase **)(local_60 + 0x14);
  }
  pQVar9 = (QDBusMetaObject *)0x0;
  do {
    if (pQVar8 == pQVar6) {
      if (pQVar9 == (QDBusMetaObject *)0x0) {
        if (*(int *)(local_60 + 4) == 0) {
          pQVar9 = operator_new(0x1c);
          QDBusMetaObject(pQVar9);
          FUN_000359ec((QDBusError *)&local_44,param_1,0);
          FUN_00035344((QDBusError *)&local_44,pQVar9);
          pQVar9[0x18] = (QDBusMetaObject)0x0;
          FUN_00036524((QDBusError *)&local_44);
        }
        else if (*(int *)(*(int *)param_1 + 4) == 0) {
          if (*(int *)(local_60 + 0xc) == 0) {
            pQVar6 = local_60 + 8;
          }
          else {
            pQVar6 = *(QMapNodeBase **)(local_60 + 0x14);
          }
          iVar2 = *(int *)(pQVar6 + 0x10);
          local_44 = 0;
          local_40 = *(QDBusMetaObject **)(iVar2 + 4);
          FUN_00022ea8();
          local_3c = *(undefined4 **)(iVar2 + 8);
          FUN_00022ea8();
          FUN_00030ffe(auStack_38,iVar2 + 0xc);
          FUN_000328e8(auStack_34,iVar2 + 0x10);
          FUN_0003292e(auStack_30,iVar2 + 0x14);
          FUN_00032856(auStack_2c,iVar2 + 0x18);
          while( true ) {
            pQVar6 = (QMapNodeBase *)QMapNodeBase::nextNode();
            if (pQVar8 == pQVar6) break;
            FUN_00036846(auStack_38,*(int *)(pQVar6 + 0x10) + 0xc);
            FUN_00036cb8(auStack_34,*(int *)(pQVar6 + 0x10) + 0x10);
            FUN_00036d98(auStack_30,*(int *)(pQVar6 + 0x10) + 0x14);
            FUN_0003694c(auStack_2c,*(int *)(pQVar6 + 0x10) + 0x18);
          }
          FUN_0002421c(&local_58,"local.Merged");
          FUN_0002a962(&local_5c,uStack_54,local_58);
          pQVar9 = local_5c;
          local_5c = local_40;
          local_40 = pQVar9;
          FUN_00022f08(&local_5c);
          if (local_3c != &QArrayData::shared_null) {
            local_58 = local_3c;
            local_3c = &QArrayData::shared_null;
            FUN_00022f08(&local_58);
          }
          pQVar9 = operator_new(0x1c);
          QDBusMetaObject(pQVar9);
          FUN_000359ec(&local_58,&local_40,(QDBusError *)&local_44);
          FUN_00035344(&local_58,pQVar9);
          pQVar9[0x18] = (QDBusMetaObject)0x0;
          FUN_00036524(&local_58);
          FUN_000311fa((QDBusError *)&local_44);
        }
        else {
          FUN_0002a962(&local_5c,"Interface \'%1\' was not found",0xffffffff);
          QString::arg(&local_58,&local_5c,param_1,0,0x20);
          QDBusError::QDBusError((QDBusError *)&local_44,0x13,&local_58);
          QDBusError::operator=(param_4,(QDBusError *)&local_44);
          FUN_00022f08(&local_3c);
          FUN_00022f08(&local_40);
          FUN_00022f08(&local_58);
          FUN_00022f08(&local_5c);
        }
      }
      iVar2 = FUN_00022ef4(local_60);
      if (iVar2 == 0) {
        if (*(int *)(local_60 + 0xc) != 0) {
          FUN_00031264();
          QMapDataBase::freeTree(local_60,*(int *)(local_60 + 0xc));
        }
        QMapDataBase::freeData((QMapDataBase *)local_60);
      }
      return pQVar9;
    }
    pQVar10 = (QString *)(pQVar6 + 0xc);
    iVar2 = operator==(pQVar10,param_1);
    if (*(int *)(*(int *)param_3 + 0xc) == 0) {
LAB_00035a9e:
      local_5c = (QDBusMetaObject *)0x0;
LAB_00035aa2:
      if (iVar2 != 0) {
LAB_00035aa8:
        pQVar3 = operator_new(0x1c);
        QDBusMetaObject(pQVar3);
        local_5c = pQVar3;
        FUN_000359ec((QDBusError *)&local_44,pQVar10,*(undefined4 *)(pQVar6 + 0x10));
        FUN_00035344((QDBusError *)&local_44,local_5c);
        FUN_0002421c(&local_58,"local.");
        bVar1 = QString::startsWith(pQVar10,local_58,uStack_54,1);
        pQVar3 = local_5c;
        local_5c[0x18] = (QDBusMetaObject)(bVar1 ^ 1);
        if ((QDBusMetaObject)(bVar1 ^ 1) == (QDBusMetaObject)0x0) {
          if (iVar2 == 0) {
            if (*(void **)(local_5c + 4) != (void *)0x0) {
              operator_delete__(*(void **)(local_5c + 4));
            }
            pvVar7 = *(void **)(pQVar3 + 8);
            if (pvVar7 != (void *)0x0) {
              operator_delete__(pvVar7);
            }
            operator_delete(pQVar3);
          }
        }
        else {
          FUN_00036360(param_3,pQVar10,&local_5c);
        }
        FUN_00036524((QDBusError *)&local_44);
        goto LAB_00035b24;
      }
      FUN_0002421c((QDBusError *)&local_44,"local.");
      iVar5 = QString::startsWith(param_1,local_44,local_40,1);
      if (iVar5 == 0) goto LAB_00035aa8;
    }
    else {
      piVar4 = (int *)FUN_00036304(param_3,pQVar10,0);
      if (*piVar4 == *(int *)param_3) goto LAB_00035a9e;
      local_5c = *(QDBusMetaObject **)(*piVar4 + 0xc);
      if (local_5c == (QDBusMetaObject *)0x0) goto LAB_00035aa2;
LAB_00035b24:
      if (iVar2 != 0) {
        pQVar9 = local_5c;
      }
    }
    pQVar6 = (QMapNodeBase *)QMapNodeBase::nextNode();
  } while( true );
}
