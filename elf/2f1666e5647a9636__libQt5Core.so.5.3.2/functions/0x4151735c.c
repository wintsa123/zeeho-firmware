// 功能：实现 windowsIdToIanaIds：处理相关业务逻辑；调用 QTimeZonePrivate::windowsIdToIanaIds、FUN_415161c2、FUN_415160fc、QByteArray::split、FUN_41517740，操作全局量 DAT_4164b6f4，根据条件分支处理，包含循环遍历。
// 名称：windowsIdToIanaIds
// 地址：0x4151735c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::windowsIdToIanaIds(QByteArray const&) */

QByteArray * QTimeZonePrivate::windowsIdToIanaIds(QByteArray *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *in_r2;
  uint *in_r3;
  uint *puVar3;
  ushort *puVar4;
  uint *puVar5;
  int iVar6;
  QByteArray *pQVar7;
  undefined1 auStack_2c [4];
  uint *local_28;
  uint *local_24;

  pQVar7 = param_1;
  local_28 = in_r2;
  local_24 = in_r3;
  uVar1 = FUN_415161c2();
  iVar6 = 0;
  *(undefined1 **)param_1 = QListData::shared_null;
  puVar4 = &DAT_4164b6f4;
  do {
    if (*puVar4 == uVar1) {
      FUN_415160fc(auStack_2c,puVar4[2]);
      QByteArray::split((char)(QListData *)&local_28);
      if (local_28[3] != local_28[2]) {
        puVar3 = *(uint **)param_1;
        if (puVar3[3] == puVar3[2]) {
          if (local_28 != puVar3) {
            FUN_41517740(&local_24,(QListData *)&local_28);
            puVar3 = *(uint **)param_1;
            *(uint **)param_1 = local_24;
            local_24 = puVar3;
            FUN_415155e0(&local_24);
          }
        }
        else {
          if (*puVar3 < 2) {
            uVar2 = QListData::append((QListData *)param_1,(QListData *)&local_28);
          }
          else {
            uVar2 = FUN_414e51ea(param_1,0x7fffffff,local_28[3] - local_28[2],*puVar3,pQVar7);
          }
          FUN_41516146(uVar2,*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4,
                       local_28 + local_28[2] + 4);
        }
      }
      FUN_415155e0((QListData *)&local_28);
      FUN_414d7bbc(auStack_2c);
    }
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 3;
  } while (iVar6 != 0x14f);
  FUN_41515922(param_1);
  puVar3 = (uint *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
  FUN_41515922(param_1);
  puVar5 = (uint *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4);
  if (puVar3 != puVar5) {
    local_28 = puVar3;
    local_24 = puVar5;
    FUN_41515f00(&local_28,&local_24,(0x1f - LZCOUNT((int)puVar5 - (int)puVar3 >> 2)) * 2,0);
    local_24 = puVar3;
    if ((int)puVar5 - (int)puVar3 < 0x41) {
      local_28 = puVar5;
      FUN_41515af4(&local_24,&local_28,0);
    }
    else {
      puVar3 = puVar3 + 0x10;
      local_28 = puVar3;
      FUN_41515af4(&local_24,&local_28,0);
      for (; puVar5 != puVar3; puVar3 = puVar3 + 1) {
        local_24 = puVar3;
        FUN_41515a9c(&local_24,0);
      }
    }
  }
  return param_1;
}
