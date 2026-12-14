// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QUrl::scheme、FUN_0001acfa、FUN_000219fc、FUN_0001ace0、QGenericUnixServices::openUrl，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_00022fa0，根据条件分支处理。
// 名称：FUN_00021c90
// 地址：0x21c90
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00021c90(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_34;
  QString aQStack_30 [4];
  undefined *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QUrl::scheme();
  local_2c = &DAT_00022fa0;
  iVar1 = operator==(aQStack_30,(QString *)&local_2c);
  FUN_0001acfa((QString *)&local_2c);
  FUN_0001acfa(aQStack_30);
  if (iVar1 == 0) {
    if (*(int *)(param_1[1] + 4) == 0) {
      (**(code **)(*param_1 + 0x10))((QString *)&local_2c,param_1);
      iVar1 = FUN_000219fc((QString *)&local_2c,1,param_1 + 1);
      FUN_0001ace0((QString *)&local_2c);
      if (iVar1 == 0) {
        local_2c = (undefined *)0x1;
        uStack_28 = 0x91;
        local_24 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/services/genericunix/qgenericunixservices.cpp"
        ;
        local_20 = "virtual bool QGenericUnixServices::openUrl(const QUrl&)";
        local_1c = "default";
        QUrl::toString(aQStack_30,param_2,0);
        FUN_0001d186(&local_34,aQStack_30);
        QMessageLogger::warning
                  ((char *)&local_2c,"%s: Unable to detect a web browser to launch \'%s\'",
                   "virtual bool QGenericUnixServices::openUrl(const QUrl&)",
                   local_34 + *(int *)(local_34 + 0xc));
        FUN_0001ace0(&local_34);
        FUN_0001acfa(aQStack_30);
        return 0;
      }
    }
    uVar2 = FUN_00021bc8(param_1 + 1,param_2);
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_2);
  }
  return uVar2;
}
