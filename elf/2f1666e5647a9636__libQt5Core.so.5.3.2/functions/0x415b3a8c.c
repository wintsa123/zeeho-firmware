// 功能：实现 save：设置、写入或发送数据；调用 QVariant::save、type、QVariant、userType、QMetaType::typeName，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4168be20，根据条件分支处理。
// 名称：save
// 地址：0x415b3a8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::save(QDataStream&) const */

void __thiscall QVariant::save(QVariant *this,QDataStream *param_1)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined *local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  uVar2 = type(this);
  if (*(int *)(param_1 + 0x10) < 7) {
    uVar8 = 0;
    puVar7 = &DAT_4168be20;
    while (*puVar7 != uVar2) {
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 1;
      if (uVar8 == 0x24) {
        local_28 = (char *)0x80000000;
        local_30 = (undefined *)0x0;
        ::operator<<(param_1,(QVariant *)&local_30);
        ~QVariant((QVariant *)&local_30);
        return;
      }
    }
    uVar2 = uVar8;
  }
  else if (*(int *)(param_1 + 0x10) < 0xd) {
    if (uVar2 == 0x400) {
      bVar1 = false;
LAB_415b3b0a:
      uVar2 = 0x7f;
      goto LAB_415b3b0c;
    }
    if (uVar2 - 0x1f < 0x12) {
      uVar2 = uVar2 + 0x61;
    }
    else {
      if (uVar2 == 0x79) {
        bVar1 = false;
        uVar2 = 0x4b;
        goto LAB_415b3b0c;
      }
      if (uVar2 - 0x4b < 0xb) {
        uVar2 = uVar2 + 1;
      }
      else if (uVar2 == 0x56) {
        bVar1 = true;
        goto LAB_415b3b0a;
      }
    }
  }
  bVar1 = false;
LAB_415b3b0c:
  QDataStream::operator<<(param_1,uVar2);
  if (7 < *(int *)(param_1 + 0x10)) {
    QDataStream::operator<<(param_1,(byte)this[0xb] >> 7);
  }
  if ((0x3ff < (*(uint *)(this + 8) & 0x3fffffff)) || (bVar1)) {
    uVar9 = userType(this);
    pcVar3 = (char *)QMetaType::typeName((QMetaType *)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    QDataStream::operator<<(param_1,pcVar3);
  }
  uVar2 = *(uint *)(this + 8);
  if ((uVar2 & 0x3fffffff) == 0) {
    if (*(int *)(param_1 + 0x10) < 0xd) {
      local_30 = QArrayData::shared_null;
      ::operator<<(param_1,(QString *)&local_30);
      FUN_414d7bdc(&local_30);
    }
  }
  else {
    pvVar4 = (void *)constData(this);
    iVar5 = QMetaType::save(param_1,uVar2 & 0x3fffffff,pvVar4);
    if (iVar5 == 0) {
      local_30 = (undefined *)0x1;
      uStack_2c = 0x7ad;
      local_28 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qvariant.cpp"
      ;
      local_24 = "void QVariant::save(QDataStream&) const";
      local_20 = "default";
      uVar6 = QMetaType::typeName((QMetaType *)(*(uint *)(this + 8) & 0x3fffffff),1);
      QMessageLogger::warning
                ((char *)&local_30,"QVariant::save: unable to save type \'%s\' (type id: %d).\n",
                 uVar6,*(uint *)(this + 8) & 0x3fffffff);
    }
  }
  return;
}
