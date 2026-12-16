// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QUrl::toEncoded、FUN_00021e7e、FUN_0001ace0、QProcess::startDetached、launch，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021bc8
// 地址：0x21bc8
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int FUN_00021bc8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_48 [4];
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  int local_34;
  int iStack_30;
  undefined4 *local_2c;
  int *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_38 = local_48;
  local_48[0] = 0x20;
  local_3c = param_1;
  QUrl::toEncoded(&local_40,param_2,0x1f00000);
  iStack_30 = local_40 + *(int *)(local_40 + 0xc);
  if (iStack_30 == 0) {
    local_34 = 0;
  }
  else {
    for (local_34 = 0;
        (*(int *)(local_40 + 4) != local_34 && (*(char *)(iStack_30 + local_34) != '\0'));
        local_34 = local_34 + 1) {
    }
  }
  local_2c = &local_3c;
  local_28 = &local_34;
  FUN_00021e7e((QString *)&local_44,&local_2c);
  FUN_0001ace0(&local_40);
  iVar1 = QProcess::startDetached((QString *)&local_44);
  if (iVar1 == 0) {
    local_2c = (undefined4 *)0x1;
    local_28 = (int *)0x81;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/services/genericunix/qgenericunixservices.cpp"
    ;
    local_3c = local_44;
    local_20 = "bool launch(const QString&, const QUrl&)";
    local_1c = "default";
    FUN_0001ac94();
    FUN_0001d186(&local_34,&local_3c);
    QMessageLogger::warning
              ((char *)&local_2c,"Launch failed (%s)",*(int *)(local_34 + 0xc) + local_34);
    FUN_0001ace0(&local_34);
    FUN_0001acfa(&local_3c);
  }
  FUN_0001acfa((QString *)&local_44);
  return iVar1;
}
