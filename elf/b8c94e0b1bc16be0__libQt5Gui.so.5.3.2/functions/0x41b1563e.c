// 功能：实现 writingSystems：处理相关业务逻辑；调用 QFontDatabase::writingSystems、parseFontName、FUN_41b13978、FUN_41ad9c3a、FUN_41b1562c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：writingSystems
// 地址：0x41b1563e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::writingSystems(QString const&) const */

QString * QFontDatabase::writingSystems(QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r1;
  QString *in_r2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 *local_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [4];
  undefined4 *local_24;

  local_30 = &QArrayData::shared_null;
  puStack_2c = &QArrayData::shared_null;
  parseFontName(in_r2,(QString *)&puStack_2c,(QString *)&local_30);
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(auStack_28,uVar1);
  local_24 = &QArrayData::shared_null;
  FUN_41b1562c();
  FUN_41ad6ade(&local_24);
  uVar1 = *in_r1;
  *(undefined4 **)param_1 = &QListData::shared_null;
  iVar2 = FUN_41b14e64(uVar1,&local_30,2);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
    puVar4 = (undefined4 *)0x1;
    pbVar3 = (byte *)(iVar2 + 0x1e);
    do {
      local_24 = puVar4;
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
        FUN_41b175a6(param_1,&local_24);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      pbVar3 = pbVar3 + 1;
    } while (puVar4 != (undefined4 *)0x22);
  }
  FUN_41b138c0(auStack_28);
  FUN_41ad6ade((QString *)&puStack_2c);
  FUN_41ad6ade(&local_30);
  return param_1;
}
