// 功能：QFontDatabase：移除 AllApplicationFonts。
// 名称：removeAllApplicationFonts
// 地址：0x41b16de0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::removeAllApplicationFonts() */

bool QFontDatabase::removeAllApplicationFonts(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_24 [4];
  int local_20;
  undefined1 auStack_1c [8];

  uVar2 = FUN_41b13978();
  FUN_41ad9c3a(auStack_24,uVar2);
  iVar3 = FUN_41b139e0();
  iVar4 = *(int *)(iVar3 + 8);
  bVar1 = *(int *)(iVar4 + 4) != 0;
  if (bVar1) {
    *(undefined4 *)(iVar3 + 8) = &QArrayData::shared_null;
    local_20 = iVar4;
    FUN_41b17846(auStack_1c,(undefined4 *)(iVar3 + 8));
    FUN_41b17488(auStack_1c);
    FUN_41b17488(&local_20);
    FUN_41b14bd4(iVar3);
  }
  FUN_41b138c0(auStack_24);
  return bVar1;
}
