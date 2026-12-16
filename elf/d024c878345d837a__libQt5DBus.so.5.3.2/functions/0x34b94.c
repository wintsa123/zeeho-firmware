// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMetaType::signatureToType、QMetaType::typeName、qstrcmp、FUN_000365d4、FUN_00036104，使用字符串 "av"，并访问全局量 LAB_00034de0，根据条件分支处理。
// 名称：FUN_00034b94
// 地址：0x34b94
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00034b94(int *param_1,undefined4 param_2,QByteArray *param_3,undefined4 *param_4,
                  undefined4 param_5,int param_6)

{
  QDBusMetaType *this;
  char *pcVar1;
  int iVar2;
  char **ppcVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 in_stack_ffffff98;
  undefined2 uVar6;
  char **local_4c;
  char **local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  char **local_3c;
  char *local_38;
  QByteArray *pQStack_34;
  char **local_30;
  char *local_2c;

  uVar6 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  param_1[1] = (int)&QArrayData::shared_null;
  *param_1 = 0;
  this = (QDBusMetaType *)
         QDBusMetaType::signatureToType((char *)(*(int *)(*(int *)param_3 + 0xc) + *(int *)param_3))
  ;
  if (this != (QDBusMetaType *)0x0) {
    pcVar1 = (char *)QMetaType::typeName((int)this);
    QByteArray::operator=((QByteArray *)(param_1 + 1),pcVar1);
    goto LAB_00034de0;
  }
  uVar4 = (uint)qt_dbus_metaobject_skip_annotations;
  if (uVar4 != 0) {
    iVar2 = qstrcmp(param_3,"av");
    if (iVar2 == 0) {
      this = (QDBusMetaType *)0x9;
      QByteArray::operator=((QByteArray *)(param_1 + 1),"QVariantList");
    }
    else {
      iVar2 = qstrcmp(param_3,"a{sv}");
      if (iVar2 == 0) {
        this = (QDBusMetaType *)0x8;
        QByteArray::operator=((QByteArray *)(param_1 + 1),"QVariantMap");
      }
      else {
        iVar2 = qstrcmp(param_3,"a{ss}");
        if (iVar2 == 0) {
          QByteArray::operator=((QByteArray *)(param_1 + 1),"QMap<QString,QString>");
          this = (QDBusMetaType *)FUN_000365d4();
        }
        else {
          local_38 = "{D-Bus type \"";
          local_30 = &local_38;
          local_2c = "\"}";
          pQStack_34 = param_3;
          FUN_00036104(&local_3c,&local_30);
          ppcVar3 = (char **)param_1[1];
          param_1[1] = (int)local_3c;
          local_3c = ppcVar3;
          FUN_00022f3c(&local_3c);
          this = (QDBusMetaType *)FUN_00034af4(*(int *)(param_1[1] + 0xc) + param_1[1]);
        }
      }
    }
    goto LAB_00034de0;
  }
  FUN_0002a962((QString *)&local_4c,"org.qtproject.QtDBus.QtTypeName",0xffffffff);
  if (-1 < param_6) {
    FUN_0002a962(auStack_44,".%1%2",0xffffffff);
    FUN_0002421c(&local_30,param_5);
    local_40 = QString::fromLatin1_helper(local_2c,(int)local_30);
    QString::arg(&local_3c,auStack_44,&local_40,0,CONCAT22(uVar6,0x20));
    QString::arg(&local_38,&local_3c,param_6,param_6 >> 0x1f,0,10,0x20);
    uVar6 = (undefined2)(uVar4 >> 0x10);
    QString::append((QString *)&local_4c);
    FUN_00022f08(&local_38);
    FUN_00022f08(&local_3c);
    FUN_00022f08(&local_40);
    FUN_00022f08(auStack_44);
  }
  local_38 = (char *)&QArrayData::shared_null;
  FUN_00034b74(&local_30,*param_4,(QString *)&local_4c,&local_38);
  QString::toLatin1_helper((QString *)&local_48);
  FUN_00022f08(&local_30);
  FUN_00022f08(&local_38);
  if (local_48[1] == (char *)0x0) {
    FUN_0002a962(&local_30,"com.trolltech.QtDBus.QtTypeName",0xffffffff);
    ppcVar3 = local_30;
    local_30 = local_4c;
    local_4c = ppcVar3;
    FUN_00022f08(&local_30);
    if (-1 < param_6) {
      FUN_0002a962(auStack_44,".%1%2",0xffffffff);
      FUN_0002421c(&local_30,param_5);
      local_40 = QString::fromLatin1_helper(local_2c,(int)local_30);
      QString::arg(&local_3c,auStack_44,&local_40,0,CONCAT22(uVar6,0x20));
      QString::arg(&local_38,&local_3c,param_6,param_6 >> 0x1f,0,10,0x20);
      QString::append((QString *)&local_4c);
      FUN_00022f08(&local_38);
      FUN_00022f08(&local_3c);
      FUN_00022f08(&local_40);
      FUN_00022f08(auStack_44);
    }
    local_3c = (char **)&QArrayData::shared_null;
    FUN_00034b74(&local_38,*param_4,&local_4c,&local_3c);
    QString::toLatin1_helper((QString *)&local_30);
    ppcVar3 = local_30;
    local_30 = local_48;
    local_48 = ppcVar3;
    FUN_00022f3c((QString *)&local_30);
    FUN_00022f08(&local_38);
    FUN_00022f08(&local_3c);
  }
  if (local_48[1] == (char *)0x0) {
LAB_00034d84:
    QByteArray::toHex();
    local_38 = "QDBusRawType<0x";
    local_30 = &local_38;
    local_2c = ">*";
    pQStack_34 = (QByteArray *)&local_40;
    FUN_0003609c(&local_3c,&local_30);
    ppcVar3 = local_3c;
    local_3c = local_48;
    local_48 = ppcVar3;
    FUN_00022f3c(&local_3c);
    FUN_00022f3c(&local_40);
    this = (QDBusMetaType *)FUN_00034af4(local_48[3] + (int)local_48);
  }
  else {
    uVar5 = QMetaType::type(local_48[3] + (int)local_48);
    this = (QDBusMetaType *)uVar5;
    if (this == (QDBusMetaType *)0x0) goto LAB_00034d84;
    pcVar1 = (char *)QDBusMetaType::typeToSignature(this,(int)((ulonglong)uVar5 >> 0x20));
    if (pcVar1 == (char *)0x0) {
      iVar2 = *(int *)(*(int *)param_3 + 4);
    }
    else {
      iVar2 = qstrcmp(param_3,pcVar1);
    }
    if (iVar2 != 0) goto LAB_00034d84;
  }
  QByteArray::operator=((QByteArray *)(param_1 + 1),(QByteArray *)&local_48);
  FUN_00022f3c((QByteArray *)&local_48);
  FUN_00022f08(&local_4c);
LAB_00034de0:
  *param_1 = (int)this;
  return param_1;
}
