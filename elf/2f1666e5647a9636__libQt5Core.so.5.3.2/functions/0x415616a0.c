// 功能：QResource：注册 Resource。
// 名称：registerResource
// 地址：0x415616a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::registerResource(unsigned char const*, QString const&) */

int QResource::registerResource(uchar *param_1,QString *param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int local_3c;
  QByteArray aQStack_38 [4];
  int *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = *(int **)param_2;
  FUN_414d5462();
  FUN_415611f0(&local_3c,&local_34);
  FUN_414d7bdc(&local_34);
  if (*(int *)(local_3c + 4) != 0) {
    local_30 = 0;
    local_34 = &local_3c;
    sVar1 = FUN_41560a9c(&local_34);
    if (sVar1 != 0x2f) {
      local_34 = (int *)0x1;
      local_30 = 0x469;
      local_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qresource.cpp";
      local_28 = "static bool QResource::registerResource(const uchar*, const QString&)";
      local_24 = "default";
      FUN_414dc7d4(aQStack_38,param_2);
      uVar3 = QByteArray::data(aQStack_38);
      QMessageLogger::warning
                ((char *)&local_34,
                 "QDir::registerResource: Registering a resource [%p] must be rooted in an absolute path (start with /) [%s]"
                 ,param_1,uVar3);
      iVar4 = 0;
      FUN_414d7bbc(aQStack_38);
      goto LAB_41561766;
    }
  }
  piVar2 = operator_new(0x1c);
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  *piVar2 = (int)&DAT_41782e78;
  piVar2[5] = local_3c;
  FUN_414d5462();
  piVar2[6] = 0;
  iVar4 = FUN_4156279c(piVar2,param_1);
  if (iVar4 == 0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  else {
    FUN_414f55b6(piVar2 + 4);
    uVar3 = FUN_41560d0e();
    FUN_414de02c(aQStack_38,uVar3);
    uVar3 = FUN_41560c7c();
    local_34 = piVar2;
    FUN_41562a94(uVar3,&local_34);
    FUN_41560bfa(aQStack_38);
  }
LAB_41561766:
  FUN_414d7bdc(&local_3c);
  return iVar4;
}
