// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::QDir、FUN_000129f2、QDir::setFilter、FUN_00013210、QDir::setPath，使用字符串 "/dev/input/"，并访问全局量 DAT_000143fa，根据条件分支处理。
// 名称：FUN_00013010
// 地址：0x13010
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013010(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QDir aQStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 *local_48;
  undefined1 *puStack_44;
  undefined1 **local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int local_2c;

  *param_1 = &QListData::shared_null;
  local_38 = &QArrayData::shared_null;
  QDir::QDir(aQStack_58,(QString *)&local_38);
  FUN_000129f2((QString *)&local_38);
  QDir::setFilter(aQStack_58,0x200);
  if ((*(uint *)(param_2 + 8) & 0x4f) != 0) {
    FUN_00013210((QString *)&local_38,"/dev/input/",0xffffffff);
    QDir::setPath((QString *)aQStack_58);
    FUN_000129f2((QString *)&local_38);
    QDir::entryList(&local_40,aQStack_58,0xffffffff);
    FUN_00012c18((QString *)&local_38,&local_40);
    FUN_00012a12(&local_40);
    while( true ) {
      iVar1 = local_30;
      iVar2 = local_34 + 1;
      if (local_34 != 0) break;
      local_34 = 1;
      if (local_30 == local_2c) break;
      do {
        QDir::absolutePath();
        FUN_00013210(auStack_4c,&DAT_000143fa,0xffffffff);
        local_40 = &local_48;
        local_3c = iVar1;
        local_48 = auStack_50;
        puStack_44 = auStack_4c;
        FUN_00013288(auStack_54,&local_40);
        FUN_000129f2(auStack_4c);
        FUN_000129f2(auStack_50);
        iVar2 = FUN_00012ebe(param_2,auStack_54);
        if (iVar2 != 0) {
          FUN_00013250(param_1,auStack_54);
        }
        FUN_000129f2(auStack_54);
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_30 = local_30 + 4;
      local_34 = 0;
    }
    local_34 = iVar2;
    FUN_00012a12((QString *)&local_38);
  }
  if (*(int *)(param_2 + 8) << 0x1b < 0) {
    FUN_00013210((QString *)&local_38,&DAT_000143f2,0xffffffff);
    QDir::setPath((QString *)aQStack_58);
    FUN_000129f2((QString *)&local_38);
    QDir::entryList(&local_40,aQStack_58,0xffffffff);
    FUN_00012c18((QString *)&local_38,&local_40);
    FUN_00012a12(&local_40);
    while( true ) {
      iVar1 = local_30;
      iVar2 = local_34 + 1;
      if (local_34 != 0) break;
      local_34 = 1;
      if (local_30 == local_2c) break;
      do {
        QDir::absolutePath();
        FUN_00013210(auStack_4c,&DAT_000143fa,0xffffffff);
        local_40 = &local_48;
        local_3c = iVar1;
        local_48 = auStack_50;
        puStack_44 = auStack_4c;
        FUN_00013288(auStack_54,&local_40);
        FUN_000129f2(auStack_4c);
        FUN_000129f2(auStack_50);
        iVar2 = FUN_00012ebe(param_2,auStack_54);
        if (iVar2 != 0) {
          FUN_00013250(param_1,auStack_54);
        }
        FUN_000129f2(auStack_54);
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_30 = local_30 + 4;
      local_34 = 0;
    }
    local_34 = iVar2;
    FUN_00012a12((QString *)&local_38);
  }
  QDir::~QDir(aQStack_58);
  return param_1;
}
