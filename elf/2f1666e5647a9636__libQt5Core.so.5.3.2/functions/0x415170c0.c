// 功能：实现 availableTimeZoneIds：处理相关业务逻辑；调用 QTimeZonePrivate::availableTimeZoneIds、FUN_415160fc、QByteArray::split、FUN_415177fc、FUN_41515bde，操作全局量 DAT_4164b6f4，根据条件分支处理，包含循环遍历。
// 名称：availableTimeZoneIds
// 地址：0x415170c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::availableTimeZoneIds(QLocale::Country) const */

undefined4 * QTimeZonePrivate::availableTimeZoneIds(undefined4 *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  Node *pNVar3;
  int iVar4;
  undefined1 *local_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  Node *local_30;
  Node *pNStack_2c;

  puVar2 = &DAT_4164b6f4;
  iVar4 = 0;
  local_44 = QHashData::shared_null;
  do {
    if ((ushort)puVar2[1] == param_3) {
      FUN_415160fc(auStack_40,puVar2[2]);
      QByteArray::split((char)auStack_3c);
      FUN_415177fc(auStack_38,auStack_3c);
      FUN_41515bde(&local_44,auStack_38);
      FUN_415155b0(auStack_38);
      FUN_415155e0(auStack_3c);
      FUN_414d7bbc(auStack_40);
    }
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 3;
  } while (iVar4 != 0x14f);
  *param_1 = QHashData::shared_null;
  (**(code **)(*param_2 + 0x4c))(auStack_3c,param_2);
  FUN_41517864(auStack_38,auStack_3c);
  FUN_415155b0(auStack_3c);
  while( true ) {
    if (local_34 != 0) break;
    if (local_30 == pNStack_2c) break;
    pNVar3 = local_30 + 8;
    local_34 = 1;
    do {
      piVar1 = (int *)FUN_41515b80(&local_44,pNVar3,0);
      if ((undefined1 *)*piVar1 != local_44) {
        FUN_41517780(auStack_3c,param_1,pNVar3);
      }
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_30 = (Node *)QHashData::nextNode(local_30);
  }
  local_34 = local_34 + 1;
  FUN_415155b0(auStack_38);
  FUN_415155b0(&local_44);
  return param_1;
}
