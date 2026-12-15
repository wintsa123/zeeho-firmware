// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002421c、QString::fromLatin1_helper、QDBusError::QDBusError、FUN_00022f22、FUN_00022f08，使用字符串 "Interface name cannot be empty"，并访问全局量 LAB_0002d46e，根据条件分支处理。
// 名称：FUN_0002d420
// 地址：0x2d420
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d420(QString *param_1,int param_2,QDBusError *param_3)

{
  int *piVar1;
  int iVar2;
  int local_34;
  int local_30;
  char *pcStack_2c;
  QDBusError aQStack_28 [16];

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    if (param_2 != 0) {
      piVar1 = &local_34;
      FUN_0002421c(&local_30,"Interface name cannot be empty");
      local_34 = QString::fromLatin1_helper(pcStack_2c,local_30);
      QDBusError::QDBusError(aQStack_28,0x1a,piVar1);
      QDBusError::operator=(param_3,aQStack_28);
      FUN_00022f22(aQStack_28);
LAB_0002d46e:
      FUN_00022f08(piVar1);
      return 0;
    }
  }
  else {
    iVar2 = QDBusUtil::isValidInterfaceName(param_1);
    if (iVar2 == 0) {
      piVar1 = &local_30;
      FUN_0002a962(piVar1,"Invalid interface class: %1",0xffffffff);
      QString::arg(&local_34,piVar1,param_1,0,0x20);
      QDBusError::QDBusError(aQStack_28,0x1a,&local_34);
      QDBusError::operator=(param_3,aQStack_28);
      FUN_00022f22(aQStack_28);
      FUN_00022f08(&local_34);
      goto LAB_0002d46e;
    }
  }
  return 1;
}
