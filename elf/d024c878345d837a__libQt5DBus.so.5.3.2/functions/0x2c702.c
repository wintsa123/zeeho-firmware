// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusUtil::isValidBusName、FUN_0002a962、QString::arg、QDBusError::QDBusError、FUN_00022f22，使用字符串 "Invalid service name: %1"，并访问全局量 LAB_0002c87e，按多分支选择处理路径。
// 名称：FUN_0002c702
// 地址：0x2c702
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c702(undefined4 *param_1,undefined4 param_2,QDBusError *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void **ppvVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_9c;
  void *local_98;
  undefined4 uStack_94;
  void *local_90;
  char *pcStack_8c;
  int local_80 [3];
  undefined4 local_74;
  undefined1 auStack_70 [56];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  undefined2 local_2c;

  piVar5 = (int *)*param_1;
  switch(piVar5[9]) {
  case 1:
    if (-1 < (int)((uint)*(byte *)(piVar5 + 0xd) << 0x1d)) {
      if ((*(int *)(piVar5[1] + 4) != 0) &&
         (iVar3 = QDBusUtil::isValidBusName((QString *)(piVar5 + 1)), iVar3 == 0)) {
        FUN_0002a962(&local_90,"Invalid service name: %1",0xffffffff);
        QString::arg(&local_98,&local_90,(QString *)(piVar5 + 1),0,0x20);
        QDBusError::QDBusError((QDBusError *)local_80,0x18,&local_98);
        QDBusError::operator=(param_3,(QDBusError *)local_80);
        FUN_00022f22((QDBusError *)local_80);
LAB_0002c87e:
        ppvVar6 = &local_90;
        FUN_00022f08(&local_98);
LAB_0002c93e:
        FUN_00022f08(ppvVar6);
        return 0;
      }
      iVar3 = FUN_0002d370(piVar5 + 2,1,param_3);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_0002d420(piVar5 + 3,0,param_3);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_0002d4d0(piVar5 + 4,1,param_3,"method");
      if (iVar3 == 0) {
        return 0;
      }
    }
    QString::toUtf8_helper((QString *)&local_9c);
    iVar3 = 0;
    if (*(int *)(local_9c + 4) != 0) {
      iVar3 = *(int *)(local_9c + 0xc) + local_9c;
    }
    QString::toUtf8_helper((QString *)&local_98);
    iVar9 = (int)local_98 + *(int *)((int)local_98 + 0xc);
    QString::toUtf8_helper((QString *)&local_90);
    iVar4 = 0;
    if (*(int *)((int)local_90 + 4) != 0) {
      iVar4 = *(int *)((int)local_90 + 0xc) + (int)local_90;
    }
    QString::toUtf8_helper((QString *)local_80);
    uVar7 = dbus_message_new_method_call
                      (iVar3,iVar9,iVar4,local_80[0] + *(int *)(local_80[0] + 0xc));
    FUN_00022f3c((QString *)local_80);
    FUN_00022f3c((QString *)&local_90);
    FUN_00022f3c((QString *)&local_98);
    FUN_00022f3c((QString *)&local_9c);
    dbus_message_set_auto_start(uVar7,(*(byte *)(piVar5 + 0xd) & 0xf) >> 3);
    break;
  case 2:
    uVar7 = dbus_message_new(2);
    goto LAB_0002c8d2;
  case 3:
    if ((*(byte *)(piVar5 + 0xd) & 4) == 0) {
      if (*(int *)(piVar5[4] + 4) == 0) {
        ppvVar6 = &local_98;
        FUN_0002421c(&local_90,"Error name cannot be empty");
        local_98 = (void *)QString::fromLatin1_helper(pcStack_8c,(int)local_90);
        QDBusError::QDBusError((QDBusError *)local_80,0x1a,ppvVar6);
        QDBusError::operator=(param_3,(QDBusError *)local_80);
        FUN_00022f22((QDBusError *)local_80);
        goto LAB_0002c93e;
      }
      iVar3 = QDBusUtil::isValidErrorName((QString *)(piVar5 + 4));
      if (iVar3 == 0) {
        FUN_0002a962(&local_90,"Invalid error name: %1",0xffffffff);
        QString::arg(&local_98,&local_90,(QString *)(piVar5 + 4),0,0x20);
        QDBusError::QDBusError((QDBusError *)local_80,0x1a,&local_98);
        QDBusError::operator=(param_3,(QDBusError *)local_80);
        FUN_00022f22((QDBusError *)local_80);
        goto LAB_0002c87e;
      }
    }
    uVar7 = dbus_message_new(3);
    QString::toUtf8_helper((QString *)local_80);
    dbus_message_set_error_name(uVar7,*(int *)(local_80[0] + 0xc) + local_80[0]);
    FUN_00022f3c((QDBusError *)local_80);
LAB_0002c8d2:
    if (-1 < (int)((uint)*(byte *)(piVar5 + 0xd) << 0x1e)) {
      uVar2 = dbus_message_get_sender(piVar5[8]);
      dbus_message_set_destination(uVar7,uVar2);
      uVar2 = dbus_message_get_serial(piVar5[8]);
      dbus_message_set_reply_serial(uVar7,uVar2);
    }
    break;
  case 4:
    bVar1 = *(byte *)(piVar5 + 0xd);
    if (((bVar1 & 4) == 0) &&
       (((iVar3 = FUN_0002d370(piVar5 + 2,1,param_3), iVar3 == 0 ||
         (iVar3 = FUN_0002d420(piVar5 + 3,bVar1 & 4,param_3), iVar3 == 0)) ||
        (iVar3 = FUN_0002d4d0(piVar5 + 4,1,param_3,"method"), iVar3 == 0)))) {
      return 0;
    }
    QString::toUtf8_helper((QString *)&local_98);
    iVar3 = (int)local_98 + *(int *)((int)local_98 + 0xc);
    QString::toUtf8_helper((QString *)&local_90);
    iVar4 = (int)local_90 + *(int *)((int)local_90 + 0xc);
    QString::toUtf8_helper((QString *)local_80);
    uVar7 = dbus_message_new_signal(iVar3,iVar4,*(int *)(local_80[0] + 0xc) + local_80[0]);
    FUN_00022f3c((QString *)local_80);
    FUN_00022f3c((QString *)&local_90);
    FUN_00022f3c((QString *)&local_98);
    break;
  default:
    uVar7 = 0;
  }
  *(byte *)(piVar5 + 0xd) = *(byte *)(piVar5 + 0xd) | 4;
  local_80[0] = 0;
  local_80[1] = 1;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = &QArrayData::shared_null;
  local_74 = 0;
  local_2c = 0x100;
  iVar3 = *piVar5;
  iVar4 = *(int *)(iVar3 + 0xc);
  puVar8 = (undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
  local_80[2] = param_2;
  dbus_message_iter_init_append(uVar7,auStack_70);
  if (*(int *)(piVar5[5] + 4) != 0) {
    FUN_0003845a(local_80,piVar5 + 5);
  }
  for (; (undefined4 *)(iVar3 + 0x10 + iVar4 * 4) != puVar8; puVar8 = puVar8 + 1) {
    FUN_0003989a(local_80,*puVar8);
  }
  if (local_2c._1_1_ == '\0') {
    dbus_message_unref(uVar7);
    FUN_0002421c(&local_98,"Marshalling failed: ");
    QString::QString((QString *)&local_9c,local_30[1] + (int)local_98,0);
    local_90 = (void *)(local_9c + *(int *)(local_9c + 0xc));
    FUN_0002d30e(local_98,uStack_94,(QDBusError *)&local_90);
    memcpy(local_90,(void *)((int)local_30 + local_30[3]),local_30[1] << 1);
    QDBusError::QDBusError((QDBusError *)&local_90,2,(QString *)&local_9c);
    QDBusError::operator=(param_3,(QDBusError *)&local_90);
    FUN_00022f22((QDBusError *)&local_90);
    FUN_00022f08((QString *)&local_9c);
    uVar7 = 0;
  }
  FUN_00038400(local_80);
  return uVar7;
}
