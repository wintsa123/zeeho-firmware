// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_00025088、FUN_00022f3c、QMetaObject::normalizedSignature、FUN_0002af6e，使用字符串 "type=\'signal\',"，并访问全局量 DAT_00042375，根据条件分支处理。
// 名称：FUN_00025220
// 地址：0x25220
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_00025220(QString *param_1,QString *param_2,QString *param_3,QString *param_4,int *param_5,
            undefined4 *param_6,int *param_7,undefined4 param_8,int param_9,int param_10,
            char param_11)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  undefined2 uVar8;
  undefined4 *local_4c;
  undefined4 *local_48;
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 *local_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  undefined4 uStack_2c;

  QByteArray::QByteArray((QByteArray *)&local_4c,(char *)(param_9 + 1),-1);
  QByteArray::QByteArray((QByteArray *)&local_30,(char *)(param_9 + 1),-1);
  uVar1 = FUN_00025088(param_8,(QByteArray *)&local_30,param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_00022f3c((QByteArray *)&local_30);
  if (*(int *)(param_1 + 0x10) == -1) {
    QMetaObject::normalizedSignature((char *)&local_30);
    puVar5 = local_30;
    local_30 = local_4c;
    local_4c = puVar5;
    FUN_00022f3c((QByteArray *)&local_30);
    uVar1 = FUN_00025088(param_8,(QByteArray *)&local_4c,param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  if (*(int *)(param_1 + 0x10) < param_10) {
    uVar1 = 0;
  }
  else {
    QString::operator=(param_1,param_3);
    QString::operator=(param_1 + 4,param_4);
    *(undefined4 *)(param_1 + 0xc) = param_8;
    FUN_0002af6e(param_1 + 0x18,param_7);
    local_48 = (undefined4 *)*param_6;
    FUN_00022ea8();
    if ((param_11 != '\0') && (local_48 == &QArrayData::shared_null)) {
      QByteArray::indexOf((char)(QByteArray *)&local_4c,0x28);
      QByteArray::truncate((int)&local_4c);
      iVar2 = (int)local_4c + local_4c[3];
      if (iVar2 == 0) {
        iVar3 = 0;
      }
      else {
        for (iVar3 = 0; (local_4c[1] != iVar3 && (*(char *)(iVar2 + iVar3) != '\0'));
            iVar3 = iVar3 + 1) {
        }
      }
      FUN_00024890(&local_30,iVar2,iVar3);
      puVar5 = local_30;
      local_30 = local_48;
      local_48 = puVar5;
      FUN_00022f08(&local_30);
    }
    QString::operator=(param_2,(QString *)&local_48);
    FUN_0002a9b4(param_2,local_48[1] + *(int *)(*param_5 + 4) + 1);
    FUN_0002a90c(param_2,0x3a);
    QString::append(param_2);
    if (param_11 != '\0') {
      QString::clear();
      for (iVar2 = 1; iVar3 = *(int *)(param_1 + 0x14), iVar2 < *(int *)(iVar3 + 4);
          iVar2 = iVar2 + 1) {
        iVar4 = *(int *)(iVar3 + iVar2 * 4 + *(int *)(iVar3 + 0xc));
        iVar3 = FUN_0002ad9c();
        if (iVar4 != iVar3) {
          iVar3 = iVar2 * 4 + *(int *)(param_1 + 0x14);
          uVar1 = QDBusMetaType::typeToSignature
                            (*(QDBusMetaType **)(iVar3 + *(int *)(*(int *)(param_1 + 0x14) + 0xc)),
                             iVar3);
          FUN_0002421c(&local_38,uVar1);
          local_30 = local_38;
          uStack_2c = uStack_34;
          QString::append(param_1 + 8,local_38,uStack_34);
        }
      }
    }
    FUN_0002421c((QByteArray *)&local_30,"type=\'signal\',");
    FUN_00024232(aQStack_44,local_30,uStack_2c);
    FUN_0002421c((QByteArray *)&local_30,"%1=\'%2\',");
    FUN_00024232(aQStack_40,local_30,uStack_2c);
    if (*(int *)(*(int *)param_3 + 4) != 0) {
      FUN_0002421c((QByteArray *)&local_30,"sender");
      FUN_00024232(&local_38,local_30,uStack_2c);
      QString::arg(aQStack_3c,aQStack_40);
      QString::append(aQStack_44);
      FUN_00022f08(aQStack_3c);
      FUN_00022f08(&local_38);
    }
    if (*(int *)(*(int *)param_4 + 4) != 0) {
      FUN_0002421c((QByteArray *)&local_30,&DAT_00042375);
      FUN_00024232(&local_38,local_30,uStack_2c);
      QString::arg(aQStack_3c,aQStack_40);
      QString::append(aQStack_44);
      FUN_00022f08(aQStack_3c);
      FUN_00022f08(&local_38);
    }
    if (*(int *)(*param_5 + 4) != 0) {
      FUN_0002421c((QByteArray *)&local_30,"interface");
      FUN_00024232(&local_38,local_30,uStack_2c);
      QString::arg(aQStack_3c,aQStack_40);
      QString::append(aQStack_44);
      FUN_00022f08(aQStack_3c);
      FUN_00022f08(&local_38);
    }
    if (local_48[1] != 0) {
      FUN_0002421c((QByteArray *)&local_30,"member");
      FUN_00024232(&local_38,local_30,uStack_2c);
      QString::arg(aQStack_3c,aQStack_40);
      QString::append(aQStack_44);
      FUN_00022f08(aQStack_3c);
      FUN_00022f08(&local_38);
    }
    if (*(int *)(*param_7 + 0xc) != *(int *)(*param_7 + 8)) {
      iVar2 = 0;
      FUN_0002421c(&local_30,&DAT_00042381);
      uVar6 = 0;
      FUN_0002ad54(aQStack_40,local_30,uStack_2c);
      while( true ) {
        iVar3 = *param_7;
        if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= (int)uVar6) break;
        if (*(undefined4 **)(iVar3 + (*(int *)(iVar3 + 8) + uVar6) * 4 + 0x10) !=
            &QArrayData::shared_null) {
          uVar8 = 0;
          QString::arg((QByteArray *)&local_30,aQStack_40,uVar6,iVar2,0,10,0x20);
          QString::arg(&local_38,(QByteArray *)&local_30,
                       *param_7 + 0x10 + (*(int *)(*param_7 + 8) + uVar6) * 4,0,CONCAT22(uVar8,0x20)
                      );
          QString::append(aQStack_44);
          FUN_00022f08(&local_38);
          FUN_00022f08((QByteArray *)&local_30);
        }
        bVar7 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        iVar2 = iVar2 + (uint)bVar7;
      }
    }
    QString::chop((int)aQStack_44);
    QString::toLatin1_helper((QString *)&local_30);
    FUN_00022f08(aQStack_40);
    FUN_00022f08(aQStack_44);
    puVar5 = *(undefined4 **)(param_1 + 0x1c);
    uVar1 = 1;
    *(undefined4 **)(param_1 + 0x1c) = local_30;
    local_30 = puVar5;
    FUN_00022f3c((QByteArray *)&local_30);
    FUN_00022f08((QString *)&local_48);
  }
  FUN_00022f3c(&local_4c);
  return uVar1;
}
