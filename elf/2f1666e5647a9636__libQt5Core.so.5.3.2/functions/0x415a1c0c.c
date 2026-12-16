// 功能：QMetaType：注册 NormalizedTypedef。
// 名称：registerNormalizedTypedef
// 地址：0x415a1c0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::registerNormalizedTypedef(QByteArray const&, int) */

QMetaType * QMetaType::registerNormalizedTypedef(QByteArray *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  QMetaType *this;
  undefined8 uVar4;
  undefined4 local_50;
  char local_4c [8];
  char *local_44;
  char *local_40;
  char *local_3c;
  QByteArray aQStack_28 [4];
  int local_24;

  iVar1 = FUN_4159f700();
  if ((iVar1 == 0) || (iVar3 = *(int *)param_1, *(int *)(iVar3 + 4) == 0)) {
    return (QMetaType *)0xffffffff;
  }
  uVar4 = FUN_4159f658(*(int *)(iVar3 + 0xc) + iVar3);
  if ((int)uVar4 == 0) {
    local_50 = FUN_4159fa20();
    FUN_4159f6e2(&local_50);
    iVar3 = *(int *)param_1;
    iVar3 = FUN_4159f770(*(int *)(iVar3 + 0xc) + iVar3,*(undefined4 *)(iVar3 + 4));
    if (iVar3 == 0) {
      FUN_415a44b8(local_4c);
      QByteArray::operator=(aQStack_28,param_1);
      local_4c[0] = '\0';
      local_4c[1] = '\0';
      local_4c[2] = '\0';
      local_4c[3] = '\0';
      local_4c[4] = '\0';
      local_4c[5] = '\0';
      local_4c[6] = '\0';
      local_4c[7] = '\0';
      local_24 = param_2;
      FUN_415a4b50(iVar1,local_4c);
      FUN_414d7bbc(aQStack_28);
      FUN_4159f6cc(&local_50);
      return (QMetaType *)param_2;
    }
    FUN_4159f6cc(&local_50);
    uVar4 = CONCAT44(extraout_r1,iVar3);
  }
  this = (QMetaType *)uVar4;
  if (this == (QMetaType *)param_2) {
    return this;
  }
  local_4c[0] = '\x01';
  local_4c[1] = '\0';
  local_4c[2] = '\0';
  local_4c[3] = '\0';
  local_4c[4] = -4;
  local_4c[5] = '\x03';
  local_4c[6] = '\0';
  local_4c[7] = '\0';
  iVar1 = *(int *)param_1;
  local_44 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetatype.cpp";
  iVar3 = *(int *)(iVar1 + 0xc);
  local_40 = "static int QMetaType::registerNormalizedTypedef(const QByteArray&, int)";
  local_3c = "default";
  uVar4 = typeName(this,(int)((ulonglong)uVar4 >> 0x20));
  uVar2 = typeName((QMetaType *)param_2,(int)((ulonglong)uVar4 >> 0x20));
  QMessageLogger::warning
            (local_4c,
             "QMetaType::registerTypedef: -- Type name \'%s\' previously registered as typedef of \'%s\' [%i], now registering as typedef of \'%s\' [%i]."
             ,iVar3 + iVar1,(int)uVar4,this,uVar2,param_2);
  return this;
}
