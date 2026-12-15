// 功能：断开 Qt 信号连接。
// 名称：disconnect
// 地址：0x415ab6e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::disconnect(QObject const*, char const*, QObject const*, char const*) */

byte QObject::disconnect(QObject *param_1,char *param_2,QObject *param_3,char *param_4)

{
  bool bVar1;
  bool bVar2;
  undefined1 *puVar3;
  byte bVar4;
  int iVar5;
  QMetaObject *this;
  int iVar6;
  byte bVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int local_128;
  undefined1 *local_110;
  undefined1 *puStack_10c;
  undefined1 *local_108;
  undefined1 *puStack_104;
  QMetaObject *local_100;
  undefined1 *local_fc;
  undefined1 *puStack_f8;
  undefined1 *local_f4;
  undefined1 *local_f0;
  undefined1 *puStack_ec;
  undefined1 auStack_e8 [4];
  undefined4 local_e4;
  undefined4 uStack_e0;
  char local_88 [4];
  undefined4 local_84;
  char *local_80;
  char *local_7c;
  char *local_78;

  if ((param_1 == (QObject *)0x0) || ((param_3 == (QObject *)0x0 && (param_4 != (char *)0x0)))) {
    local_88[0] = '\x01';
    local_88[1] = '\0';
    local_88[2] = '\0';
    local_88[3] = '\0';
    local_84 = 0xb3b;
    local_80 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_7c =
    "static bool QObject::disconnect(const QObject*, const char*, const QObject*, const char*)";
    local_78 = "default";
    QMessageLogger::warning(local_88,"QObject::disconnect: Unexpected null parameter");
    return 0;
  }
  local_110 = QArrayData::shared_null;
  if (param_2 == (char *)0x0) {
    puVar8 = (undefined1 *)0x0;
  }
  else {
    QMetaObject::normalizedSignature((QMetaObject *)&puStack_10c,param_2);
    puVar8 = local_110;
    local_110 = puStack_10c;
    puStack_10c = puVar8;
    FUN_414d7bbc((QMetaObject *)&puStack_10c);
    puVar8 = local_110 + *(int *)(local_110 + 0xc);
    iVar5 = FUN_415a9c7e(param_1,puVar8,"disconnect","unbind");
    bVar7 = 0;
    if (iVar5 == 0) goto LAB_415ab93a;
    puVar8 = puVar8 + 1;
  }
  local_108 = QArrayData::shared_null;
  if (param_4 == (char *)0x0) {
    pbVar9 = (byte *)0x0;
LAB_415ab7c6:
    local_100 = (QMetaObject *)(*(code *)**(undefined4 **)param_1)(param_1);
    local_fc = QArrayData::shared_null;
    FUN_4159f1dc(auStack_e8,0);
    if (puVar8 != (undefined1 *)0x0) {
      FUN_4159cfe0(&puStack_f8,puVar8,auStack_e8);
      puVar3 = local_fc;
      local_fc = puStack_f8;
      puStack_f8 = puVar3;
      FUN_414d7bbc(&puStack_f8);
    }
    local_f4 = QArrayData::shared_null;
    FUN_4159f1dc(local_88,0);
    if (pbVar9 != (byte *)0x0) {
      FUN_4159cfe0(&local_f0,pbVar9,local_88);
      puVar3 = local_f4;
      local_f4 = local_f0;
      local_f0 = puVar3;
      FUN_414d7bbc(&local_f0);
    }
    bVar7 = 0;
    bVar1 = false;
    bVar2 = false;
    do {
      if (puVar8 == (undefined1 *)0x0) {
        local_128 = -1;
      }
      else {
        iVar5 = thunk_FUN_4159ce14(&local_100,&local_fc,local_e4,uStack_e0);
        if (iVar5 < 0) break;
        local_128 = FUN_4159dfa4(local_100);
        iVar5 = QMetaObjectPrivate::signalOffset(local_100);
        local_128 = local_128 + iVar5;
        bVar1 = true;
      }
      if (pbVar9 == (byte *)0x0) {
        bVar4 = FUN_415ab5d4(param_1,local_128,local_100,param_3,0xffffffff,0,0);
        bVar7 = bVar4 | bVar7;
      }
      else {
        this = (QMetaObject *)(*(code *)**(undefined4 **)param_3)(param_3);
        do {
          iVar5 = FUN_4159d1bc(this,&local_f4,local_84,local_80);
          if (iVar5 < 0) break;
          while (iVar6 = QMetaObject::methodOffset(this), iVar5 < iVar6) {
            this = *(QMetaObject **)this;
          }
          bVar4 = FUN_415ab5d4(param_1,local_128,local_100,param_3,iVar5,0,0);
          this = *(QMetaObject **)this;
          bVar2 = true;
          bVar7 = bVar4 | bVar7;
        } while (this != (QMetaObject *)0x0);
      }
      if (puVar8 == (undefined1 *)0x0) goto LAB_415ab8ea;
      local_100 = *(QMetaObject **)local_100;
    } while (local_100 != (QMetaObject *)0x0);
    if (bVar1) {
LAB_415ab8ea:
      if ((pbVar9 != (byte *)0x0) && (!bVar2)) {
        FUN_415a9f32(param_3,param_4,"disconnect");
        goto LAB_415ab8e4;
      }
    }
    else {
      FUN_415a9f32(param_1,param_2,"disconnect");
LAB_415ab8e4:
      FUN_415aa800("disconnect",param_1,param_3);
    }
    if ((bVar7 != 0) && (puVar8 == (undefined1 *)0x0)) {
      local_f0 = puVar8;
      puStack_ec = puVar8;
      (**(code **)(*(int *)param_1 + 0x2c))(param_1,&local_f0);
    }
    FUN_4159f22c(local_88);
    FUN_414d7bbc(&local_f4);
    FUN_4159f22c(auStack_e8);
    FUN_414d7bbc(&local_fc);
  }
  else {
    QMetaObject::normalizedSignature((QMetaObject *)&puStack_104,param_4);
    puVar3 = local_108;
    local_108 = puStack_104;
    puStack_104 = puVar3;
    FUN_414d7bbc((QMetaObject *)&puStack_104);
    pbVar9 = local_108 + *(int *)(local_108 + 0xc);
    iVar5 = FUN_415a9de0(*pbVar9 & 3,param_3,pbVar9,"disconnect");
    bVar7 = 0;
    if (iVar5 != 0) {
      pbVar9 = pbVar9 + 1;
      goto LAB_415ab7c6;
    }
  }
  FUN_414d7bbc(&local_108);
LAB_415ab93a:
  FUN_414d7bbc(&local_110);
  return bVar7;
}
