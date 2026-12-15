// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002421c、QString::QString、FUN_0002d30e、QDBusError::QDBusError、FUN_00022f22，使用字符串 "member"，并访问全局量 LAB_0002d556，根据条件分支处理。
// 名称：FUN_0002d4d0
// 地址：0x2d4d0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d4d0(QString *param_1,int param_2,QDBusError *param_3,char *param_4)

{
  int iVar1;
  QString *local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 uStack_34;
  QString *local_30;
  QString *pQStack_2c;

  if (param_4 == (char *)0x0) {
    param_4 = "member";
  }
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    if (param_2 != 0) {
      FUN_0002421c(&local_40,param_4);
      FUN_0002421c(&local_38," name cannot be empty");
      QString::QString((QString *)&local_44,local_40 + local_38,0);
      local_30 = local_44 + *(int *)(local_44 + 0xc);
      FUN_0002d30e(local_40,uStack_3c,(QDBusError *)&local_30);
      FUN_0002d30e(local_38,uStack_34,(QDBusError *)&local_30);
      QDBusError::QDBusError((QDBusError *)&local_30,0x1b,(QString *)&local_44);
      QDBusError::operator=(param_3,(QDBusError *)&local_30);
      FUN_00022f22((QDBusError *)&local_30);
LAB_0002d556:
      FUN_00022f08(&local_44);
      return 0;
    }
  }
  else {
    iVar1 = QDBusUtil::isValidMemberName(param_1);
    if (iVar1 == 0) {
      FUN_0002a962(&local_44,"Invalid %1 name: %2",0xffffffff);
      FUN_0002a962((QString *)&local_40,param_4,0xffffffff);
      local_30 = (QString *)&local_40;
      pQStack_2c = param_1;
      QString::multiArg((int)&local_38,&local_44);
      QDBusError::QDBusError((QDBusError *)&local_30,0x1b,&local_38);
      QDBusError::operator=(param_3,(QDBusError *)&local_30);
      FUN_00022f22((QDBusError *)&local_30);
      FUN_00022f08(&local_38);
      FUN_00022f08((QString *)&local_40);
      goto LAB_0002d556;
    }
  }
  return 1;
}
