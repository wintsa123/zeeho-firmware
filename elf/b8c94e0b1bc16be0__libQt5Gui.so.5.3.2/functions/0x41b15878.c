// 功能：实现 styles：处理相关业务逻辑；调用 QFontDatabase::styles、parseFontName、FUN_41b13978、FUN_41ad9c3a、FUN_41b1562c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：styles
// 地址：0x41b15878
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::styles(QString const&) const */

QString * QFontDatabase::styles(QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r1;
  QString *in_r2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined1 auStack_3c [4];
  uint local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;

  local_44 = &QArrayData::shared_null;
  local_40 = &QArrayData::shared_null;
  parseFontName(in_r2,(QString *)&local_40,(QString *)&local_44);
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(auStack_3c,uVar1);
  FUN_41b1562c();
  uVar1 = *in_r1;
  *(undefined4 **)param_1 = &QListData::shared_null;
  iVar2 = FUN_41b14e64(uVar1,(QString *)&local_44,2);
  if (iVar2 != 0) {
    local_34 = local_40;
    FUN_41ad6a76();
    local_30 = 0;
    local_2c = 0;
    for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0xc); iVar4 = iVar4 + 1) {
      iVar6 = *(int *)(*(int *)(iVar2 + 0x10) + iVar4 * 4);
      if ((local_40[1] == 0) || (iVar5 = QString::compare(iVar6,(QString *)&local_40,0), iVar5 == 0)
         ) {
        for (iVar5 = 0; iVar5 < *(int *)(iVar6 + 4); iVar5 = iVar5 + 1) {
          puVar3 = *(ushort **)(*(int *)(iVar6 + 8) + iVar5 * 4);
          local_38 = CONCAT22((short)(local_38 >> 0x10),
                              (byte)*puVar3 & 0xfc03 |
                              (ushort)(((int)((uint)*puVar3 << 0x16) >> 0x18 & 0xffU) << 2)) &
                     0xffc003ff;
          FUN_41b141d6(&local_34,&local_38,puVar3 + 6,1);
        }
      }
    }
    for (iVar2 = 0; iVar2 < local_30; iVar2 = iVar2 + 1) {
      puVar3 = *(ushort **)(local_2c + iVar2 * 4);
      if (*(int *)(*(uint *)(puVar3 + 6) + 4) == 0) {
        FUN_41b14c8c(&local_38,(int)((uint)*puVar3 << 0x16) >> 0x18,(byte)*puVar3 & 3);
      }
      else {
        local_38 = *(uint *)(puVar3 + 6);
        FUN_41ad6a76();
      }
      FUN_41ad6cfe(param_1,&local_38);
      FUN_41ad6ade(&local_38);
    }
    FUN_41b17370(&local_34);
  }
  FUN_41b138c0(auStack_3c);
  FUN_41ad6ade((QString *)&local_40);
  FUN_41ad6ade((QString *)&local_44);
  return param_1;
}
