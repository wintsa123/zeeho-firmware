// 功能：实现 italic：处理相关业务逻辑；调用 QFontDatabase::italic、parseFontName、FUN_41b13978、FUN_41ad9c3a、FUN_41b1562c，操作全局量 LAB_41b15e60，根据条件分支处理，包含循环遍历。
// 名称：italic
// 地址：0x41b15d98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::italic(QString const&, QString const&) const */

undefined1 __thiscall QFontDatabase::italic(QFontDatabase *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar6 = 0;
  local_44 = &QArrayData::shared_null;
  local_40 = &QArrayData::shared_null;
  parseFontName(param_1,(QString *)&local_40,(QString *)&local_44);
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(auStack_3c,uVar1);
  FUN_41b1562c();
  local_34 = local_40;
  FUN_41ad6a76();
  local_30 = 0;
  uStack_2c = 0;
  iVar2 = FUN_41b14e64(*(undefined4 *)this,(QString *)&local_44,2);
  if (iVar2 != 0) {
    for (; iVar6 < *(int *)(iVar2 + 0xc); iVar6 = iVar6 + 1) {
      iVar8 = *(int *)(*(int *)(iVar2 + 0x10) + iVar6 * 4);
      if ((local_40[1] == 0) || (iVar7 = QString::compare(iVar8,(QString *)&local_40,0), iVar7 == 0)
         ) {
        for (iVar7 = 0; iVar7 < *(int *)(iVar8 + 4); iVar7 = iVar7 + 1) {
          iVar4 = *(int *)(*(int *)(iVar8 + 8) + iVar7 * 4);
          FUN_41b141d6(&local_34,iVar4,iVar4 + 0xc,1);
        }
      }
    }
    FUN_41b13bd2(auStack_38,param_2);
    pbVar3 = (byte *)FUN_41b141d6(&local_34,auStack_38,param_2,0);
    if ((pbVar3 != (byte *)0x0) && (uVar5 = 1, (*pbVar3 & 3) == 1)) goto LAB_41b15e60;
  }
  uVar5 = 0;
LAB_41b15e60:
  FUN_41b17370(&local_34);
  FUN_41b138c0(auStack_3c);
  FUN_41ad6ade((QString *)&local_40);
  FUN_41ad6ade((QString *)&local_44);
  return uVar5;
}
