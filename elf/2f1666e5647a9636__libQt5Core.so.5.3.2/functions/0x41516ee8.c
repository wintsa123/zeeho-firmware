// 功能：QTimeZonePrivate：判断是否为 ValidId。
// 名称：isValidId
// 地址：0x41516ee8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::isValidId(QByteArray const&) */

undefined4 QTimeZonePrivate::isValidId(QByteArray *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar6;
  byte *pbVar5;
  bool bVar7;
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;

  iVar2 = QByteArray::indexOf(param_1,' ',0);
  if (iVar2 == -1) {
    QByteArray::split((char)auStack_2c);
    FUN_41517740(&local_28,auStack_2c);
    local_24 = 0;
    local_20 = (int *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4);
    local_1c = (int *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
    while( true ) {
      iVar2 = local_24 + 1;
      if ((local_24 != 0) || (local_24 = iVar2, local_1c == local_20)) break;
      for (; local_24 != 0; local_24 = local_24 + -1) {
        iVar2 = *local_20;
        if ((0xd < *(int *)(iVar2 + 4) - 1U) ||
           (iVar3 = *(int *)(iVar2 + 0xc), *(char *)(iVar2 + iVar3) == '-')) {
LAB_41516f7a:
          uVar4 = 0;
          FUN_415155e0(&local_28);
          goto LAB_41516faa;
        }
        pbVar6 = (byte *)(iVar2 + iVar3);
        do {
          pbVar5 = pbVar6 + 1;
          bVar1 = *pbVar6;
          if (bVar1 < 0x61) {
            if (bVar1 < 0x41) {
              if (bVar1 < 0x30) {
                if ((bVar1 != 0x2d) && (bVar1 != 0x2b)) {
                  bVar7 = bVar1 == 0x2e;
                  goto LAB_41516f78;
                }
              }
              else if (0x39 < bVar1) {
                bVar7 = bVar1 == 0x3a;
LAB_41516f78:
                if (!bVar7) goto LAB_41516f7a;
              }
            }
            else if (0x5a < bVar1) {
              bVar7 = bVar1 == 0x5f;
              goto LAB_41516f78;
            }
          }
          else if (0x7a < bVar1) goto LAB_41516f7a;
          pbVar6 = pbVar5;
        } while (pbVar5 != (byte *)(iVar3 + *(int *)(iVar2 + 4) + iVar2));
      }
      local_20 = local_20 + 1;
    }
    uVar4 = 1;
    local_24 = iVar2;
    FUN_415155e0(&local_28);
LAB_41516faa:
    FUN_415155e0(auStack_2c);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
