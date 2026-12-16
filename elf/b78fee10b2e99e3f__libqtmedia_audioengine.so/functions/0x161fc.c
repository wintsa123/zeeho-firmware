// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000168b8、QString::arg、FUN_000155ae、QDir::entryList、FUN_000169e6，使用字符串 "clip_%1.%2"，并访问全局量 DAT_00017892，根据条件分支处理。
// 名称：FUN_000161fc
// 地址：0x161fc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QString * FUN_000161fc(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_ffffffa0;
  undefined2 uVar3;
  undefined4 *local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  bool abStack_44 [12];
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 *local_30;
  undefined4 *puStack_2c;

  uVar3 = (undefined2)((uint)in_stack_ffffffa0 >> 0x10);
  local_50 = &QListData::shared_null;
  FUN_000168b8(auStack_4c,&DAT_00017892);
  QString::arg(&local_48,auStack_4c,param_4,0,CONCAT22(uVar3,0x20));
  FUN_000155ae(&local_50,&local_48);
  QDir::entryList(abStack_44,param_3,&local_50,0xffffffff,0xffffffff);
  FUN_000169e6(auStack_38,abStack_44);
  FUN_00015598(abStack_44);
  FUN_000150d4(&local_48);
  FUN_000150d4(auStack_4c);
  FUN_00015598(&local_50);
  iVar2 = 0;
  for (; (local_34 == 0 && (local_30 != puStack_2c)); local_30 = local_30 + 1) {
    local_48 = *local_30;
    local_34 = local_34 + 1;
    FUN_00015088();
    while (local_34 != 0) {
      QString::midRef((int)abStack_44,(int)&local_48);
      iVar1 = QStringRef::toInt(abStack_44,0);
      local_34 = local_34 + -1;
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
    }
    FUN_000150d4(&local_48);
  }
  local_34 = local_34 + 1;
  FUN_00015598(auStack_38);
  FUN_000168b8(abStack_44,"clip_%1.%2");
  uVar3 = 0;
  QString::arg(auStack_38,abStack_44,iVar2 + 1,iVar2 + 1 >> 0x1f,4,10,0x30);
  QString::arg(&local_48,auStack_38,param_4,0,CONCAT22(uVar3,0x20));
  FUN_000150d4(auStack_38);
  FUN_000150d4(abStack_44);
  QDir::absoluteFilePath(param_1);
  FUN_000150d4(&local_48);
  return param_1;
}
